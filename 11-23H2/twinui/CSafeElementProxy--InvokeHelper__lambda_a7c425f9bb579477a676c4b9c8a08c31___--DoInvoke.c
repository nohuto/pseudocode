/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_a7c425f9bb579477a676c4b9c8a08c31___::DoInvoke @ 0x1803927D0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180100DD6 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     WPP_SF_ @ 0x18019BD90 (WPP_SF_.c)
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x1802BA468 (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 */

int __fastcall CSafeElementProxy::InvokeHelper__lambda_a7c425f9bb579477a676c4b9c8a08c31___::DoInvoke(__int64 a1)
{
  PVOID *v2; // rax
  void *v3; // rcx
  DirectUI::Element *v5; // [rsp+30h] [rbp+8h] BYREF

  LODWORD(v2) = ElementCast<DirectUI::Element>(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), (__int64 *)&v5);
  if ( (int)v2 >= 0 )
  {
    v2 = (PVOID *)DirectUI::HAllocAndZero((DirectUI *)0x20);
    if ( v2 )
    {
      v2[1] = 0LL;
      v2[1] = (PVOID)SharingUIRefreshEvent::FetchCompleted;
      DirectUI::Element::_PostEvent(v5, (struct DirectUI::Event *)v2, 33784);
      v2 = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        LODWORD(v2) = WPP_SF_(
                        *((_QWORD *)WPP_GLOBAL_Control + 12),
                        0x17u,
                        (__int64)&WPP_e348d75a4c093b12ecc14f51be287213_Traceguids);
      }
    }
  }
  v3 = *(void **)(a1 + 24);
  if ( v3 )
    LODWORD(v2) = SetEvent(v3);
  return (int)v2;
}
