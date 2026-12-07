/*
 * XREFs of ?IsDefaultBrowserTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z
 * Callees:
 *     <none>
 */

char __fastcall CImmersiveOpenWithUI::IsDefaultBrowserTile(struct DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  char v3; // bl

  v2 = StrToID((__int64)L"DefaultBrowserTile");
  v3 = 0;
  if ( a1 && v2 )
  {
    return (unsigned __int16)DirectUI::Element::GetID((__int64)a1) == v2;
  }
  return v3;
}
