/*
 * XREFs of ?_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z @ 0x18001CB18
 * Callers:
 *     ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z @ 0x18001C8AC (-_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z.c)
 *     ?OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18001C9E0 (-OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDisplayElement::_SetThemeOnControl(CDisplayElement *this, struct DirectUI::Value *a2)
{
  const unsigned __int16 *String; // rax
  __int64 *v5; // rcx
  __int64 v6; // r9

  if ( *((_QWORD *)this + 28) && DirectUI::Value::GetType(a2) == 5 )
  {
    String = DirectUI::Value::GetString(a2);
    v5 = (__int64 *)*((_QWORD *)this + 28);
    v6 = *v5;
    if ( String )
      (*(void (__fastcall **)(__int64 *, const unsigned __int16 *, _QWORD))(v6 + 40))(v5, String, 0LL);
    else
      (*(void (__fastcall **)(__int64 *, const wchar_t *, _QWORD))(v6 + 40))(v5, L"GenericPreviewPaneControl", 0LL);
  }
}
