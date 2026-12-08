/*
 * XREFs of KiAddTriageDumpDataBlock
 * Callers:
 *     KeAddTriageDumpDataBlock
 *     KiAddTriageDumpDataBlock
 * Callees:
 *     DbgPrintEx
 *     KiAddTriageDumpDataBlock
 *     KiCheckRangeOverlap
 */

__int64 __fastcall KiAddTriageDumpDataBlock(PKTRIAGE_DUMP_DATA_ARRAY a1, const void *a2, unsigned __int64 a3, int a4)
{
  void *v4; // rsi
  int v5; // r12d
  SIZE_T v8; // rdi
  unsigned int v9; // r15d
  __int64 i; // r14
  unsigned __int64 *v11; // rdx
  int v13; // eax
  void *v14; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v15; // [rsp+48h] [rbp-18h]
  __int128 v16; // [rsp+50h] [rbp-10h] BYREF

  v4 = (void *)a2;
  v5 = a4;
  v14 = (void *)a2;
  v15 = a3;
  v8 = a3;
  v9 = 0;
  v16 = 0LL;
  DbgPrintEx(
    5u,
    2u,
    "NTDUMP: Enter KiAddTriageDumpDataBlock: Array %p Address %p Size %d Recursion %d\n",
    a1,
    a2,
    a3,
    a4);
  if ( !v8 )
  {
    return 0LL;
  }
  for ( i = 0LL; (unsigned int)i < a1->NumBlocksUsed; i = (unsigned int)(i + 1) )
  {
    v11 = (unsigned __int64 *)&a1->Blocks[i];
    if ( (unsigned __int64)v4 < *v11 + a1->Blocks[(unsigned int)i].Size && (unsigned __int64)v4 + a3 > *v11 )
    {
      if ( KiCheckRangeOverlap((unsigned __int64 *)&v14, v11, &v16) )
      {
        v13 = KiAddTriageDumpDataBlock(a1, (const void *)v16, *((unsigned __int64 *)&v16 + 1), ++v5);
        v9 = v13;
        if ( v13 < 0 )
        {
          DbgPrintEx(
            5u,
            1u,
            "NTDUMP: KiAddTriageDumpDataBlock split block add failed with 0x%X. RecursionDepth: %d\n",
            v13,
            v5);
        }
        v8 = v15;
        v4 = v14;
        if ( !v15 )
        {
          return v9;
        }
      }
      else
      {
        v8 = v15;
        v4 = v14;
      }
    }
  }
  if ( !v8 )
  {
    return v9;
  }
  if ( a1->NumBlocksUsed == a1->NumBlocksTotal )
  {
    return 3221225507LL;
  }
  if ( a3 <= a1->MaxDataSize - a1->DataSize )
  {
    a1->Blocks[i].Address = v4;
    a1->Blocks[(unsigned int)i].Size = v8;
    ++a1->NumBlocksUsed;
    a1->DataSize += v8;
    return v9;
  }
  return 3221225626LL;
}
