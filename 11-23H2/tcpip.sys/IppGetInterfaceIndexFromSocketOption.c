/*
 * XREFs of IppGetInterfaceIndexFromSocketOption
 * Callers:
 *     IpNlpSetSessionInfo
 * Callees:
 *     IppCanonicalizeScopeId
 *     IppDereferenceLocalAddress
 *     IppFindAddressInScopeEx
 */

__int64 __fastcall IppGetInterfaceIndexFromSocketOption(__int64 a1, unsigned int *a2, _DWORD *a3)
{
  char *AddressInScope; // rax
  unsigned int v8; // eax
  ULONG Value; // [rsp+38h] [rbp+10h] BYREF

  if ( !*(_BYTE *)a2 )
  {
    *a3 = _byteswap_ulong(*a2);
    return 0LL;
  }
  Value = scopeid_unspecified.Value;
  IppCanonicalizeScopeId(a1, (const IN6_ADDR *)a2, (int *)&Value);
  AddressInScope = IppFindAddressInScopeEx(a1, Value, (char *)a2);
  if ( AddressInScope )
  {
    if ( *((_DWORD *)AddressInScope + 6) != 1 || *((int *)AddressInScope + 26) >= 3 )
    {
      *a3 = *(_DWORD *)(*((_QWORD *)AddressInScope + 1) + 8LL);
      IppDereferenceLocalAddress((__int64)AddressInScope);
      return 0LL;
    }
    IppDereferenceLocalAddress((__int64)AddressInScope);
  }
  if ( *(int **)(a1 + 40) == &Ipv4Global && *(_BYTE *)a2 == 127 )
  {
    v8 = *a2;
    if ( *a2 != in4addr_loopback
      && v8 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
      && v8 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
    {
      *a3 = *(_DWORD *)(a1 + 28);
      return 0LL;
    }
  }
  return 3221225793LL;
}
