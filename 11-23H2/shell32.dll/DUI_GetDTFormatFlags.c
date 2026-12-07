/*
 * XREFs of ?DUI_GetDTFormatFlags@@YAIPEAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYSTEM@@@Z
 * Callers:
 *     ?DUI_GetContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z
 *     ?DUI_ContentAlignToDTFormat@@YAIPEAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYSTEM@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall DUI_GetDTFormatFlags(DirectUI::Element *a1)
{
  int v2; // ebx
  __int64 Root; // rax
  __int64 v4; // rax

  v2 = 2048;
  if ( DirectUI::Element::GetShortcut(a1) )
  {
    v2 = 0;
    Root = DirectUI::Element::GetRoot((__int64)a1);
    v4 = element_cast<DirectUI::HWNDElement>(Root);
    if ( v4 )
    {
      if ( !(unsigned __int8)DirectUI::HWNDElement::ShowAccel(v4) )
      {
        v2 = 0x100000;
      }
    }
  }
  if ( (*(unsigned __int8 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)a1 + 8LL))(a1) )
  {
    v2 |= 0x20000u;
  }
  return v2 | (unsigned int)DUI_ContentAlignToDTFormat(a1);
}
