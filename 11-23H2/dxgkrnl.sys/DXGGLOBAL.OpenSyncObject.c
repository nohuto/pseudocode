/*
 * XREFs of ?OpenSyncObject@DXGGLOBAL@@QEAAJIPEAPEAVDXGSYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 * Callers:
 *     ?DxgkOpenSynchronizationObjectInternal@@YAJPEAU_D3DKMT_OPENSYNCHRONIZATIONOBJECT@@H@Z
 *     ?OpenSurfacesResourcesLocalForCreator@DXGSWAPCHAIN@@AEAAJPEAUSWAPCHAIN_SURF_INFO@1@PEAUSWAPCHAIN_CLIENT_SURF_INFO@1@PEAX@Z
 *     ?OpenSurfacesResourcesLocalForOpener@DXGSWAPCHAIN@@AEAAJPEAUSWAPCHAIN_SURF_INFO@1@HPEAPEAX@Z
 *     ?VmBusOpenSyncObject@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetObjectA@DXGGLOBAL@@QEAAPEAXIW4_HMGRENTRY_TYPE@@_N@Z
 *     ?IsSyncObjectLockSharedOwner@DXGGLOBAL@@QEBAEXZ
 *     ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGGLOBAL::OpenSyncObject(
        PERESOURCE *this,
        unsigned int a2,
        struct DXGSYNCOBJECT **a3,
        unsigned int *a4,
        struct DXGADAPTERSYNCOBJECT **a5)
{
  __int64 v5; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct DXGPROCESS *Current; // rax
  int v12; // ecx
  struct DXGGLOBAL *Global; // rax
  DXGSYNCOBJECT *ObjectA; // rbx
  __int64 result; // rax
  __int64 v16; // rbx
  __int64 v17; // rdi
  unsigned int v18; // eax
  __int64 v19; // rbx
  int v20; // edx
  _BYTE v21[16]; // [rsp+60h] [rbp-28h] BYREF

  v5 = a2;
  if ( !a3 )
  {
    WdLogSingleEntry1(1LL, 2858LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"ppSyncObject", 2858LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a4 )
  {
    WdLogSingleEntry1(1LL, 2859LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"phSyncObject", 2859LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !DXGGLOBAL::IsSyncObjectLockSharedOwner(this) )
  {
    WdLogSingleEntry1(1LL, 2860LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsSyncObjectLockSharedOwner()",
      2860LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *a3 = 0LL;
  *a4 = 0;
  Current = DXGPROCESS::GetCurrent(v10, v9);
  v12 = *((_DWORD *)Current + 106);
  if ( (v12 & 0x180) != 0 )
  {
    if ( (v12 & 0x100) != 0 )
    {
      v16 = *((_QWORD *)Current + 76);
    }
    else
    {
      v16 = (unsigned __int64)Current & -(__int64)((v12 & 0x80u) != 0);
    }
    v17 = v16 + 248;
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v16 + 248));
    v18 = ((unsigned int)v5 >> 6) & 0xFFFFFF;
    if ( v18 < *(_DWORD *)(v16 + 296) )
    {
      v19 = *(_QWORD *)(v16 + 280);
      if ( (((unsigned int)v5 >> 25) & 0x60) == (*(_BYTE *)(v19 + 16LL * v18 + 8) & 0x60)
        && (*(_DWORD *)(v19 + 16LL * v18 + 8) & 0x2000) == 0 )
      {
        v20 = *(_DWORD *)(v19 + 16LL * v18 + 8) & 0x1F;
        if ( v20 )
        {
          if ( v20 == 8 )
          {
            ObjectA = *(DXGSYNCOBJECT **)(v19 + 16LL * v18);
            goto LABEL_25;
          }
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    ObjectA = 0LL;
LABEL_25:
    _InterlockedDecrement((volatile signed __int32 *)(v17 + 16));
    ExReleasePushLockSharedEx((PULONG_PTR)v17, 0);
    KeLeaveCriticalRegion();
    goto LABEL_10;
  }
  DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v21);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v21);
  Global = DXGGLOBAL::GetGlobal();
  ObjectA = (DXGSYNCOBJECT *)DXGGLOBAL::GetObjectA((__int64)Global, v5, 8);
  if ( v21[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v21);
  }
LABEL_10:
  if ( !ObjectA )
  {
    WdLogSingleEntry1(3LL, v5);
    return 3221225485LL;
  }
  if ( (unsigned int)(*((_DWORD *)ObjectA + 50) - 5) <= 1 )
  {
    WdLogSingleEntry1(3LL, 2893LL);
    return 3221225485LL;
  }
  result = DXGSYNCOBJECT::Open(ObjectA, 0LL, 0LL, 0LL, a4, 0LL, 0LL, 0, a5, 0, DXGDEVICE::DestroyFlagsDefault);
  if ( (int)result >= 0 )
  {
    *a3 = ObjectA;
  }
  return result;
}
