/*
 * XREFs of MakeSortHashNode @ 0x180011694
 * Callers:
 *     InitializeInvariantSort @ 0x180011650 (InitializeInvariantSort.c)
 *     SortFindString @ 0x180033910 (SortFindString.c)
 *     SortCompareString @ 0x180033D60 (SortCompareString.c)
 *     lstrcmpW @ 0x180033FA0 (lstrcmpW.c)
 *     lstrcmpiW @ 0x1800342E0 (lstrcmpiW.c)
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     GetSortNode @ 0x1800353B0 (GetSortNode.c)
 *     CompareStringW @ 0x1800356A0 (CompareStringW.c)
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 * Callees:
 *     IsMinwinVersion @ 0x180011774 (IsMinwinVersion.c)
 *     GetSortVersionHandle @ 0x1800117A8 (GetSortVersionHandle.c)
 *     GetSortVersionDllTableEntry @ 0x1800118A0 (GetSortVersionDllTableEntry.c)
 *     InsertSortHashNode @ 0x1800118D4 (InsertSortHashNode.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     MinSortGetHandle @ 0x1801439E4 (MinSortGetHandle.c)
 */

__int64 __fastcall MakeSortHashNode(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  __int64 NamedLocaleHashNode; // rbx
  __int64 Handle; // rax
  void *v8; // rbx
  __int64 inserted; // rsi
  __int64 SortVersionDllTableEntry; // rax

  NamedLocaleHashNode = 0LL;
  if ( a1 )
    NamedLocaleHashNode = GetNamedLocaleHashNode(a1, 0LL);
  if ( (unsigned int)IsMinwinVersion(a2) || (unsigned int)(*(_DWORD *)(a2 + 4) - 393728) <= 0xFEF9FDFF )
  {
    if ( NamedLocaleHashNode )
      NamedLocaleHashNode = *(_QWORD *)(NamedLocaleHashNode + 32);
  }
  else
  {
    if ( !NamedLocaleHashNode )
      return 0LL;
    NamedLocaleHashNode = *(_QWORD *)(*(_QWORD *)(NamedLocaleHashNode + 104) + 32LL);
  }
  if ( (unsigned int)IsMinwinVersion(a2) )
    Handle = MinSortGetHandle();
  else
    Handle = GetSortVersionHandle(NamedLocaleHashNode, a2);
  v8 = (void *)Handle;
  if ( !Handle || a1 && (int)StringCchCopyW((unsigned __int16 *)(Handle + 16), 0x55uLL, a1) < 0 )
    return 0LL;
  inserted = InsertSortHashNode(v8, a3, a1 != 0LL);
  if ( (void *)inserted != v8 )
  {
    if ( (unsigned int)IsMinwinVersion(a2) )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    }
    else
    {
      SortVersionDllTableEntry = GetSortVersionDllTableEntry(a2);
      if ( SortVersionDllTableEntry )
        (*(void (__fastcall **)(void *))(SortVersionDllTableEntry + 24))(v8);
    }
  }
  return inserted;
}
