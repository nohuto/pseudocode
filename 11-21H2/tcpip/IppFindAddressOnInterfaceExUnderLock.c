/*
 * XREFs of IppFindAddressOnInterfaceExUnderLock @ 0x1C00715A0
 * Callers:
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C0003E3C (IppFindAddressOnInterfaceUnderLock.c)
 *     IppFindAddressInScopeEx @ 0x1C00708B4 (IppFindAddressInScopeEx.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C008B108 (IppFindAddressOnInterfaceEx.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00AE090 (IppCommitSetAllLocalAddressParameters.c)
 * Callees:
 *     IppFindAddressInAddressSetUnderLock @ 0x1C006F460 (IppFindAddressInAddressSetUnderLock.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00AAD44 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

PVOID *__fastcall IppFindAddressOnInterfaceExUnderLock(__int64 *a1, char *a2)
{
  char *v4; // rdi
  char *v5; // rbx
  size_t v6; // r15
  TABLE_SEARCH_RESULT v7; // eax
  __int64 v8; // r8
  PVOID *result; // rax
  char *v10; // rax
  TABLE_SEARCH_RESULT SearchResult; // [rsp+50h] [rbp+8h] BYREF
  PVOID NodeOrParent; // [rsp+60h] [rbp+18h] BYREF

  if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)(*a1 + 40) + 176LL))(a2) == 3 )
    return (PVOID *)IppFindMulticastAddressOnInterfaceUnderLock(a1, a2);
  NodeOrParent = 0LL;
  v4 = (char *)(a1 + 76);
  SearchResult = TableEmptyTree;
  v5 = (char *)a1[76];
  if ( a1[77] )
  {
    if ( v5 == v4 )
    {
LABEL_14:
      v5 = 0LL;
      v7 = TableInsertAsLeft;
    }
    else
    {
      v6 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*a1 + 40) + 16LL) + 6LL);
      while ( memcmp(v5 + 144, a2, v6) )
      {
        v5 = *(char **)v5;
        if ( v5 == v4 )
          goto LABEL_14;
      }
      v7 = TableFoundNode;
      v4 = v5;
    }
    NodeOrParent = v4;
    SearchResult = v7;
  }
  else
  {
    v10 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)a1[76], a2 - 112, &NodeOrParent, &SearchResult);
    if ( v10 )
      v5 = v10 - 32;
    else
      v5 = 0LL;
  }
  if ( v5 )
  {
    v8 = *((_QWORD *)v5 - 5);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v8
                                      + (unsigned int)(*(_DWORD *)(v8 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v8 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 24), 2uLL);
    return (PVOID *)(v5 - 72);
  }
  else
  {
    result = IppFindAddressInAddressSetUnderLock(a1, a2, 4);
    if ( !result )
      return IppFindAddressInAddressSetUnderLock(a1, a2, 2);
  }
  return result;
}
