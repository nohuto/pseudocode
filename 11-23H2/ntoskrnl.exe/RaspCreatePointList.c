/*
 * XREFs of RaspCreatePointList
 * Callers:
 *     RaspRasterize
 * Callees:
 *     memset
 *     RaspAllocateMemory
 */

__int64 __fastcall RaspCreatePointList(__int64 a1, _QWORD *a2, __int64 *a3)
{
  char *Memory; // rbx
  unsigned int i; // edx
  __int64 v7; // r9
  __int64 v8; // rax

  Memory = (char *)RaspAllocateMemory(17LL * *(unsigned __int16 *)(a1 + 24), a3);
  if ( !Memory )
  {
    return 3221225626LL;
  }
  memset(Memory, 0, 17LL * *(unsigned __int16 *)(a1 + 24));
  for ( i = 0; i < *(unsigned __int16 *)(a1 + 24); ++i )
  {
    v7 = 17LL * i;
    *(_DWORD *)&Memory[v7] = *(_DWORD *)(*(_QWORD *)(a1 + 50) + 4LL * i);
    *(_DWORD *)&Memory[v7 + 4] = *(_DWORD *)(*(_QWORD *)(a1 + 58) + 4LL * i);
    v8 = *(_QWORD *)(a1 + 42);
    if ( v8 )
    {
      if ( (*(_BYTE *)(v8 + i) & 1) != 0 )
      {
        Memory[v7 + 16] = 1;
      }
    }
  }
  *a2 = Memory;
  return 0LL;
}
