/*
 * XREFs of _anonymous_namespace_::ScreenOnStudySessionStateTracker::WnfCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall anonymous_namespace_::ScreenOnStudySessionStateTracker::WnfCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        _QWORD *CallbackContext,
        char *Buffer)
{
  bool v5; // zf
  void (__fastcall *v7)(char *); // rax
  ULONGLONG Source1; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+28h] [rbp-20h] BYREF

  v5 = *(_BYTE *)CallbackContext == 0;
  Source1 = StateName.Value;
  if ( !v5 && RtlCompareMemory(&Source1, &WNF_SRUM_SCREENONSTUDY_SESSION, 8uLL) == 8 )
  {
    v7 = (void (__fastcall *)(char *))CallbackContext[1];
    if ( *Buffer )
    {
      v7(Buffer + 4);
    }
    else
    {
      v10 = 0LL;
      v7((char *)&v10);
    }
  }
  return 0LL;
}
