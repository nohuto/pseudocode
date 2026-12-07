/*
 * XREFs of McGenEventUnregister_EtwEventUnregister
 * Callers:
 *     DllMain
 * Callees:
 *     <none>
 */

ULONG McGenEventUnregister_EtwEventUnregister()
{
  ULONG result; // eax

  if ( !Microsoft_Windows_Dwm_Udwm_Provider_Context[0] )
  {
    return 0;
  }
  result = EtwEventUnregister(Microsoft_Windows_Dwm_Udwm_Provider_Context[0]);
  Microsoft_Windows_Dwm_Udwm_Provider_Context[0] = 0LL;
  return result;
}
