/*
 * XREFs of ?IsRecentlyInstalled@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x1800E7BFC
 * Callers:
 *     ?s_SortCallback@CImmersiveOpenWithUI@@CAHPEBX0@Z @ 0x1800E8DF0 (-s_SortCallback@CImmersiveOpenWithUI@@CAHPEBX0@Z.c)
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
