/*
 * XREFs of SdbpGetNextTagId
 * Callers:
 *     SdbGetFirstChild
 *     SdbGetNextChild
 *     SdbpGetNextIndexedRecord
 * Callees:
 *     AslLogCallPrintf
 *     SdbGetTagDataSize
 */

__int64 __fastcall SdbpGetNextTagId(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  unsigned int v4; // edi
  unsigned int *v5; // r14
  int v6; // edi
  int TagDataSize; // eax

  v2 = a2;
  v4 = a2 + 2;
  if ( a2 + 2 < 2 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpReadMappedData",
      796LL,
      (__int64)"Offset and region size add up to cause an integer overflow or underflow");
    v5 = (unsigned int *)(a1 + 20);
  }
  else
  {
    v5 = (unsigned int *)(a1 + 20);
    if ( *(_DWORD *)(a1 + 20) >= v4 )
    {
      if ( (*(_WORD *)(a2 + *(_QWORD *)(a1 + 8)) & 0xF000) == 0x7000 && (unsigned int)SdbGetTagDataSize(a1, a2) == -1 )
      {
        AslLogCallPrintf(1LL, (__int64)"SdbpGetNextTagId", 2116LL, (__int64)"Reading from unfinished list");
        return *v5;
      }
      goto LABEL_7;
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
  if ( v4 < 2 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpReadMappedData",
      796LL,
      (__int64)"Offset and region size add up to cause an integer overflow or underflow");
    goto LABEL_18;
  }
LABEL_7:
  if ( *v5 < v4 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpReadMappedData",
      801LL,
      (__int64)"Attempt to read past the end of the database offset 0x%lx size 0x%lx (0x%lx)",
      v2,
      2,
      *v5);
LABEL_18:
    AslLogCallPrintf(1LL, (__int64)"SdbpGetTagHeadSize", 94LL, (__int64)"Error reading tag");
    return *v5;
  }
  v6 = 6;
  if ( (*(_WORD *)(v2 + *(_QWORD *)(a1 + 8)) & 0xF000u) < 0x7000 )
  {
    v6 = 2;
  }
  TagDataSize = SdbGetTagDataSize(a1, v2);
  if ( (*(_DWORD *)(a1 + 2608) & 1) == 0 )
  {
    TagDataSize = (TagDataSize + 1) & 0xFFFFFFFE;
  }
  return (unsigned int)(v2 + v6 + TagDataSize);
}
