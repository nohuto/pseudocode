/*
 * XREFs of KeAddTriageDumpDataBlock
 * Callers:
 *     IoAddTriageDumpDataBlock
 *     IopInitializeTriageDumpData
 * Callees:
 *     Feature_TriageDumpDataExtension__private_IsEnabledDeviceUsage
 *     KiAddTriageDumpDataBlock
 *     KiIsAddressRangeValid
 *     KiValidateTriageDumpDataArray
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS __stdcall KeAddTriageDumpDataBlock(
        PKTRIAGE_DUMP_DATA_ARRAY KtriageDumpDataArray,
        ULONG MaxDataSize,
        PVOID Address,
        SIZE_T Size)
{
  ULONG v4; // edi
  char *v6; // rsi
  ULONG NumBlocksUsed; // r9d
  char *v9; // rdx
  char *v10; // r8
  unsigned __int64 v11; // rcx
  SIZE_T v13; // rdx

  v4 = 0;
  v6 = *(char **)&MaxDataSize;
  if ( !KtriageDumpDataArray
    || !KiValidateTriageDumpDataArray((__int64)KtriageDumpDataArray, *(__int64 *)&MaxDataSize, 0)
    || !KiIsAddressRangeValid((__int64)v6, (__int64)Address) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !Address )
  {
    return 0;
  }
  if ( !(unsigned int)Feature_TriageDumpDataExtension__private_IsEnabledDeviceUsage() )
  {
    NumBlocksUsed = KtriageDumpDataArray->NumBlocksUsed;
    v9 = (char *)Address + (_QWORD)v6;
    if ( NumBlocksUsed )
    {
      do
      {
        v10 = (char *)KtriageDumpDataArray->Blocks[v4].Address;
        v11 = (unsigned __int64)&v10[KtriageDumpDataArray->Blocks[v4].Size];
        if ( (unsigned __int64)v6 < v11 && v9 > v10 )
        {
          if ( v6 < v10 )
          {
            if ( (unsigned __int64)v9 <= v11 )
            {
              v9 = (char *)KtriageDumpDataArray->Blocks[v4].Address;
            }
          }
          else
          {
            if ( (unsigned __int64)v9 <= v11 )
            {
              return 0;
            }
            v6 = &v10[KtriageDumpDataArray->Blocks[v4].Size];
          }
        }
        ++v4;
      }
      while ( v4 < NumBlocksUsed );
    }
    if ( NumBlocksUsed == KtriageDumpDataArray->NumBlocksTotal )
    {
      return STATUS_BUFFER_TOO_SMALL;
    }
    v13 = v9 - v6;
    if ( v13 > KtriageDumpDataArray->MaxDataSize - KtriageDumpDataArray->DataSize )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    KtriageDumpDataArray->Blocks[v4].Size = v13;
    KtriageDumpDataArray->Blocks[v4].Address = v6;
    ++KtriageDumpDataArray->NumBlocksUsed;
    KtriageDumpDataArray->DataSize += v13;
    return 0;
  }
  return KiAddTriageDumpDataBlock(KtriageDumpDataArray, v6, (unsigned __int64)Address, 0);
}
