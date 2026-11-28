/*
 * XREFs of ?ParseFromXml@StopImpersonationActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802E6BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A63A0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StopImpersonationActionDef::ParseFromXml(
        Microsoft::Diagnostics::StopImpersonationActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    v4 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v5 = v4;
    if ( v4 >= 0 )
    {
      (*(void (__fastcall **)(Microsoft::Diagnostics::StopImpersonationActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
        this,
        0LL);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6D,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopimpersonationaction.cpp",
        (const char *)(unsigned int)v4);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x72,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopimpersonationaction.cpp",
                           v6);
  }
  return result;
}
