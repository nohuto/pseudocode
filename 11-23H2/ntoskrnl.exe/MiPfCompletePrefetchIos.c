/*
 * XREFs of MiPfCompletePrefetchIos
 * Callers:
 *     MiPrefetchControlArea
 *     MiPrefetchVirtualMemory
 *     MmPrefetchPagesEx
 *     MmWaitForCacheManagerPrefetch
 * Callees:
 *     MiPfCoalesceAndIssueIOs
 *     MiPfCompleteCoalescedIo
 *     MiPfCompleteInPageSupport
 */

__int64 __fastcall MiPfCompletePrefetchIos(char **a1, __int64 *a2, unsigned __int64 a3)
{
  unsigned int v3; // edi
  char *v6; // rcx
  __int64 v7; // rax
  unsigned int v8; // eax

  v3 = 0;
  if ( a2 )
  {
    MiPfCoalesceAndIssueIOs(a2, (__int64)a1, 0LL);
  }
  while ( 1 )
  {
    v6 = *a1;
    if ( *a1 == (char *)a1 )
    {
      break;
    }
    if ( *((char ***)v6 + 1) != a1 || (v7 = *(_QWORD *)v6, *(char **)(*(_QWORD *)v6 + 8LL) != v6) )
    {
      __fastfail(3u);
    }
    *a1 = (char *)v7;
    *(_QWORD *)(v7 + 8) = a1;
    if ( (*((_DWORD *)v6 + 48) & 0x800000) != 0 )
    {
      v8 = MiPfCompleteCoalescedIo(v6, a3);
    }
    else
    {
      v8 = MiPfCompleteInPageSupport((ULONG_PTR)v6, a3);
    }
    if ( ((v8 + 0x80000000) & 0x80000000) == 0 && v8 != -1073740748 )
    {
      v3 = v8;
    }
  }
  return v3;
}
