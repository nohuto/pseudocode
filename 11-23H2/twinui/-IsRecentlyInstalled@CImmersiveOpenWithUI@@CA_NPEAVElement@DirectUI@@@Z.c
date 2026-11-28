/*
 * XREFs of ?IsRecentlyInstalled@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x18010BD96
 * Callers:
 *     ?s_SortCallback@CImmersiveOpenWithUI@@CAHPEBX0@Z @ 0x18010D150 (-s_SortCallback@CImmersiveOpenWithUI@@CAHPEBX0@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CImmersiveOpenWithUI::IsRecentlyInstalled(struct DirectUI::Element *a1)
{
  char v2; // bl
  unsigned __int16 v3; // di

  v2 = 0;
  v3 = StrToID(L"New");
  if ( v3 )
    return DirectUI::Element::GetID(a1) == v3;
  return v2;
}
