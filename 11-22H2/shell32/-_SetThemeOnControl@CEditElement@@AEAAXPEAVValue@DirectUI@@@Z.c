/*
 * XREFs of ?_SetThemeOnControl@CEditElement@@AEAAXPEAVValue@DirectUI@@@Z @ 0x180523CB4
 * Callers:
 *     ?CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x180523110 (-CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1805238D0 (-OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CEditElement::_SetThemeOnControl(CEditElement *this, struct DirectUI::Value *a2)
{
  const unsigned __int16 *String; // rax
  __int64 v5; // rcx

  if ( DirectUI::Value::GetType(a2) == 5 )
  {
    String = DirectUI::Value::GetString(a2);
    v5 = *((_QWORD *)this + 47);
    if ( String )
      (*(void (__fastcall **)(__int64, const unsigned __int16 *, _QWORD))(*(_QWORD *)v5 + 40LL))(v5, String, 0LL);
    else
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)v5 + 40LL))(
        v5,
        L"GenericPreviewPaneControl",
        0LL);
  }
}
