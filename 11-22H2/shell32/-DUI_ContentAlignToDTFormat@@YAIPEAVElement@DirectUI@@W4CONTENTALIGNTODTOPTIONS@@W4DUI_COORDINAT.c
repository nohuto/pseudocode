/*
 * XREFs of ?DUI_ContentAlignToDTFormat@@YAIPEAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x18069158C
 * Callers:
 *     ?DUI_GetDTFormatFlags@@YAIPEAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x180691804 (-DUI_GetDTFormatFlags@@YAIPEAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYS.c)
 * Callees:
 *     ?DUI_TransformContentAlign@@YAHPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H1@Z @ 0x180691EC4 (-DUI_TransformContentAlign@@YAHPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H1@Z.c)
 */

int __fastcall DUI_ContentAlignToDTFormat(DirectUI::Element *a1)
{
  unsigned int ContentAlign; // eax
  __int64 v3; // rdx
  __int16 v4; // ax
  int v5; // edx
  __int16 v6; // r9
  int v7; // eax
  int result; // eax

  ContentAlign = DirectUI::Element::GetContentAlign(a1);
  v4 = DUI_TransformContentAlign(a1, v3, ContentAlign, 1LL);
  v5 = 0;
  v6 = v4;
  if ( (v4 & 3) != 0 )
  {
    if ( (v4 & 3) == 1 )
    {
      v5 = 1;
    }
    else if ( (v4 & 3) == 2 )
    {
      v5 = 2;
    }
  }
  v7 = v4 & 0xC;
  if ( v7 )
  {
    switch ( v7 )
    {
      case 4:
        v5 |= 0x24u;
        break;
      case 8:
        v5 |= 0x28u;
        break;
      case 12:
        v5 |= 0x10u;
        break;
    }
  }
  else
  {
    v5 |= 0x20u;
  }
  result = v5 | 0x2000;
  if ( (v6 & 0x200) == 0 )
    return v5;
  return result;
}
