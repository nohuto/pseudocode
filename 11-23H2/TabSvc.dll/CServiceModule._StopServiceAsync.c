/*
 * XREFs of ?_StopServiceAsync@CServiceModule@@AEAAHXZ
 * Callers:
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z
 * Callees:
 *     WPP_SF_s
 */

__int64 __fastcall CServiceModule::_StopServiceAsync(CServiceModule *this)
{
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x41u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::_StopServiceAsync");
  }
  SetEvent(*(&WaitHandle + 1));
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x42u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::_StopServiceAsync");
  }
  return 1LL;
}
