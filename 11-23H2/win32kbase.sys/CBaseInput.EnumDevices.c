/*
 * XREFs of ?EnumDevices@CBaseInput@@QEBAXPEAXP6A_NQEAUDEVICEINFO@@0@Z@Z
 * Callers:
 *     ?EnvironmentChanged@CPTPProcessor@@SAXXZ
 *     ?W32kBaseInputEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 *     _SetPrecisionTouchPadConfiguration
 * Callees:
 *     ??0CInpLockSharedIfNeeded@@QEAA@AEAUCInpPushLock@@@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall CBaseInput::EnumDevices(
        struct CInpPushLock **this,
        void *a2,
        unsigned __int8 (__fastcall *a3)(__int64, void *))
{
  __int64 i; // rbx
  PULONG_PTR PushLock; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+28h] [rbp-10h]

  CInpLockSharedIfNeeded::CInpLockSharedIfNeeded((CInpLockSharedIfNeeded *)&PushLock, this[157]);
  for ( i = *(_QWORD *)this[158]; i && a3(i, a2); i = *(_QWORD *)(i + 56) )
  {
    ;
  }
  if ( !v8 )
  {
    ExReleasePushLockSharedEx(PushLock, 0);
    KeLeaveCriticalRegion();
  }
}
