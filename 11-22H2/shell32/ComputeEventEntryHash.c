/*
 * XREFs of ComputeEventEntryHash @ 0x180043420
 * Callers:
 *     InsertEventEntryInLookUpTable @ 0x180043294 (InsertEventEntryInLookUpTable.c)
 * Callees:
 *     RunningHash @ 0x18004373C (RunningHash.c)
 */

__int64 __fastcall ComputeEventEntryHash(__int64 a1, unsigned __int8 a2, __int64 a3)
{
  unsigned int v5; // r8d
  char v6; // r11
  unsigned __int8 v7; // r11
  __int64 v8; // rdx
  __int64 v9; // r9
  unsigned __int64 i; // r10
  int v11; // eax
  unsigned int v13; // [rsp+30h] [rbp+8h] BYREF

  v13 = 0;
  RunningHash(&v13, a3 + 16, 8LL);
  v5 = v13;
  v7 = v6 + 2;
  if ( v7 < a2 )
  {
    v8 = a3 + 16LL * v7;
    v9 = (unsigned __int8)(a2 - v7);
    do
    {
      for ( i = 0LL; i < *(unsigned int *)(v8 + 8); v5 = (1025 * (v5 + v11)) ^ ((1025 * (v5 + v11)) >> 6) )
      {
        v11 = *(unsigned __int8 *)(i + *(_QWORD *)v8);
        ++i;
      }
      v8 += 16LL;
      --v9;
    }
    while ( v9 );
  }
  return 32769 * ((9 * v5) ^ ((9 * v5) >> 11));
}
