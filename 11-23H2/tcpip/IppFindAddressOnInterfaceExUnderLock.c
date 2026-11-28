/*
 * XREFs of IppFindAddressOnInterfaceExUnderLock @ 0x1C0049F08
 * Callers:
 *     IppFindLocalAddress @ 0x1C00497F0 (IppFindLocalAddress.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C0087E20 (IppFindAddressOnInterfaceEx.c)
 *     IppGetAllLocalAddressParameters @ 0x1C00AAE90 (IppGetAllLocalAddressParameters.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00AB620 (IppCommitSetAllLocalAddressParameters.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C00AC510 (IppFindAddressOnInterfaceUnderLock.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C004D4E0 (CarAcquireCacheAwareReference.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00A3934 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppFindAddressOnInterfaceExUnderLock(char *a1, char *a2)
{
  char *v4; // rdi
  TABLE_SEARCH_RESULT v5; // r15d
  char *v6; // rbx
  size_t v7; // r12
  TABLE_SEARCH_RESULT v8; // eax
  __int64 v9; // r8
  char *v10; // rbx
  char *v11; // rdi
  char *v12; // rbx
  size_t v13; // r12
  TABLE_SEARCH_RESULT v14; // eax
  char *v15; // rdi
  char *v16; // rbx
  __int64 v18; // rcx
  size_t v19; // rsi
  char *v20; // rax
  char *v21; // rax
  char *v22; // rax
  PVOID v23[2]; // [rsp+20h] [rbp-10h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+70h] [rbp+40h] BYREF
  TABLE_SEARCH_RESULT v25; // [rsp+80h] [rbp+50h] BYREF
  PVOID NodeOrParent; // [rsp+88h] [rbp+58h] BYREF

  if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 176LL))(a2) == 3 )
    return IppFindMulticastAddressOnInterfaceUnderLock(a1, a2);
  NodeOrParent = 0LL;
  v4 = a1 + 608;
  SearchResult = TableEmptyTree;
  v5 = TableInsertAsLeft;
  v6 = (char *)*((_QWORD *)a1 + 76);
  if ( *((_QWORD *)a1 + 77) )
  {
    if ( v6 == v4 )
    {
LABEL_7:
      v6 = 0LL;
      v8 = TableInsertAsLeft;
    }
    else
    {
      v7 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
      while ( memcmp(v6 + 168, a2, v7) )
      {
        v6 = *(char **)v6;
        if ( v6 == v4 )
          goto LABEL_7;
      }
      v8 = TableFoundNode;
      v4 = v6;
    }
    NodeOrParent = v4;
    SearchResult = v8;
  }
  else
  {
    v20 = (char *)RtlLookupElementGenericTableFullAvl(
                    *((PRTL_AVL_TABLE *)a1 + 76),
                    a2 - 136,
                    &NodeOrParent,
                    &SearchResult);
    if ( v20 )
      v6 = v20 - 32;
    else
      v6 = 0LL;
  }
  if ( v6 )
  {
    v9 = *((_QWORD *)v6 - 5);
    v10 = v6 - 72;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v9
                                      + (unsigned int)(*(_DWORD *)(v9 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v9 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 24), 2uLL);
    if ( v10 )
      return (__int64)v10;
  }
  v23[0] = 0LL;
  v11 = a1 + 656;
  v25 = TableEmptyTree;
  v12 = (char *)*((_QWORD *)a1 + 82);
  if ( *((_QWORD *)a1 + 83) )
  {
    if ( v12 == v11 )
    {
LABEL_19:
      v12 = 0LL;
      v14 = TableInsertAsLeft;
    }
    else
    {
      v13 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
      while ( memcmp(v12 + 32, a2, v13) )
      {
        v12 = *(char **)v12;
        if ( v12 == v11 )
          goto LABEL_19;
      }
      v14 = TableFoundNode;
      v11 = v12;
    }
    v23[0] = v11;
    v25 = v14;
  }
  else
  {
    v21 = (char *)RtlLookupElementGenericTableFullAvl(*((PRTL_AVL_TABLE *)a1 + 82), a2, v23, &v25);
    v12 = v21 ? v21 - 32 : 0LL;
  }
  if ( v12 )
  {
    v18 = *((_QWORD *)v12 - 5);
    v10 = v12 - 72;
    CarAcquireCacheAwareReference(v18, 1LL);
    if ( v10 )
      return (__int64)v10;
  }
  v23[0] = 0LL;
  v15 = a1 + 632;
  v25 = TableEmptyTree;
  v16 = (char *)*((_QWORD *)a1 + 79);
  if ( *((_QWORD *)a1 + 80) )
  {
    if ( v16 == v15 )
    {
LABEL_24:
      v16 = 0LL;
    }
    else
    {
      v19 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
      while ( memcmp(v16 + 32, a2, v19) )
      {
        v16 = *(char **)v16;
        if ( v16 == v15 )
          goto LABEL_24;
      }
      v5 = TableFoundNode;
      v15 = v16;
    }
    v23[0] = v15;
    v25 = v5;
  }
  else
  {
    v22 = (char *)RtlLookupElementGenericTableFullAvl(*((PRTL_AVL_TABLE *)a1 + 79), a2, v23, &v25);
    if ( v22 )
      v16 = v22 - 32;
    else
      v16 = 0LL;
  }
  if ( !v16 )
    return 0LL;
  CarAcquireCacheAwareReference(*((_QWORD *)v16 - 5), 1LL);
  return (__int64)(v16 - 72);
}
