/*
 * XREFs of ?OnDestroy@CDisplayElement@@UEAAXXZ @ 0x180522770
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIDrawPropertyControl@@@@YAXPEAPEAUIDrawPropertyControl@@@Z @ 0x1804070B4 (--$SafeRelease@UIDrawPropertyControl@@@@YAXPEAPEAUIDrawPropertyControl@@@Z.c)
 */

void __fastcall CDisplayElement::OnDestroy(CDisplayElement *this)
{
  __int64 v2; // rcx

  SafeRelease<IUnknown>((__int64 *)this + 26);
  v2 = *((_QWORD *)this + 28);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 104LL))(v2);
  SafeRelease<IDrawPropertyControl>((__int64 *)this + 28);
  DirectUI::Element::OnDestroy(this);
}
