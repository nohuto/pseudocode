/*
 * XREFs of ?GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z @ 0x1802A3228
 * Callers:
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z @ 0x18017213C (-GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHP.c)
 *     ?GetPossibleValues@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180172D90 (-GetPossibleValues@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIIns.c)
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180175390 (-SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@F.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AccentColors::GetColorChoicesSortedForUI(unsigned int *a1, unsigned int *const a2)
{
  int v2; // r8d
  signed __int64 v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  if ( a1 )
  {
    if ( *a1 >= 0x30 )
    {
      if ( (int)*a1 > 0 )
      {
        v4 = &unk_180394F90 - (_UNKNOWN *)a2;
        do
        {
          ++v2;
          *a2 = dword_18039505C[8 * *(unsigned int *const)((char *)a2 + v4)];
          ++a2;
        }
        while ( v2 < (int)*a1 );
      }
      return 0LL;
    }
    else
    {
      *a1 = 48;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x142,
        (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
        (const char *)0x8007007ALL);
      return 2147942522LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13B,
      (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
