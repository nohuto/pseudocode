/*
 * XREFs of _lambda_ef1c64afe677518549849ba07ff2c8f4_::operator()
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_ef1c64afe677518549849ba07ff2c8f4___::DoInvoke
 * Callees:
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z
 *     WPP_SF_
 */

__int64 __fastcall lambda_ef1c64afe677518549849ba07ff2c8f4_::operator()(_DWORD *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  result = ElementCast<DirectUI::Element>(*(_QWORD *)(a2 + 16), &v4);
  if ( (int)result >= 0 )
  {
    result = (__int64)DirectUI::HAllocAndZero((DirectUI *)0x28);
    if ( result )
    {
      *(_QWORD *)(result + 8) = 0LL;
      *(_QWORD *)(result + 8) = SharableItemSelectionChangeEvent::SelectionChange;
      *(_DWORD *)(result + 32) = *a1;
      DirectUI::Element::_PostEvent(v4, result, 33784LL);
      result = (__int64)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
        && WPP_GLOBAL_Control[2].Level >= 4u )
      {
        return WPP_SF_(WPP_GLOBAL_Control[2].Logger, 0x1Au, (__int64)&WPP_e348d75a4c093b12ecc14f51be287213_Traceguids);
      }
    }
  }
  return result;
}
