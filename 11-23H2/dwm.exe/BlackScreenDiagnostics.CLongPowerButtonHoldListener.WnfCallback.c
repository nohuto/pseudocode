/*
 * XREFs of ?WnfCallback@CLongPowerButtonHoldListener@BlackScreenDiagnostics@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall BlackScreenDiagnostics::CLongPowerButtonHoldListener::WnfCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        void (__fastcall **CallbackContext)(__int128 *, char *),
        char *Buffer,
        ULONG Length)
{
  int v6; // eax
  bool v7; // zf
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_BYTE *)CallbackContext && StateName.Value == WNF_PO_POWER_BUTTON_STATE.Value && Length == 24 )
  {
    v6 = *(_DWORD *)Buffer >> 1;
    v7 = (*Buffer & 1) == 0;
    v9 = *(_OWORD *)(Buffer + 8);
    if ( v7 )
    {
      *((_BYTE *)CallbackContext + 16) = 0;
    }
    else if ( v6 >= *((_DWORD *)CallbackContext + 5) && !*((_BYTE *)CallbackContext + 16) )
    {
      *((_BYTE *)CallbackContext + 16) = 1;
      CallbackContext[3](&v9, Buffer);
    }
  }
  return 0LL;
}
