/*
 * XREFs of IPsecIsChecksumOffloadCoexistenceSupported
 * Callers:
 *     IPsecDoesIPsecInterfereWithL4Xsum
 * Callees:
 *     IPSecDeRefItomIf
 *     IPSecFindAndRefUpInterface
 *     IPSecIsInterfaceTCPxsumAndOffloadCoexistCapable
 *     IPSecIsInterfaceUDPxsumAndOffloadCoexistCapable
 */

bool __fastcall IPsecIsChecksumOffloadCoexistenceSupported(__int64 *a1, int a2)
{
  __int16 v2; // di
  bool IsInterfaceTCPxsumAndOffloadCoexistCapable; // bl
  __int64 v4; // rax
  __int64 *v5; // rcx
  __int64 *v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  v2 = a2;
  IsInterfaceTCPxsumAndOffloadCoexistCapable = 0;
  v4 = IPSecFindAndRefUpInterface(a1, a2, &v7);
  v5 = v7;
  if ( !v4 )
  {
    if ( v2 == 6 )
    {
      IsInterfaceTCPxsumAndOffloadCoexistCapable = IPSecIsInterfaceTCPxsumAndOffloadCoexistCapable((__int64)v7);
    }
    else if ( v2 == 17 )
    {
      IsInterfaceTCPxsumAndOffloadCoexistCapable = IPSecIsInterfaceUDPxsumAndOffloadCoexistCapable((__int64)v7);
    }
  }
  if ( v5 )
  {
    IPSecDeRefItomIf((__int64)v5, (PVOID *)&v7);
  }
  return IsInterfaceTCPxsumAndOffloadCoexistCapable;
}
