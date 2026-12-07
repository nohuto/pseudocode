/*
 * XREFs of ApiSetSchemaExpander_InsertSemverContractEntry
 * Callers:
 *     ApiSetCompose_ProcessV7Extension_Phase1
 *     ApiSetCompose_V7_ProcessV6Extension_Phase1
 * Callees:
 *     ApiSetpInsertHashEntry_V7
 *     ApiSetpPopulateHashes_V7
 *     ApiSetSchemaExpander_AllocateString
 *     ApiSetSchemaExpander_AllocateStringAsWString
 *     ApiSetSchemaExpander_AllocateWString
 *     ApiSetSchemaExpander_AllocateWStringAsString
 */

__int64 __fastcall ApiSetSchemaExpander_InsertSemverContractEntry(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        char a5,
        int *a6)
{
  int v7; // r8d
  unsigned int v10; // r15d
  __int64 result; // rax
  char v12; // bp
  unsigned __int64 v13; // r9

  v7 = *(_DWORD *)(a1 + 168);
  v10 = a4;
  *a6 = v7;
  *(_DWORD *)(a1 + 168) = v7 + 1;
  result = ApiSetpInsertHashEntry_V7(
             *(_QWORD *)(a1 + 32),
             (unsigned int *)(*(_QWORD *)(a1 + 32) + 52LL),
             v7,
             a2,
             a3,
             a5);
  v12 = 0;
  if ( (_DWORD)result == 0x40000000 )
  {
    v12 = 1;
  }
  else if ( (int)result < 0 )
  {
    return result;
  }
  v13 = *(_QWORD *)(a1 + 32)
      + (unsigned int)*a6 * (unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(a1 + 32) + 62LL)
      - *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 6LL)
      + *(unsigned int *)(*(_QWORD *)(a1 + 32) + 52LL);
  *(_OWORD *)v13 = 0LL;
  *(_DWORD *)(v13 + 16) = 0;
  *(_WORD *)(v13 + 4) = a3;
  *(_BYTE *)(v13 + 6) = v10 - a3;
  if ( *(_BYTE *)(a1 + 16) )
  {
    if ( a5 )
    {
      result = ApiSetSchemaExpander_AllocateWString(a1, a2, v10, (_DWORD *)v13);
    }
    else
    {
      result = ApiSetSchemaExpander_AllocateStringAsWString(a1, a2, v10, (_DWORD *)v13);
    }
  }
  else if ( a5 )
  {
    result = ApiSetSchemaExpander_AllocateWStringAsString(a1, (char *)a2, v10, (_DWORD *)v13);
  }
  else
  {
    result = ApiSetSchemaExpander_AllocateString(a1, a2, v10, (_DWORD *)v13);
  }
  if ( (int)result >= 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(a1 + 32) + 56LL);
    if ( v12 )
    {
      return (unsigned int)ApiSetpPopulateHashes_V7(*(_QWORD *)(a1 + 32), (unsigned int *)(*(_QWORD *)(a1 + 32) + 52LL)) == 0
           ? 0xC0000001
           : 0;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
