/*
 * XREFs of SdbpReadStringRef
 * Callers:
 *     SdbGetStringTagPtr
 * Callees:
 *     AslLogCallPrintf
 *     SdbGetTagFromTagID
 *     SdbpReadTagData
 */

__int64 __fastcall SdbpReadStringRef(__int64 a1, unsigned int a2)
{
  unsigned __int16 TagFromTagID; // ax
  unsigned int v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0;
  if ( (SdbGetTagFromTagID(a1, a2) & 0xF000) == 0x6000 )
  {
    if ( (unsigned int)SdbpReadTagData(a1, a2, &v6, 4u) )
    {
      return v6;
    }
    AslLogCallPrintf(1LL, (__int64)"SdbpReadStringRef", 552LL, (__int64)"Error reading data");
  }
  else
  {
    TagFromTagID = SdbGetTagFromTagID(a1, a2);
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpReadStringRef",
      547LL,
      (__int64)"TagID 0x%08X, Tag %04X not STRINGREF type",
      a2,
      TagFromTagID);
  }
  return 0LL;
}
