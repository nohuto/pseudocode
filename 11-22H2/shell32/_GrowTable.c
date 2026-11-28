/*
 * XREFs of _GrowTable @ 0x18019CE68
 * Callers:
 *     LookupItemInHashTable @ 0x1800C59A0 (LookupItemInHashTable.c)
 * Callees:
 *     _CalculateHashKey @ 0x18003BD54 (_CalculateHashKey.c)
 *     _CreateHashTable @ 0x1800C5904 (_CreateHashTable.c)
 */

unsigned int *__fastcall GrowTable(__int64 a1)
{
  _DWORD *v1; // rbx
  unsigned int *result; // rax
  unsigned int *v4; // rsi
  int v5; // edi
  unsigned __int16 **v6; // r14
  unsigned __int16 *v7; // r15
  unsigned int v8; // eax
  unsigned int v9; // edx
  __int64 v10; // rdx
  unsigned __int16 *v11; // r8

  v1 = *(_DWORD **)a1;
  result = CreateHashTable(2 * **(_DWORD **)a1 - 1, *(_DWORD *)(*(_QWORD *)a1 + 8LL));
  v4 = result;
  if ( result )
  {
    v5 = 0;
    if ( (int)*v1 > 0 )
    {
      v6 = (unsigned __int16 **)(v1 + 6);
      do
      {
        v7 = *v6;
        if ( *v6 )
        {
          do
          {
            v8 = CalculateHashKey(v7 + 6, 0LL);
            LODWORD(v10) = __PAIR64__(v9, v8) % *v4;
            v11 = *(unsigned __int16 **)v7;
            *(_QWORD *)v7 = *(_QWORD *)&v4[2 * v10 + 6];
            *(_QWORD *)&v4[2 * v10 + 6] = v7;
            v7 = v11;
            ++v4[1];
          }
          while ( v11 );
        }
        ++v5;
        ++v6;
      }
      while ( v5 < *v1 );
    }
    result = (unsigned int *)LocalFree(v1);
    *(_QWORD *)a1 = v4;
  }
  return result;
}
