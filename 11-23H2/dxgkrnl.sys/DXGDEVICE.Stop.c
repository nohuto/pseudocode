/*
 * XREFs of ?Stop@DXGDEVICE@@QEAAXE@Z
 * Callers:
 *     ?Stop@ADAPTER_RENDER@@QEAAXEE@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyCoreAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@PEAVDXGALLOCATION@@@Z
 *     ?DestroyDevice@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?DrainCoreAllocations@DXGDEVICE@@QEAAXXZ
 *     ?FlushDeferredDestruction@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@EE@Z
 *     ?FlushPagingQueues@DXGDEVICE@@QEAAXXZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?SendWnfNotification@DXGPROCESS@@QEAAJPEBU_WNF_STATE_NAME@@PEAXK@Z
 *     ?Stop@DXGOVERLAY@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     OutputDuplProcessDestroyDevice
 */

void __fastcall DXGDEVICE::Stop(DXGDEVICE *this, char a2)
{
  __int64 v4; // rcx
  DXGOVERLAY *i; // rdi
  __int64 v6; // rdi
  DXGPROCESS *v7; // rcx
  struct _WNF_STATE_NAME *v8; // rdx
  int v9; // [rsp+58h] [rbp-19h] BYREF
  _BYTE v10[16]; // [rsp+60h] [rbp-11h] BYREF
  _BYTE v11[8]; // [rsp+70h] [rbp-1h] BYREF
  PULONG_PTR PushLock; // [rsp+78h] [rbp+7h]
  int v13; // [rsp+80h] [rbp+Fh]
  _KAPC_STATE ApcState; // [rsp+88h] [rbp+17h] BYREF

  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(*(PERESOURCE **)(*((_QWORD *)this + 2) + 16LL)) )
  {
    WdLogSingleEntry1(1LL, 1716LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceExclusiveOwner()",
      1716LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  WdLogSingleEntry1(4LL, (__int64)this);
  if ( !a2 )
  {
    v4 = *((_QWORD *)this + 5);
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(*(PRKPROCESS *)(v4 + 56), &ApcState);
    OutputDuplProcessDestroyDevice(*((struct DXGADAPTER **)this + 235), this);
    DXGDEVICE::FlushDeferredDestruction(this, 0LL, 0, 0);
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v10, (struct DXGFASTMUTEX *const)(*((_QWORD *)this + 2) + 856LL), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v10);
    for ( i = (DXGOVERLAY *)*((_QWORD *)this + 64); i != (DXGDEVICE *)((char *)this + 512) && i; i = *(DXGOVERLAY **)i )
    {
      DXGOVERLAY::Stop(i);
    }
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v10);
    DXGDEVICE::FlushPagingQueues(this);
    DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v11, (struct _KTHREAD **)this + 30, 0);
    DXGPUSHLOCK::AcquireExclusive(PushLock);
    v6 = *((_QWORD *)this + 7);
    v13 = 2;
    while ( v6 )
    {
      DXGDEVICE::DestroyCoreAllocations(
        (struct _KTHREAD **)this,
        (struct DXGRESOURCE *)v6,
        *(struct DXGALLOCATION **)(v6 + 24));
      v6 = *(_QWORD *)(v6 + 40);
    }
    DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v11);
    DXGDEVICE::DrainCoreAllocations((struct _KTHREAD **)this);
    DXGDEVICE::DestroyDevice(this, 0LL);
    KeUnstackDetachProcess(&ApcState);
    if ( v10[8] )
    {
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v10);
    }
  }
  *((_DWORD *)this + 152) = 4;
  WdLogSingleEntry1(4LL, (__int64)this);
  v7 = (DXGPROCESS *)*((_QWORD *)this + 5);
  v9 = 1;
  if ( (int)DXGPROCESS::SendWnfNotification(v7, v8, &v9) < 0 )
  {
    WdLogSingleEntry1(2LL, 1797LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGPROCESS::SendWnfNotification failed during DXGDEVICE::Stop.",
      1797LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
}
