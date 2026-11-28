/*
 * XREFs of ConvertInterfaceIndexToLuid @ 0x1C009DD40
 * Callers:
 *     InternalGetIpInterfaceEntry @ 0x1C009D800 (InternalGetIpInterfaceEntry.c)
 *     IpIpsProviderAttachToInterface @ 0x1C0185A90 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C0186140 (IpIpsProviderDetachFromInterface.c)
 *     InternalGetIfEntry2Ex @ 0x1C01BFA04 (InternalGetIfEntry2Ex.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertInterfaceIndexToLuid(NET_IFINDEX InterfaceIndex, PNET_LUID InterfaceLuid)
{
  NTSTATUS result; // eax
  NET_IFINDEX v4; // [rsp+60h] [rbp+8h] BYREF

  v4 = InterfaceIndex;
  if ( !InterfaceLuid )
    return -1073741811;
  result = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 2LL, &v4, 4, 2, InterfaceLuid, 8, 0);
  if ( result < 0 )
    InterfaceLuid->Value = 0LL;
  return result;
}
