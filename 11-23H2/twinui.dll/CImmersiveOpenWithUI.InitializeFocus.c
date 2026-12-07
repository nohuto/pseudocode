/*
 * XREFs of ?InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ
 * Callers:
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ
 * Callees:
 *     ?DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CImmersiveOpenWithUI::InitializeFocus(CImmersiveOpenWithUI *this, __int64 a2)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)this + 30);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 168LL))(v3);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 33) + 168LL))(*((_QWORD *)this + 33));
  }
  else
  {
    if ( *((_DWORD *)this + 108) )
    {
      a2 = 0LL;
    }
    else
    {
      LOBYTE(a2) = 1;
    }
    DirectUI::Element::SetEnabled(*((_QWORD *)this + 33), a2);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 168LL))(*((_QWORD *)this + 11));
  }
  DUI_SetDescendentElementFontSizeForScaleFactor(
    *((struct DirectUI::Element **)this + 10),
    L"ConfirmButton",
    *((double *)this + 68));
}
