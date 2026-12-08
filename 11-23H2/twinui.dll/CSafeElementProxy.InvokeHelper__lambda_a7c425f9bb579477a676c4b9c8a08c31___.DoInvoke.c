/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_a7c425f9bb579477a676c4b9c8a08c31___::DoInvoke
 * Callers:
 *     <none>
 * Callees:
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z
 *     WPP_SF_
 */

int __fastcall CSafeElementProxy::InvokeHelper__lambda_a7c425f9bb579477a676c4b9c8a08c31___::DoInvoke(__int64 a1)
{
  _QWORD *v2; // rax
  void *v3; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  LODWORD(v2) = ElementCast<DirectUI::Element>(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), &v5);
  if ( (int)v2 >= 0 )
  {
    v2 = DirectUI::HAllocAndZero((DirectUI *)0x20);
    if ( v2 )
    {
      v2[1] = 0LL;
      v2[1] = SharingUIRefreshEvent::FetchCompleted;
      DirectUI::Element::_PostEvent(v5, (__int64)v2, 33784LL);
      v2 = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
        && WPP_GLOBAL_Control[2].Level >= 4u )
      {
        LODWORD(v2) = WPP_SF_(
                        WPP_GLOBAL_Control[2].Logger,
                        0x17u,
                        (__int64)&WPP_e348d75a4c093b12ecc14f51be287213_Traceguids);
      }
    }
  }
  v3 = *(void **)(a1 + 24);
  if ( v3 )
  {
    LODWORD(v2) = SetEvent(v3);
  }
  return (int)v2;
}
