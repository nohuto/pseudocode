/*
 * XREFs of ?s_SortCallback@CImmersiveOpenWithUI@@CAHPEBX0@Z @ 0x18010D150
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180100FBC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?IsRecentlyInstalled@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x18010BD96 (-IsRecentlyInstalled@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 *     ?IsSearchWebTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x18027EB08 (-IsSearchWebTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 *     ?IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x18027EF00 (-IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::s_SortCallback(struct DirectUI::Element **a1, DirectUI::Element **a2)
{
  DirectUI::Element *v2; // rbx
  unsigned int v5; // ebp
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rbx
  DirectUI::Element *v9; // rdi
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  DirectUI::Element *v12; // r13
  struct DirectUI::Element *v13; // rdi
  struct DirectUI::Element *v14; // rsi
  char IsRecentlyInstalled; // r14
  char v16; // bl
  bool IsStoreTile; // r12
  bool v18; // r15
  bool IsSearchWebTile; // di
  bool v20; // al
  const WCHAR *ContentString; // rbx
  const WCHAR *lpString2; // rax
  struct DirectUI::Value *v24; // [rsp+90h] [rbp+8h] BYREF
  struct DirectUI::Value *v25; // [rsp+98h] [rbp+10h] BYREF
  DirectUI::Element *v26; // [rsp+A0h] [rbp+18h]

  v2 = *a1;
  v5 = 0;
  v6 = StrToID(L"DisplayName");
  Descendent = DirectUI::Element::FindDescendent(v2, v6);
  v8 = *a2;
  v9 = Descendent;
  v26 = Descendent;
  v10 = StrToID(L"DisplayName");
  v11 = DirectUI::Element::FindDescendent(v8, v10);
  v12 = v11;
  if ( !v9 )
    return 1;
  if ( !v11 )
    return (unsigned int)-1;
  v13 = *a1;
  v14 = *a2;
  IsRecentlyInstalled = CImmersiveOpenWithUI::IsRecentlyInstalled(*a1);
  v16 = CImmersiveOpenWithUI::IsRecentlyInstalled(v14);
  IsStoreTile = CImmersiveOpenWithUI::IsStoreTile(v13);
  v18 = CImmersiveOpenWithUI::IsStoreTile(v14);
  IsSearchWebTile = CImmersiveOpenWithUI::IsSearchWebTile(v13);
  v20 = CImmersiveOpenWithUI::IsSearchWebTile(v14);
  if ( IsRecentlyInstalled != v16 )
    return IsRecentlyInstalled != 0 ? -1 : 1;
  if ( IsStoreTile && v20 )
    return 1;
  if ( v18 && IsSearchWebTile )
    return (unsigned int)-1;
  if ( IsStoreTile || IsSearchWebTile )
    return 1;
  if ( v18 || v20 )
    return (unsigned int)-1;
  v25 = 0LL;
  v24 = 0LL;
  ContentString = (const WCHAR *)DirectUI::Element::GetContentString(v26, &v25);
  if ( ContentString )
  {
    lpString2 = (const WCHAR *)DirectUI::Element::GetContentString(v12, &v24);
    if ( lpString2 )
      v5 = CompareStringEx(0LL, 1u, ContentString, -1, lpString2, -1, 0LL, 0LL, 0LL) - 2;
  }
  CValuePtr::Release(&v24);
  CValuePtr::Release(&v25);
  return v5;
}
