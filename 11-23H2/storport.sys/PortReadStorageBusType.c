/*
 * XREFs of PortReadStorageBusType
 * Callers:
 *     RaidInitializeAdapter
 * Callees:
 *     __security_check_cookie
 *     PortpOpenParametersKey
 *     PortpReadBusType
 */

char __fastcall PortReadStorageBusType(UNICODE_STRING *a1, int *a2)
{
  HANDLE v3; // rax
  void *v4; // rdi
  bool BusType; // bl
  char KeyValueInformation[512]; // [rsp+20h] [rbp-218h] BYREF

  v3 = PortpOpenParametersKey(a1);
  v4 = v3;
  if ( v3 )
  {
    BusType = PortpReadBusType(v3, KeyValueInformation, a2);
    ZwClose(v4);
    LOBYTE(v3) = BusType;
  }
  return (char)v3;
}
