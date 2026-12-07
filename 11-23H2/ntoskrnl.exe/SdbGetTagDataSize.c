/*
 * XREFs of SdbGetTagDataSize
 * Callers:
 *     KsepDbReadKData
 *     SdbMergeIsEntryUpdated
 *     SdbpGetFirstIndexedRecord
 *     SdbpGetIndex
 *     SdbpGetMatchingTextAttributes
 *     SdbpGetNextIndexedRecord
 *     SdbpGetNextTagId
 *     SdbpGetRegistryMatchingAttributes
 *     SdbpMergeAreTagValuesEqual
 *     SdbpReadTagData
 *     SdbQueryDataExTagID
 * Callees:
 *     AslLogCallPrintf
 */

__int64 __fastcall SdbGetTagDataSize(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ebx
  __int64 v5; // rbp
  __int16 v6; // dx
  unsigned int v7; // eax
  unsigned int v8; // ecx

  v3 = 2;
  v5 = a2 + 2;
  if ( (unsigned int)v5 < 2 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpReadMappedData",
      796LL,
      (__int64)"Offset and region size add up to cause an integer overflow or underflow");
  }
  else
  {
    if ( *(_DWORD *)(a1 + 20) >= (unsigned int)v5 )
    {
      v6 = *(_WORD *)(a2 + *(_QWORD *)(a1 + 8));
      goto LABEL_4;
    }
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpReadMappedData",
      801LL,
      (__int64)"Attempt to read past the end of the database offset 0x%lx size 0x%lx (0x%lx)",
      a2,
      2,
      *(_DWORD *)(a1 + 20));
  }
  AslLogCallPrintf(1LL, (__int64)"SdbGetTagFromTagID", 2082LL, (__int64)"Error reading data");
  v6 = 0;
LABEL_4:
  v7 = v6 & 0xF000;
  if ( v7 > 0x6000 )
  {
    goto LABEL_5;
  }
  if ( v7 > 0x4000 )
  {
    if ( v7 == 20480 )
    {
      v3 = 8;
      goto LABEL_8;
    }
    if ( v7 == 24576 )
    {
      goto LABEL_14;
    }
    goto LABEL_5;
  }
  switch ( v7 )
  {
    case 0x4000u:
LABEL_14:
      v3 = 4;
      goto LABEL_8;
    case 0x1000u:
      v3 = 0;
      goto LABEL_8;
    case 0x2000u:
      v3 = 1;
      goto LABEL_8;
  }
  if ( v7 != 12288 )
  {
LABEL_5:
    v3 = 0;
    if ( (unsigned int)v5 >= 0xFFFFFFFC )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpReadMappedData",
        796LL,
        (__int64)"Offset and region size add up to cause an integer overflow or underflow");
    }
    else
    {
      v8 = *(_DWORD *)(a1 + 20);
      if ( v8 >= (int)v5 + 4 )
      {
        v3 = *(_DWORD *)(v5 + *(_QWORD *)(a1 + 8));
        goto LABEL_8;
      }
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpReadMappedData",
        801LL,
        (__int64)"Attempt to read past the end of the database offset 0x%lx size 0x%lx (0x%lx)",
        v5,
        4,
        v8);
    }
    AslLogCallPrintf(1LL, (__int64)"SdbGetTagDataSize", 278LL, (__int64)"Error reading size data");
  }
LABEL_8:
  if ( v3 + a2 >= v3 && v3 + a2 <= *(_DWORD *)(a1 + 20) )
  {
    return v3;
  }
  AslLogCallPrintf(1LL, (__int64)"SdbGetTagDataSize", 289LL, (__int64)"Error reading size data");
  return 0xFFFFFFFFLL;
}
