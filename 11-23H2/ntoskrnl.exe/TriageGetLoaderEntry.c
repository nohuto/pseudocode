/*
 * XREFs of TriageGetLoaderEntry
 * Callers:
 *     VfTriageAddDrivers
 *     ViTriageSameDriversFromDump
 * Callees:
 *     TriagepVerifyDump
 */

__int64 __fastcall TriageGetLoaderEntry(_DWORD *a1, unsigned int a2)
{
  __int64 v2; // rdi
  char *v4; // rdx
  __int64 v5; // r8
  __int64 result; // rax
  __int16 v7; // cx

  v2 = a2;
  if ( !TriagepVerifyDump(a1) || (unsigned int)v2 >= *(_DWORD *)((char *)a1 + (unsigned int)TriageImagePageSize + 52) )
  {
    return 0LL;
  }
  _mm_lfence();
  v4 = (char *)a1 + *(unsigned int *)((char *)a1 + (unsigned int)TriageImagePageSize + 48);
  v5 = *(unsigned int *)&v4[144 * v2];
  result = (__int64)&v4[144 * v2 + 8];
  v7 = 2 * *(_WORD *)((char *)a1 + v5);
  *(_WORD *)(result + 88) = v7;
  *(_WORD *)(result + 90) = v7;
  *(_QWORD *)(result + 96) = (char *)a1 + v5 + 4;
  return result;
}
