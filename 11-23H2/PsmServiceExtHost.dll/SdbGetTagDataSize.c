/*
 * XREFs of SdbGetTagDataSize
 * Callers:
 *     SdbpGetFirstIndexedRecord
 *     SdbpGetMatchingTextAttributes
 *     SdbpGetNextIndexedRecord
 *     SdbpGetNextTagId
 *     SdbpGetRegistryMatchingAttributes
 *     SdbpReadTagData
 * Callees:
 *     AslLogCallPrintf
 *     SdbGetTagFromTagID
 *     SdbpReadMappedData
 */

__int64 __fastcall SdbGetTagDataSize(__int64 a1, unsigned int a2)
{
  int v4; // eax
  __int64 result; // rax
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  v4 = SdbGetTagFromTagID(a1, a2) & 0xF000;
  switch ( v4 )
  {
    case 4096:
      result = 0LL;
      goto LABEL_15;
    case 8192:
      result = 1LL;
      goto LABEL_15;
    case 12288:
      result = 2LL;
      goto LABEL_15;
    case 16384:
      goto LABEL_11;
    case 20480:
      result = 8LL;
      goto LABEL_15;
    case 24576:
LABEL_11:
      result = 4LL;
      goto LABEL_15;
  }
  v6 = 0;
  if ( !(unsigned int)SdbpReadMappedData(a1, a2 + 2, &v6, 4u) )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbGetTagDataSize", 278LL, (__int64)"Error reading size data");
  }
  result = v6;
LABEL_15:
  if ( (unsigned int)result + a2 < (unsigned int)result || (unsigned int)result + a2 > *(_DWORD *)(a1 + 20) )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbGetTagDataSize", 289LL, (__int64)"Error reading size data");
    return 0xFFFFFFFFLL;
  }
  return result;
}
