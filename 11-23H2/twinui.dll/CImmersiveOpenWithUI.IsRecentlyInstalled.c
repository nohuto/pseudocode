/*
 * XREFs of ?IsRecentlyInstalled@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?s_SortCallback@CImmersiveOpenWithUI@@CAHPEBX0@Z
 * Callees:
 *     <none>
 */

char __fastcall CImmersiveOpenWithUI::IsRecentlyInstalled(struct DirectUI::Element *a1)
{
  char v2; // bl
  unsigned __int16 v3; // di

  v2 = 0;
  v3 = StrToID((__int64)L"New");
  if ( v3 )
  {
    return (unsigned __int16)DirectUI::Element::GetID((__int64)a1) == v3;
  }
  return v2;
}
