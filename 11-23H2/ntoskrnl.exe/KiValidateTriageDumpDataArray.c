/*
 * XREFs of KiValidateTriageDumpDataArray
 * Callers:
 *     IopLiveDumpAddTriageDumpData
 *     KeAddTriageDumpDataBlock
 *     KiInvokeBugCheckAddTriageDumpDataCallbacks
 * Callees:
 *     KiIsAddressRangeValid
 */

bool __fastcall KiValidateTriageDumpDataArray(PKTRIAGE_DUMP_DATA_ARRAY a1, __int64 a2, unsigned int a3)
{
  ULONG v5; // edi
  ULONG NumBlocksTotal; // eax
  unsigned __int64 v7; // rdx
  ULONG NumBlocksUsed; // r9d
  ULONG v9; // edx
  SIZE_T *p_Size; // rcx
  SIZE_T v11; // rax

  v5 = 0;
  if ( !KiIsAddressRangeValid((__int64)a1, 48LL) )
  {
    return 0;
  }
  NumBlocksTotal = a1->NumBlocksTotal;
  if ( a1->NumBlocksUsed > NumBlocksTotal )
  {
    return 0;
  }
  v7 = 16LL * NumBlocksTotal;
  if ( v7 > 0xFFFFFFFF
    || (int)v7 + 48 < (unsigned int)v7
    || !KiIsAddressRangeValid((__int64)a1->Blocks, v7)
    || !KiIsAddressRangeValid((__int64)a1->List.Flink, 16LL)
    || !KiIsAddressRangeValid((__int64)a1->List.Blink, 16LL)
    || (PKTRIAGE_DUMP_DATA_ARRAY)a1->List.Flink->Blink != a1
    || a1->List.Blink->Flink != (struct _LIST_ENTRY *)a1
    || a3 && a1->MaxDataSize > a3 )
  {
    return 0;
  }
  NumBlocksUsed = a1->NumBlocksUsed;
  v9 = 0;
  if ( NumBlocksUsed )
  {
    p_Size = &a1->Blocks[0].Size;
    do
    {
      v11 = *p_Size;
      if ( *p_Size > 0xFFFFFFFF || (unsigned int)v11 + v5 < v5 )
      {
        return 0;
      }
      ++v9;
      p_Size += 2;
      v5 += v11;
    }
    while ( v9 < NumBlocksUsed );
  }
  return a1->DataSize == v5 && v5 <= a1->MaxDataSize;
}
