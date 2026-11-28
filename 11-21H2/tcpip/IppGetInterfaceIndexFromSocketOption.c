/*
 * XREFs of IppGetInterfaceIndexFromSocketOption @ 0x1C008C098
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0055CD0 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppCanonicalizeScopeId @ 0x1C0067088 (IppCanonicalizeScopeId.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppFindAddressInScopeEx @ 0x1C00708B4 (IppFindAddressInScopeEx.c)
 */

__int64 __fastcall IppGetInterfaceIndexFromSocketOption(__int64 a1, unsigned int *a2, _DWORD *a3)
{
  __int64 AddressInScope; // rax
  unsigned int v8; // eax
  ULONG Value; // [rsp+38h] [rbp+10h] BYREF

  if ( !*(_BYTE *)a2 )
  {
    *a3 = _byteswap_ulong(*a2);
    return 0LL;
  }
  Value = scopeid_unspecified.Value;
  IppCanonicalizeScopeId((int *)a1, (const IN6_ADDR *)a2, (int *)&Value);
  AddressInScope = IppFindAddressInScopeEx(a1, Value, (__int64)a2);
  if ( AddressInScope )
  {
    if ( *(_DWORD *)(AddressInScope + 24) != 1 || *(int *)(AddressInScope + 104) >= 3 )
    {
      *a3 = *(_DWORD *)(*(_QWORD *)(AddressInScope + 8) + 8LL);
      IppDereferenceLocalAddress(AddressInScope);
      return 0LL;
    }
    IppDereferenceLocalAddress(AddressInScope);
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
