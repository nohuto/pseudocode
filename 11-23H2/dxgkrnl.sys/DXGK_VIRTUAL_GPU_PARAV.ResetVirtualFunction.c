/*
 * XREFs of ?ResetVirtualFunction@DXGK_VIRTUAL_GPU_PARAV@@UEAAJPEAPEAVDXGPROCESSVMWP@@E@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyVmBusChannel@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAXXZ
 *     ?FlushScheduler@DXGDEVICE@@QEAAXW4DXGDEVICE_FLUSHSCHEDULER_REASON@@I_N@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?ReleaseReference@DXGPROCESS@@QEAAXXZ
 *     ?ResetVirtualGpu@DXGVIRTUALMACHINE@@QEAAEXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGK_VIRTUAL_GPU_PARAV::ResetVirtualFunction(
        DXGK_VIRTUAL_GPU_PARAV *this,
        struct DXGPROCESSVMWP **a2,
        char a3)
{
  unsigned __int64 *i; // rdi
  DXGPROCESS *v7; // rcx
  _BYTE v9[88]; // [rsp+50h] [rbp-D8h] BYREF
  DXGADAPTER *v10; // [rsp+A8h] [rbp-80h]

  if ( !*((_BYTE *)this + 156) )
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 2) + 200LL) == 1 )
    {
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v9, *((struct DXGADAPTER *const *)this + 2), 0LL);
      if ( !DXGADAPTER::IsCoreResourceSharedOwner(v10) )
      {
        WdLogSingleEntry1(1LL, 672LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"CoreAdapterAccess.IsSharedOwner()",
          672LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)this + 36);
      for ( i = (unsigned __int64 *)*((_QWORD *)this + 40);
            i != (unsigned __int64 *)((char *)this + 320);
            i = (unsigned __int64 *)*i )
      {
        DXGPUSHLOCK::AcquireExclusive(i + 39);
        if ( !*((_BYTE *)i - 48) )
        {
          DXGDEVICE::FlushScheduler(i - 15, 4, 0xFFFFFFFD, 0);
        }
        i[40] = 0LL;
        ExReleasePushLockExclusiveEx(i + 39, 0);
        KeLeaveCriticalRegion();
      }
      _InterlockedDecrement((volatile signed __int32 *)this + 76);
      ExReleasePushLockSharedEx((PULONG_PTR)this + 36, 0);
      KeLeaveCriticalRegion();
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v9);
    }
    if ( *((_QWORD *)this + 12) && DXGVIRTUALMACHINE::ResetVirtualGpu(*((struct _KTHREAD ***)this + 13)) && a2 )
    {
      *a2 = (struct DXGPROCESSVMWP *)*((_QWORD *)this + 12);
    }
    *((_BYTE *)this + 173) = 0;
    DXG_GUEST_VIRTUALGPU_VMBUS::DestroyVmBusChannel((DXGK_VIRTUAL_GPU_PARAV *)((char *)this + 176));
  }
  if ( a3 )
  {
    v7 = (DXGPROCESS *)*((_QWORD *)this + 12);
    if ( v7 )
    {
      DXGPROCESS::ReleaseReference(v7);
      *((_QWORD *)this + 12) = 0LL;
      *((_QWORD *)this + 13) = 0LL;
    }
  }
  *((_BYTE *)this + 156) = 1;
  return 0LL;
}
