/*
 * XREFs of ??1DXGDEVICESYNCOBJECT@@QEAA@XZ
 * Callers:
 *     ??1DXGPAGINGQUEUE@@IEAA@XZ
 *     ??_GDXGDEVICESYNCOBJECT@@QEAAPEAXI@Z
 *     ?DestroyAllDeviceSyncObjects@DXGDEVICE@@QEAAXXZ
 *     ?DxgkDestroySynchronizationObjectImpl@@YAJPEBU_D3DKMT_DESTROYSYNCHRONIZATIONOBJECT@@H@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyCoreState@DXGDEVICESYNCOBJECT@@QEAAXXZ
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I@Z
 *     ?FreeHandle@HMGRTABLE@@QEAAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMonitoredFenceStorage@DXGSYNCOBJECT@@QEAAPEAUVIDMM_MONITORED_FENCE_STORAGE@@XZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?RemoveDeviceSyncObjectFromList@DXGDEVICE@@QEAAXPEAVDXGDEVICESYNCOBJECT@@@Z
 *     ?UnmapCpuVaForParavirtualization@DXGDEVICESYNCOBJECT@@QEAAXXZ
 *     ?VmBusSendDestroySyncObject@DXG_GUEST_GLOBAL_VMBUS@@QEAAXII@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDEVICESYNCOBJECT::~DXGDEVICESYNCOBJECT(DXGDEVICESYNCOBJECT *this)
{
  DXGDEVICE **v1; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v6; // rbx
  unsigned int v7; // edx
  DXGSYNCOBJECT *v8; // rcx
  __int64 v9; // rbx
  struct VIDMM_MONITORED_FENCE_STORAGE *MonitoredFenceStorage; // rax
  __int64 v11; // rcx
  PERESOURCE *Global; // rax
  struct DXGPROCESS *v13; // rbx
  struct DXGGLOBAL *v14; // rax
  _BYTE v15[8]; // [rsp+50h] [rbp-28h] BYREF
  PULONG_PTR PushLock; // [rsp+58h] [rbp-20h]
  int v17; // [rsp+60h] [rbp-18h]

  v1 = (DXGDEVICE **)((char *)this + 16);
  if ( (*((_BYTE *)this + 92) & 2) != 0 )
  {
    DXGDEVICE::RemoveDeviceSyncObjectFromList(*v1, (struct DXGDEVICESYNCOBJECT ***)this);
  }
  DXGDEVICESYNCOBJECT::DestroyCoreState(this);
  if ( *((_DWORD *)this + 10) )
  {
    Current = DXGPROCESS::GetCurrent(v4, v3);
    v6 = Current;
    PushLock = (PULONG_PTR)((char *)Current + 248);
    if ( Current != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)Current + 32) == KeGetCurrentThread() )
    {
      WdLogSingleEntry1(1LL, 1453LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
        1453LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGPUSHLOCK::AcquireExclusive(PushLock);
    v7 = *((_DWORD *)this + 10);
    v17 = 2;
    HMGRTABLE::FreeHandle((struct DXGPROCESS *)((char *)v6 + 280), v7);
    *((_DWORD *)this + 10) = 0;
    DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v15);
  }
  if ( *((_QWORD *)this + 7) )
  {
    v8 = (DXGSYNCOBJECT *)*((_QWORD *)this + 4);
    if ( (*((_DWORD *)v8 + 71) & 2) != 0 )
    {
      DXGDEVICESYNCOBJECT::UnmapCpuVaForParavirtualization(this);
    }
    else
    {
      v9 = *(_QWORD *)(*((_QWORD *)*v1 + 2) + 760LL);
      MonitoredFenceStorage = DXGSYNCOBJECT::GetMonitoredFenceStorage(v8);
      v11 = *(_QWORD *)(*((_QWORD *)*v1 + 5) + 64LL);
      if ( v11 )
      {
        v11 = *(_QWORD *)(v11 + 8);
      }
      (*(void (__fastcall **)(__int64, struct VIDMM_MONITORED_FENCE_STORAGE *))(*(_QWORD *)(v9 + 8) + 952LL))(
        v11,
        MonitoredFenceStorage);
    }
  }
  if ( *((_QWORD *)this + 4) )
  {
    Global = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    DXGGLOBAL::DestroySyncObject(Global, *((struct DXGSYNCOBJECT **)this + 4), 0);
  }
  if ( *((_DWORD *)this + 11) )
  {
    v13 = DXGPROCESS::GetCurrent(v4, v3);
    v14 = DXGGLOBAL::GetGlobal();
    DXG_GUEST_GLOBAL_VMBUS::VmBusSendDestroySyncObject(
      *((DXG_GUEST_GLOBAL_VMBUS **)v14 + 214),
      *((_DWORD *)v13 + 126),
      *((_DWORD *)this + 11));
  }
  *v1 = 0LL;
}
