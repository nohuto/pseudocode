/*
 * XREFs of ?GetColorChoices@AccentColors@@SAJPEAHQEAK@Z @ 0x1802208BC
 * Callers:
 *     ?IsSuggestedColor@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAA_NK@Z @ 0x180112E58 (-IsSuggestedColor@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAA_NK@Z.c)
 *     ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x180220960 (-GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z.c)
 *     ?_IsKnownColor@AccentColors@@CA_NK_N@Z @ 0x18022177C (-_IsKnownColor@AccentColors@@CA_NK_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AccentColors::GetColorChoices(int *a1, unsigned int *const a2)
{
  int v2; // r8d
  int v5; // edx
  unsigned int v6; // ecx
  unsigned int *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  if ( a1 )
  {
    v5 = *a1;
    if ( (unsigned int)*a1 >= 0x30 )
    {
      v6 = 3;
      if ( v5 > 0 )
      {
        v7 = (unsigned int *)&unk_1802DFEEC;
        do
        {
          if ( v6 >= 0x180 )
            break;
          v6 += 8;
          *a2 = *v7;
          v7 += 8;
          ++a2;
          ++v2;
        }
        while ( v2 < v5 );
      }
      return 0LL;
    }
    else
    {
      *a1 = 48;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12F,
        (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
        (const char *)0x8007007ALL);
      return 2147942522LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x129,
      (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
