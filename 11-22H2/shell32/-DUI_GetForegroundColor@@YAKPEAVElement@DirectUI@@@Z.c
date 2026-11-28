/*
 * XREFs of ?DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z @ 0x1801DB1D0
 * Callers:
 *     ?_InitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAPEAUHFONT__@@PEAPEAVFontCache@DirectUI@@@Z @ 0x1801CF322 (-_InitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAPEAUHFONT__@@PEAPEAVFontCache@DirectUI@@@Z.c)
 *     ?CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x180523110 (-CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1805238D0 (-OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?GetColorFromValue@@YAKPEAVValue@DirectUI@@@Z @ 0x18000735C (-GetColorFromValue@@YAKPEAVValue@DirectUI@@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18006C694 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??1CValuePtr@@QEAA@XZ @ 0x1801B7642 (--1CValuePtr@@QEAA@XZ.c)
 */

__int64 __fastcall DUI_GetForegroundColor(struct DirectUI::Element *a1)
{
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v2; // rbx
  DirectUI::Value *v4; // [rsp+38h] [rbp+10h] BYREF

  Value = DirectUI::Element::GetValue(
            a1,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ForegroundProp,
            2,
            0LL);
  v4 = 0LL;
  v2 = Value;
  CValuePtr::Release(&v4);
  v4 = v2;
  LODWORD(v2) = GetColorFromValue(v2);
  CValuePtr::~CValuePtr(&v4);
  return (unsigned int)v2;
}
