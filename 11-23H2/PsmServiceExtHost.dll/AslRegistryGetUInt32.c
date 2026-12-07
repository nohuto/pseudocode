/*
 * XREFs of AslRegistryGetUInt32
 * Callers:
 *     SdbpGetMergeSdbsDisabled
 * Callees:
 *     AslLogCallPrintf
 *     AslRegistryGetUInt32_UStr
 */

__int64 __fastcall AslRegistryGetUInt32(_DWORD *a1, void *a2)
{
  NTSTATUS inited; // eax
  unsigned __int32 v5; // ebx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  inited = RtlInitUnicodeStringEx(&DestinationString, L"DisableDoubleQuerySdbs");
  v5 = inited;
  if ( inited >= 0 )
  {
    return (unsigned int)AslRegistryGetUInt32_UStr(a1, a2, &DestinationString);
  }
  else
  {
    AslLogCallPrintf(1LL, (__int64)"AslRegistryGetUInt32", 986LL, (__int64)"RtlInitUnicodeStringEx failed [%x]", inited);
  }
  return v5;
}
