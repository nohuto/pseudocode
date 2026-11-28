/*
 * XREFs of MakeSortHashNode @ 0x18008E354
 * Callers:
 *     lstrcmpW @ 0x18004A8C0 (lstrcmpW.c)
 *     FindNLSString @ 0x18004AD90 (FindNLSString.c)
 *     lstrcmpiW @ 0x18004B1B0 (lstrcmpiW.c)
 *     SortFindString @ 0x18004B440 (SortFindString.c)
 *     CompareStringA @ 0x18004B810 (CompareStringA.c)
 *     SortCompareString @ 0x18004C530 (SortCompareString.c)
 *     GetSortNode @ 0x18004C890 (GetSortNode.c)
 *     CompareStringW @ 0x18004CB70 (CompareStringW.c)
 *     LCMapStringEx @ 0x18004CF00 (LCMapStringEx.c)
 *     InitializeInvariantSort @ 0x18008E310 (InitializeInvariantSort.c)
 * Callees:
 *     StringCchCopyW @ 0x1800397D4 (StringCchCopyW.c)
 *     GetNamedLocaleHashNode @ 0x180051CF0 (GetNamedLocaleHashNode.c)
 *     IsMinwinVersion @ 0x18008E468 (IsMinwinVersion.c)
 *     InsertSortHashNode @ 0x18008E49C (InsertSortHashNode.c)
 *     GetSortVersionHandle @ 0x18008E6D8 (GetSortVersionHandle.c)
 *     GetSortVersionDllTableEntry @ 0x18008E7E4 (GetSortVersionDllTableEntry.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     MinSortGetHandle @ 0x180110D14 (MinSortGetHandle.c)
 */

__int64 __fastcall MakeSortHashNode(__int16 *pszSrc, __int64 a2, __int64 a3)
{
  _QWORD *NamedLocaleHashNode; // rbx
  __int64 Handle; // rax
  void *v8; // rbx
  __int64 inserted; // rsi
  __int64 SortVersionDllTableEntry; // rax

  NamedLocaleHashNode = 0LL;
  if ( pszSrc )
    NamedLocaleHashNode = GetNamedLocaleHashNode(pszSrc, 0);
  if ( (unsigned int)IsMinwinVersion(a2) || (unsigned int)(*(_DWORD *)(a2 + 4) - 393728) <= 0xFEF9FDFF )
  {
    if ( NamedLocaleHashNode )
      NamedLocaleHashNode = (_QWORD *)NamedLocaleHashNode[4];
  }
  else
  {
    if ( !NamedLocaleHashNode )
      return 0LL;
    NamedLocaleHashNode = *(_QWORD **)(NamedLocaleHashNode[13] + 32LL);
  }
  if ( (unsigned int)IsMinwinVersion(a2) )
    Handle = MinSortGetHandle();
  else
    Handle = GetSortVersionHandle(NamedLocaleHashNode, a2);
  v8 = (void *)Handle;
  if ( !Handle || pszSrc && StringCchCopyW((STRSAFE_LPWSTR)(Handle + 16), 0x55uLL, (STRSAFE_LPCWSTR)pszSrc) < 0 )
    return 0LL;
  inserted = InsertSortHashNode(v8, a3, pszSrc != 0LL);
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
