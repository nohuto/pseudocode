/*
 * XREFs of ?s_SortCallback@CImmersiveOpenWithUI@@CAHPEBX0@Z @ 0x1800E8DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsRecentlyInstalled@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x1800E7BFC (-IsRecentlyInstalled@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180167F5C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x180267A18 (-IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::s_SortCallback(DirectUI::Element **a1, DirectUI::Element **a2)
{
  DirectUI::Element *v2; // rbx
  unsigned int v5; // edi
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rbx
  DirectUI::Element *v9; // r15
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  DirectUI::Element *v12; // r14
  struct DirectUI::Element *v13; // rsi
  struct DirectUI::Element *v14; // rbp
  char IsRecentlyInstalled; // bl
  const WCHAR *ContentString; // rbx
  const WCHAR *lpString2; // rax
  struct DirectUI::Value *v19; // [rsp+80h] [rbp+8h] BYREF
  struct DirectUI::Value *v20; // [rsp+88h] [rbp+10h] BYREF

  v2 = *a1;
  v5 = 0;
  v6 = StrToID(L"DisplayName");
  Descendent = DirectUI::Element::FindDescendent(v2, v6);
  v8 = *a2;
  v9 = Descendent;
  v10 = StrToID(L"DisplayName");
  v11 = DirectUI::Element::FindDescendent(v8, v10);
  v12 = v11;
  if ( !v9 )
    return 1;
  if ( !v11 )
    return (unsigned int)-1;
  v13 = *a1;
  v14 = *a2;
  IsRecentlyInstalled = CImmersiveOpenWithUI::IsRecentlyInstalled(v13);
  if ( IsRecentlyInstalled != CImmersiveOpenWithUI::IsRecentlyInstalled(v14) )
    return IsRecentlyInstalled != 0 ? -1 : 1;
  if ( CImmersiveOpenWithUI::IsStoreTile(v13) )
    return 1;
  if ( CImmersiveOpenWithUI::IsStoreTile(v14) )
    return (unsigned int)-1;
  v20 = 0LL;
  v19 = 0LL;
  ContentString = (const WCHAR *)DirectUI::Element::GetContentString(v9, &v20);
  if ( ContentString )
  {
    lpString2 = (const WCHAR *)DirectUI::Element::GetContentString(v12, &v19);
    if ( lpString2 )
      v5 = CompareStringEx(0LL, 1u, ContentString, -1, lpString2, -1, 0LL, 0LL, 0LL) - 2;
  }
  CValuePtr::Release((CValuePtr *)&v19);
  CValuePtr::Release((CValuePtr *)&v20);
  return v5;
}
