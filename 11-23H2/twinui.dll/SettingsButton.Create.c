/*
 * XREFs of ?Create@SettingsButton@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z
 * Callers:
 *     ?CreateElement@CActionWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z
 *     ?CreateSettingsButtonElement@CSettingsWidgetFactory@@SAJIPEBGPEAPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$element_cast@VElement@DirectUI@@@@YAPEAVElement@DirectUI@@PEAV01@@Z
 *     ??$SettingsPane_ParserCreateSubstituteElement@VSettingsButton@@@@YAJPEBGPEAVSettingsButton@@PEAVElement@DirectUI@@PEAK@Z
 *     ?_InitItem@SettingsButton@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z
 */

__int64 __fastcall SettingsButton::Create(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        struct IPopupBase *a3,
        struct ICommandInvoker *a4,
        struct DirectUI::Element *a5,
        unsigned int *a6,
        struct DirectUI::Element **a7)
{
  struct DirectUI::Element *v11; // rax
  struct DirectUI::Element *v12; // rbx
  __int64 v13; // rdx
  int Substitute; // edi
  __int64 v15; // r8
  __int64 v16; // rcx

  *a7 = 0LL;
  v11 = (struct DirectUI::Element *)DirectUI::HAllocAndZero((DirectUI *)0x180);
  v12 = v11;
  if ( v11 )
  {
    DirectUI::TouchButton::TouchButton(v11);
    *(_QWORD *)v12 = &SettingsButton::`vftable';
    *((_QWORD *)v12 + 46) = 0LL;
    *((_QWORD *)v12 + 47) = 0LL;
    Substitute = DirectUI::TouchButton::Initialize((__int64)v12, 11LL, 0LL, 0LL);
    v16 = (__int64)v12;
    if ( Substitute < 0
      || (Substitute = SettingsPane_ParserCreateSubstituteElement<SettingsButton>((__int64)v12, v12, v15),
          v16 = (__int64)v12,
          Substitute < 0)
      || (Substitute = SettingsButton::_InitItem(v12, a1, a2, a3, a4), v16 = (__int64)v12, Substitute < 0) )
    {
      LOBYTE(v13) = 1;
      DirectUI::Element::Destroy(v16, v13);
    }
    else
    {
      *a7 = (struct DirectUI::Element *)element_cast<DirectUI::Element>((__int64)v12);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Substitute;
}
