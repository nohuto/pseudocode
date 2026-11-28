/*
 * XREFs of IppFindAddressInAddressSetUnderLock @ 0x1C006F460
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0037010 (IppFindNextHopAtDpc.c)
 *     TcpGetConnectionObject @ 0x1C0052C60 (TcpGetConnectionObject.c)
 *     IppFindAddressInAddressSet @ 0x1C006F3E0 (IppFindAddressInAddressSet.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C00715A0 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C009D46C (IppCreateLocalTemporaryAddress.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 */

PVOID *__fastcall IppFindAddressInAddressSetUnderLock(__int64 *a1, char *a2, int a3)
{
  __int64 v3; // rax
  _QWORD *p_Parent; // rdi
  __int64 v6; // r14
  PRTL_AVL_TABLE Parent; // rbx
  TABLE_SEARCH_RESULT v8; // eax
  size_t v9; // rbp
  int v11; // r8d
  int v12; // r8d
  char *v13; // rax
  PVOID NodeOrParent; // [rsp+50h] [rbp+8h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+60h] [rbp+18h] BYREF

  v3 = *a1;
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  switch ( a3 )
  {
    case 1:
      p_Parent = a1 + 76;
      v6 = 144LL;
      goto LABEL_8;
    case 2:
      p_Parent = a1 + 79;
LABEL_22:
      v6 = 32LL;
      goto LABEL_8;
    case 4:
      p_Parent = a1 + 82;
LABEL_5:
      v6 = 32LL;
      goto LABEL_8;
  }
  p_Parent = a1 + 85;
  v11 = a3 - 2;
  if ( !v11 )
    goto LABEL_22;
  v12 = v11 - 1;
  if ( v12 )
  {
    if ( v12 == 1 )
      goto LABEL_5;
    v6 = -72LL;
  }
  else
  {
    v6 = 152LL;
  }
LABEL_8:
  if ( p_Parent[1] )
  {
    Parent = (PRTL_AVL_TABLE)*p_Parent;
    if ( (_QWORD *)*p_Parent == p_Parent )
    {
LABEL_10:
      Parent = 0LL;
      v8 = TableInsertAsLeft;
    }
    else
    {
      v9 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v3 + 40) + 16LL) + 6LL);
      while ( memcmp((char *)Parent + v6, a2, v9) )
      {
        Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
        if ( Parent == (PRTL_AVL_TABLE)p_Parent )
          goto LABEL_10;
      }
      v8 = TableFoundNode;
      p_Parent = &Parent->BalancedRoot.Parent;
    }
    NodeOrParent = p_Parent;
    SearchResult = v8;
  }
  else
  {
    v13 = (char *)RtlLookupElementGenericTableFullAvl(
                    (PRTL_AVL_TABLE)*p_Parent,
                    &a2[-v6 + 32],
                    &NodeOrParent,
                    &SearchResult);
    if ( !v13 )
      return 0LL;
    Parent = (PRTL_AVL_TABLE)(v13 - 32);
  }
  if ( !Parent )
    return 0LL;
  CarAcquireCacheAwareReference(*(_QWORD *)&Parent[-1].DeleteCount, 1LL);
  return &Parent[-1].OrderedPointer;
}
