/*
 * XREFs of ?_StopServiceAsync@CServiceModule@@AEAAHXZ @ 0x18001FB80
 * Callers:
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z @ 0x18000ED40 (-HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z.c)
 * Callees:
 *     WPP_SF_s @ 0x1800203D4 (WPP_SF_s.c)
 */

__int64 __fastcall CServiceModule::_StopServiceAsync(CServiceModule *this)
{
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      65LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::_StopServiceAsync");
  SetEvent(*(&WaitHandle + 1));
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      66LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::_StopServiceAsync");
  return 1LL;
}
