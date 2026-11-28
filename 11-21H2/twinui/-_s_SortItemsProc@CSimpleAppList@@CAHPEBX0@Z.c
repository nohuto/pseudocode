/*
 * XREFs of ?_s_SortItemsProc@CSimpleAppList@@CAHPEBX0@Z @ 0x1802A3520
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180167F5C (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall CSimpleAppList::_s_SortItemsProc(DirectUI::Element **a1, DirectUI::Element **a2)
{
  unsigned int v2; // edi
  DirectUI::Element *v4; // rsi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rbx
  DirectUI::Element *v8; // rsi
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax
  const WCHAR *lpString2; // rbx
  const WCHAR *ContentString; // rax
  struct DirectUI::Value *v14; // [rsp+60h] [rbp+8h] BYREF
  struct DirectUI::Value *v15; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  if ( a1 )
  {
    if ( a2 )
    {
      v4 = *a1;
      if ( *a1 )
      {
        if ( *a2 )
        {
          v5 = StrToID(L"DisplayName");
          Descendent = DirectUI::Element::FindDescendent(v4, v5);
          v7 = *a2;
          v8 = Descendent;
          v9 = StrToID(L"DisplayName");
          v10 = DirectUI::Element::FindDescendent(v7, v9);
          if ( v8 )
          {
            if ( v10 )
            {
              v15 = 0LL;
              v14 = 0LL;
              lpString2 = (const WCHAR *)DirectUI::Element::GetContentString(v10, &v14);
              ContentString = (const WCHAR *)DirectUI::Element::GetContentString(v8, &v15);
              v2 = CompareStringEx(0LL, 1u, ContentString, -1, lpString2, -1, 0LL, 0LL, 0LL) - 2;
              CValuePtr::Release(&v14);
              CValuePtr::Release(&v15);
            }
          }
        }
      }
    }
  }
  return v2;
}
