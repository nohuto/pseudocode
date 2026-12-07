/*
 * XREFs of IppInsertAdaptiveTableEntry
 * Callers:
 *     IppFindOrCreateLocalAddress
 *     IppFindOrCreateLocalEphemeralAddressUnderLock
 *     IppFindOrCreateLocalMulticastAddressUnderLock
 * Callees:
 *     <none>
 */

void __fastcall IppInsertAdaptiveTableEntry(
        __int64 a1,
        _QWORD *a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6)
{
  void (__cdecl *v7)(_RTL_AVL_TABLE *, PVOID); // rdi
  __int64 v9; // rax
  _QWORD *v10; // rcx
  RTL_AVL_TABLE *v11; // rax
  RTL_AVL_TABLE *v12; // rsi
  _QWORD *v13; // rdi
  __int64 v14; // rcx
  _QWORD *v15; // rax
  PVOID NodeOrParent; // [rsp+30h] [rbp-28h] BYREF
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+38h] [rbp-20h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+60h] [rbp+8h] BYREF

  v7 = (void (__cdecl *)(_RTL_AVL_TABLE *, PVOID))a4;
  ++*(_DWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 8) )
  {
    v9 = a5;
    v10 = *(_QWORD **)(a5 + 8);
    if ( *v10 != a5 )
    {
LABEL_13:
      __fastfail(3u);
    }
    *a2 = a5;
    a2[1] = v10;
    *v10 = a2;
    *(_QWORD *)(v9 + 8) = a2;
    if ( *(_DWORD *)(a1 + 16) >= 0xAu )
    {
      ExtendedParameters.Reserved2 = 0LL;
      ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
      v11 = (RTL_AVL_TABLE *)ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x68uLL, 'lvaN', &ExtendedParameters, 1u);
      v12 = v11;
      if ( v11 )
      {
        NodeOrParent = 0LL;
        SearchResult = TableEmptyTree;
        RtlInitializeGenericTableAvl(v11, IppCompareRoutineAvl, (PRTL_AVL_ALLOCATE_ROUTINE)(a3 - 32), v7, 0LL);
        while ( 1 )
        {
          v13 = *(_QWORD **)a1;
          if ( *(_QWORD *)a1 == a1 )
          {
            break;
          }
          v14 = *v13;
          if ( *(_QWORD **)(*v13 + 8LL) != v13 )
          {
            goto LABEL_13;
          }
          v15 = (_QWORD *)v13[1];
          if ( (_QWORD *)*v15 != v13 )
          {
            goto LABEL_13;
          }
          *v15 = v14;
          *(_QWORD *)(v14 + 8) = v15;
          RtlLookupElementGenericTableFullAvl(v12, v13 + 4, &NodeOrParent, &SearchResult);
          RtlInsertElementGenericTableBasicAvl(
            (__int64)v12,
            (__int64)v13,
            (__int64)NodeOrParent,
            (unsigned int)SearchResult);
        }
        *(_QWORD *)(a1 + 8) = 0LL;
        *(_QWORD *)a1 = v12;
      }
    }
  }
  else
  {
    RtlInsertElementGenericTableBasicAvl(*(_QWORD *)a1, (__int64)a2, a5, a6);
  }
}
