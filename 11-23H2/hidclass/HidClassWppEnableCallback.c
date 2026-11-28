/*
 * XREFs of HidClassWppEnableCallback @ 0x1C001B1F4
 * Callers:
 *     WppClassicProviderCallback @ 0x1C0018590 (WppClassicProviderCallback.c)
 *     WppTraceCallback @ 0x1C00395A0 (WppTraceCallback.c)
 * Callees:
 *     HidpWppRundown @ 0x1C00112E8 (HidpWppRundown.c)
 *     WPP_RECORDER_SF__guid_idDd @ 0x1C001CC34 (WPP_RECORDER_SF__guid_idDd.c)
 */

void __fastcall HidClassWppEnableCallback(int a1, int a2, char a3, int a4)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF__guid_idDd(a1, a2, a3, a4);
  if ( a3 )
    HidpWppRundown();
}
