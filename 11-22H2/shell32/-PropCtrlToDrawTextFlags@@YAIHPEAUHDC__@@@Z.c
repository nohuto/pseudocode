/*
 * XREFs of ?PropCtrlToDrawTextFlags@@YAIHPEAUHDC__@@@Z @ 0x18004BC18
 * Callers:
 *     ?v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18004BAF0 (-v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z @ 0x1801CC370 (-v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z.c)
 *     ?v_DrawContent@CHyperlinkPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1803E7330 (-v_DrawContent@CHyperlinkPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x1805229B0 (-Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall PropCtrlToDrawTextFlags(__int16 a1, HDC a2)
{
  int v2; // r9d
  int v4; // eax
  int v5; // edx
  int v6; // eax
  int v7; // ebx
  unsigned int result; // eax
  DWORD Layout; // ecx

  v2 = 0;
  if ( (a1 & 0xC0) != 0 )
  {
    if ( (a1 & 0xC0) == 0x40 )
    {
      v2 = 1;
    }
    else if ( (a1 & 0xC0) == 0x80 )
    {
      v2 = 2;
    }
  }
  v4 = 32;
  v5 = a1 & 0x30;
  if ( (a1 & 0x30) != 0 )
  {
    if ( v5 == 16 )
    {
      v2 |= 4u;
    }
    else if ( v5 == 32 )
    {
      v2 |= 8u;
    }
  }
  if ( (a1 & 0x400) != 0 && (a1 & 0x10) == 0 && (a1 & 0x20) == 0 )
    v4 = 8208;
  v6 = v2 | v4;
  v7 = v6 | 0x20000;
  if ( (a1 & 0x200) == 0 )
    v7 = v6;
  result = v7;
  if ( (a1 & 0x200) != 0 )
  {
    if ( a2 )
    {
      Layout = GetLayout(a2);
      result = v7;
      if ( Layout != -1 && (Layout & 1) != 0 )
      {
        if ( (v7 & 3) != 0 )
        {
          if ( (v7 & 2) != 0 )
            result = v7 & 0xFFFFFFFD;
        }
        else
        {
          result = v7 | 2;
        }
        if ( (result & 0x20000) != 0 )
          result &= ~0x20000u;
      }
    }
  }
  return result;
}
