/*
 * XREFs of ?Delete@?$CList@PEAUSortOrderItem@@@@QEAAJPEAV?$CListEntry@PEAUSortOrderItem@@@@@Z @ 0x18029AEE0
 * Callers:
 *     ?RemoveAssemblyItem@CSortOrder@@QEAAXPEAUInputContainer@@@Z @ 0x18029E164 (-RemoveAssemblyItem@CSortOrder@@QEAAXPEAUInputContainer@@@Z.c)
 * Callees:
 *     ?Delete@?$CListEntry@PEAVCLanguageAssemblyList@@@@QEAAJXZ @ 0x18029AF60 (-Delete@-$CListEntry@PEAVCLanguageAssemblyList@@@@QEAAJXZ.c)
 */

__int64 __fastcall CList<SortOrderItem *>::Delete(__int64 a1, _QWORD *a2)
{
  unsigned int v5; // eax
  unsigned int v6; // ebx

  if ( !a2 )
    return 2147942487LL;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  if ( *(_QWORD **)a1 == a2 )
    *(_QWORD *)a1 = *a2;
  if ( *(_QWORD **)(a1 + 8) == a2 )
    *(_QWORD *)(a1 + 8) = a2[1];
  v5 = CListEntry<CLanguageAssemblyList *>::Delete(a2);
  --*(_DWORD *)(a1 + 16);
  v6 = v5;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return v6;
}
