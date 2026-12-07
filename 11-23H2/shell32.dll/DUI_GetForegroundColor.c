/*
 * XREFs of ?DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_InitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAPEAUHFONT__@@PEAPEAVFontCache@DirectUI@@@Z
 *     ?CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z
 *     ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callees:
 *     ??1CValuePtr@@QEAA@XZ
 *     ?GetColorFromValue@@YAKPEAVValue@DirectUI@@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 */

__int64 __fastcall DUI_GetForegroundColor(struct DirectUI::Element *a1)
{
  __int64 Value; // rax
  struct DirectUI::Value *v2; // rbx
  struct DirectUI::Value *v4; // [rsp+38h] [rbp+10h] BYREF

  Value = DirectUI::Element::GetValue((__int64)a1, (__int64)DirectUI::Element::ForegroundProp, 2LL, 0LL);
  v4 = 0LL;
  v2 = (struct DirectUI::Value *)Value;
  CValuePtr::Release((CValuePtr *)&v4);
  v4 = v2;
  LODWORD(v2) = GetColorFromValue(v2);
  CValuePtr::~CValuePtr((CValuePtr *)&v4);
  return (unsigned int)v2;
}
