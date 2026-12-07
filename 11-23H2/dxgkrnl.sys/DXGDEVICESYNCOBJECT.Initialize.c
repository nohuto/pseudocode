/*
 * XREFs of ?Initialize@DXGDEVICESYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@U_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@I@Z
 * Callers:
 *     ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AddReference@DXGSYNCOBJECT@@QEAAJXZ
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetMonitoredFenceStorage@DXGSYNCOBJECT@@QEAAPEAUVIDMM_MONITORED_FENCE_STORAGE@@XZ
 *     ?GetVidSchSyncObject@DXGSYNCOBJECT@@QEAAPEAU_VIDSCH_SYNC_OBJECT@@PEAVADAPTER_RENDER@@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     Feature_1999418683__private_IsEnabledDeviceUsage
 */

__int64 __fastcall DXGDEVICESYNCOBJECT::Initialize(
        DXGDEVICESYNCOBJECT *this,
        struct DXGSYNCOBJECT *a2,
        struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS a3,
        int a4)
{
  int IsEnabledDeviceUsage; // eax
  DXGSYNCOBJECT *v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // edi
  __int64 v15; // rdi
  struct VIDMM_MONITORED_FENCE_STORAGE *MonitoredFenceStorage; // rax
  __int64 v17; // rbx
  struct VIDMM_MONITORED_FENCE_STORAGE *v18; // rax
  int v19; // eax
  struct _VIDSCH_SYNC_OBJECT *VidSchSyncObject; // rbx
  _QWORD *v21; // rax
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v23; // rbx
  unsigned int v24; // eax
  unsigned int v25; // edx
  __int64 v26; // rax
  __int64 v27; // r9
  int v28; // r8d
  unsigned __int64 *v29; // rcx
  unsigned __int64 *v30; // rcx
  _BYTE v31[8]; // [rsp+50h] [rbp-30h] BYREF
  char v32; // [rsp+58h] [rbp-28h]
  _BYTE v33[8]; // [rsp+60h] [rbp-20h] BYREF
  PULONG_PTR PushLock; // [rsp+68h] [rbp-18h]
  int v35; // [rsp+70h] [rbp-10h]

  if ( !DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL)) )
  {
    WdLogSingleEntry1(1LL, 161LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetDevice()->GetRenderCore()->IsCoreResourceSharedOwner()",
      161LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *((struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS *)this + 18) = a3;
  *((_QWORD *)this + 4) = a2;
  IsEnabledDeviceUsage = Feature_1999418683__private_IsEnabledDeviceUsage();
  v9 = (DXGSYNCOBJECT *)*((_QWORD *)this + 4);
  if ( IsEnabledDeviceUsage )
  {
    v10 = DXGSYNCOBJECT::AddReference(v9);
    v13 = v10;
    if ( v10 < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)this, v10);
      return v13;
    }
  }
  else
  {
    DXGSYNCOBJECT::AddReference(v9);
  }
  *((_BYTE *)this + 92) |= 1u;
  if ( (*((_DWORD *)a2 + 71) & 2) == 0 )
  {
    v15 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL);
    MonitoredFenceStorage = DXGSYNCOBJECT::GetMonitoredFenceStorage(*((DXGSYNCOBJECT **)this + 4));
    v13 = (*(__int64 (__fastcall **)(_QWORD, struct VIDMM_MONITORED_FENCE_STORAGE *, char *, _QWORD))(*(_QWORD *)(v15 + 8) + 928LL))(
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 768LL),
            MonitoredFenceStorage,
            (char *)this + 56,
            0LL);
    if ( (v13 & 0x80000000) != 0 )
    {
      return v13;
    }
    if ( *(_BYTE *)&a3.0 >= 0 )
    {
      v17 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL);
      v18 = DXGSYNCOBJECT::GetMonitoredFenceStorage(*((DXGSYNCOBJECT **)this + 4));
      v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct VIDMM_MONITORED_FENCE_STORAGE *, char *, int))(*(_QWORD *)(v17 + 8) + 936LL))(
              *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 768LL),
              *(_QWORD *)(*((_QWORD *)this + 2) + 792LL),
              v18,
              (char *)this + 48,
              a4);
      if ( (v13 & 0x80000000) != 0 )
      {
        return v13;
      }
    }
    v12 = *((_QWORD *)DXGSYNCOBJECT::GetMonitoredFenceStorage(*((DXGSYNCOBJECT **)this + 4)) + 1);
    v19 = *((_DWORD *)this + 18);
    *((_QWORD *)this + 8) = v12;
    if ( (v19 & 0x10) == 0 && (v19 & 0x40) == 0 )
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v31, (struct DXGFASTMUTEX *const)(*((_QWORD *)this + 4) + 32LL), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v31);
      VidSchSyncObject = DXGSYNCOBJECT::GetVidSchSyncObject(
                           *((DXGSYNCOBJECT **)this + 4),
                           *(struct ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL));
      if ( VidSchSyncObject )
      {
        v21 = operator new[](0x18uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
        *((_QWORD *)this + 3) = v21;
        if ( !v21 )
        {
          v13 = -1073741801;
          if ( v32 )
          {
            DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v31);
          }
          return v13;
        }
        v21[2] = VidSchSyncObject;
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                       + 736LL)
                                                           + 8LL)
                                               + 680LL))(
          *(_QWORD *)(*((_QWORD *)this + 2) + 800LL),
          *((_QWORD *)this + 3));
      }
      if ( v32 )
      {
        DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v31);
      }
    }
  }
  if ( (*((_BYTE *)this + 92) & 4) != 0 )
  {
    Current = DXGPROCESS::GetCurrent(v12, v11);
    v23 = Current;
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
    v35 = 2;
    v24 = HMGRTABLE::AllocHandle((unsigned int *)v23 + 70, (__int64)this, 11, 0, 0);
    *((_DWORD *)this + 10) = v24;
    v25 = v24;
    if ( !v24 )
    {
      v13 = -1073741801;
      WdLogSingleEntry2(6LL, (__int64)this, -1073741801LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"pSyncObject 0x%I64x: Fail to allocate per process handle, returning 0x%I64x",
        (__int64)this,
        -1073741801LL,
        0LL,
        0LL,
        0LL);
      DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v33);
      return v13;
    }
    v26 = (v24 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v26 < *((_DWORD *)v23 + 74) )
    {
      v27 = *((_QWORD *)v23 + 35);
      v28 = *(_DWORD *)(v27 + 16 * v26 + 8);
      if ( ((v25 >> 25) & 0x60) == (*(_BYTE *)(v27 + 16 * v26 + 8) & 0x60) && (v28 & 0x2000) == 0 && (v28 & 0x1F) != 0 )
      {
        *(_DWORD *)(v27 + 16 * (((unsigned __int64)v25 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
      }
    }
    if ( v35 == 1 )
    {
      v29 = PushLock;
      v35 = 0;
      _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
      ExReleasePushLockSharedEx(v29, 0);
LABEL_36:
      KeLeaveCriticalRegion();
      return 0LL;
    }
    if ( v35 == 2 )
    {
      v30 = PushLock;
      v35 = 0;
      PushLock[1] = 0LL;
      ExReleasePushLockExclusiveEx(v30, 0);
      goto LABEL_36;
    }
  }
  return 0LL;
}
