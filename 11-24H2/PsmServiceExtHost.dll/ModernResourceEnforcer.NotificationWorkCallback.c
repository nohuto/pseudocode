/*
 * XREFs of ?NotificationWorkCallback@ModernResourceEnforcer@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RunNotificationWorker@ModernResourceEnforcer@@IEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall ModernResourceEnforcer::NotificationWorkCallback(
        PTP_CALLBACK_INSTANCE Instance,
        ModernResourceEnforcer *Context,
        PTP_WORK Work)
{
  DWORD v4; // ebx
  DWORD v5; // ebx
  _BYTE TlsValue[144]; // [rsp+20h] [rbp-A8h] BYREF

  memset_0(TlsValue, 0, 0x88uLL);
  v4 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    if ( TlsGetValue(HampLockTrackerId) )
    {
      NT_ASSERT("CurrentTracker == 0");
    }
    TlsSetValue(v4, TlsValue);
  }
  ModernResourceEnforcer::RunNotificationWorker(Context);
  (*(void (__fastcall **)(ModernResourceEnforcer *))(*(_QWORD *)Context + 16LL))(Context);
  v5 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    if ( *(_QWORD *)TlsGetValue(HampLockTrackerId) )
    {
      NT_ASSERT("CurrentTracker->Bitmap == 0");
    }
    TlsSetValue(v5, 0LL);
  }
}
