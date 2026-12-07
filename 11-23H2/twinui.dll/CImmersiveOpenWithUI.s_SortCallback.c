/*
 * XREFs of ?s_SortCallback@CImmersiveOpenWithUI@@CAHPEBX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsRecentlyInstalled@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z
 *     ?IsSearchWebTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z
 *     ?IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 */

__int64 __fastcall CImmersiveOpenWithUI::s_SortCallback(struct DirectUI::Element **a1, __int64 *a2)
{
  struct DirectUI::Element *v2; // rbx
  unsigned int v5; // ebp
  unsigned __int16 v6; // ax
  __int64 Descendent; // rax
  __int64 v8; // rbx
  __int64 v9; // rdi
  unsigned __int16 v10; // ax
  __int64 v11; // rax
  __int64 v12; // r13
  struct DirectUI::Element *v13; // rdi
  struct DirectUI::Element *v14; // rsi
  char IsRecentlyInstalled; // r14
  char v16; // bl
  char IsStoreTile; // r12
  char v18; // r15
  char IsSearchWebTile; // di
  char v20; // al
  const WCHAR *ContentString; // rbx
  const WCHAR *lpString2; // rax
  __int64 v24; // [rsp+90h] [rbp+8h] BYREF
  __int64 v25; // [rsp+98h] [rbp+10h] BYREF
  __int64 v26; // [rsp+A0h] [rbp+18h]

  v2 = *a1;
  v5 = 0;
  v6 = StrToID((__int64)L"DisplayName");
  Descendent = DirectUI::Element::FindDescendent((__int64)v2, v6);
  v8 = *a2;
  v9 = Descendent;
  v26 = Descendent;
  v10 = StrToID((__int64)L"DisplayName");
  v11 = DirectUI::Element::FindDescendent(v8, v10);
  v12 = v11;
  if ( !v9 )
  {
    return 1;
  }
  if ( !v11 )
  {
    return (unsigned int)-1;
  }
  v13 = *a1;
  v14 = (struct DirectUI::Element *)*a2;
  IsRecentlyInstalled = CImmersiveOpenWithUI::IsRecentlyInstalled(*a1);
  v16 = CImmersiveOpenWithUI::IsRecentlyInstalled(v14);
  IsStoreTile = CImmersiveOpenWithUI::IsStoreTile(v13);
  v18 = CImmersiveOpenWithUI::IsStoreTile(v14);
  IsSearchWebTile = CImmersiveOpenWithUI::IsSearchWebTile(v13);
  v20 = CImmersiveOpenWithUI::IsSearchWebTile(v14);
  if ( IsRecentlyInstalled != v16 )
  {
    return IsRecentlyInstalled != 0 ? -1 : 1;
  }
  if ( IsStoreTile && v20 )
  {
    return 1;
  }
  if ( v18 && IsSearchWebTile )
  {
    return (unsigned int)-1;
  }
  if ( IsStoreTile || IsSearchWebTile )
  {
    return 1;
  }
  if ( v18 || v20 )
  {
    return (unsigned int)-1;
  }
  v25 = 0LL;
  v24 = 0LL;
  ContentString = (const WCHAR *)DirectUI::Element::GetContentString(v26, (__int64)&v25);
  if ( ContentString )
  {
    lpString2 = (const WCHAR *)DirectUI::Element::GetContentString(v12, (__int64)&v24);
    if ( lpString2 )
    {
      v5 = CompareStringEx(0LL, 1u, ContentString, -1, lpString2, -1, 0LL, 0LL, 0LL) - 2;
    }
  }
  CValuePtr::Release((CValuePtr *)&v24);
  CValuePtr::Release((CValuePtr *)&v25);
  return v5;
}
