/*
 * XREFs of ?Start@CLongPowerButtonHoldListener@BlackScreenDiagnostics@@QEAAXP6AXAEBU_GUID@@@ZH@Z
 * Callers:
 *     ?Run@CDwmAppHost@@QEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall BlackScreenDiagnostics::CLongPowerButtonHoldListener::Start(
        char *CallbackContext,
        void (*a2)(const struct _GUID *))
{
  PWNF_USER_SUBSCRIPTION *v2; // rdi

  v2 = (PWNF_USER_SUBSCRIPTION *)(CallbackContext + 8);
  *CallbackContext = 1;
  *((_QWORD *)CallbackContext + 3) = BlackScreenDiagnostics::RunDiagnosticsFromLongPowerButtonHold;
  *((_DWORD *)CallbackContext + 5) = 5000;
  if ( RtlSubscribeWnfStateChangeNotification(
         (PWNF_USER_SUBSCRIPTION *)CallbackContext + 1,
         WNF_PO_POWER_BUTTON_STATE,
         0,
         BlackScreenDiagnostics::CLongPowerButtonHoldListener::WnfCallback,
         CallbackContext,
         0LL,
         0,
         0) < 0 )
  {
    if ( *CallbackContext )
    {
      *CallbackContext = 0;
      if ( *v2 )
      {
        if ( RtlUnsubscribeWnfStateChangeNotification(*v2) >= 0 )
        {
          *v2 = 0LL;
        }
      }
    }
  }
}
