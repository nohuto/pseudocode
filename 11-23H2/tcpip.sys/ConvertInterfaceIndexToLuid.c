/*
 * XREFs of ConvertInterfaceIndexToLuid
 * Callers:
 *     InternalGetIfEntry2Ex
 *     InternalGetIpInterfaceEntry
 *     IpIpsProviderAttachToInterface
 *     IpIpsProviderDetachFromInterface
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertInterfaceIndexToLuid(NET_IFINDEX InterfaceIndex, PNET_LUID InterfaceLuid)
{
  NTSTATUS result; // eax
  __int64 v4; // [rsp+20h] [rbp-38h]
  __int64 v5; // [rsp+28h] [rbp-30h]
  __int64 v6; // [rsp+38h] [rbp-20h]
  __int64 v7; // [rsp+40h] [rbp-18h]
  NET_IFINDEX v8; // [rsp+60h] [rbp+8h] BYREF

  v8 = InterfaceIndex;
  if ( !InterfaceLuid )
  {
    return STATUS_INVALID_PARAMETER;
  }
  LODWORD(v7) = 0;
  LODWORD(v6) = 8;
  LODWORD(v5) = 2;
  LODWORD(v4) = 4;
  result = NsiGetParameter(
             1LL,
             (__int64)&NPI_MS_NDIS_MODULEID,
             2LL,
             (__int64)&v8,
             v4,
             v5,
             (__int64)InterfaceLuid,
             v6,
             v7);
  if ( result < 0 )
  {
    InterfaceLuid->Value = 0LL;
  }
  return result;
}
