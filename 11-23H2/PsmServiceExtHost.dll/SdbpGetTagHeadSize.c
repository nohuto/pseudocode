/*
 * XREFs of SdbpGetTagHeadSize
 * Callers:
 *     SdbpGetMappedTagData
 *     SdbpGetNextTagId
 *     SdbpReadTagData
 * Callees:
 *     AslLogCallPrintf
 *     SdbpReadMappedData
 */

__int64 __fastcall SdbpGetTagHeadSize(__int64 a1, unsigned int a2)
{
  __int16 v3; // [rsp+40h] [rbp+18h] BYREF

  if ( (unsigned int)SdbpReadMappedData(a1, a2, &v3, 2u) )
  {
    return (v3 & 0xF000u) < 0x7000 ? 2 : 6;
  }
  AslLogCallPrintf(1LL, (__int64)"SdbpGetTagHeadSize", 94LL, (__int64)"Error reading tag");
  return 0LL;
}
