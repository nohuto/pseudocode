/*
 * XREFs of IpNlpValidateLocalAddress
 * Callers:
 *     InetValidateLocalAddressAf
 * Callees:
 *     CarAcquireCacheAwareReference
 *     IppDereferenceLocalAddress
 *     IppFindAddressInScopeEx
 *     IppFindOrCreateLocalEphemeralAddress
 */

char __fastcall IpNlpValidateLocalAddress(_QWORD *a1)
{
  __int64 v1; // rbx
  char *AddressInScope; // rax
  char *v5; // rcx
  __int64 v6; // rdx
  int *v7; // r9
  int v8; // eax
  _QWORD *v9; // rdx
  char *v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1[3];
  if ( (*(_BYTE *)(v1 + 56) & 0x20) == 0 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v1 + 32), 1);
    _InterlockedExchangeAdd(
      (volatile signed __int32 *)(*(_QWORD *)*a1 + 72LL * *(unsigned __int16 *)(*(_QWORD *)(*a1 + 40LL) + 4LL) + 556),
      2u);
    return 1;
  }
  AddressInScope = IppFindAddressInScopeEx(
                     **(_QWORD **)(v1 + 8),
                     *(_DWORD *)(*(_QWORD *)(v1 + 16) + 8LL),
                     **(char ***)(v1 + 16));
  v5 = AddressInScope;
  if ( AddressInScope && *((_DWORD *)AddressInScope + 6) == 1 && *((int *)AddressInScope + 26) < 3 )
  {
    IppDereferenceLocalAddress((__int64)AddressInScope);
    v5 = 0LL;
    v10 = 0LL;
  }
  else
  {
    v10 = AddressInScope;
    if ( AddressInScope )
    {
LABEL_18:
      v9 = (_QWORD *)*a1;
      a1[3] = v5;
      _InterlockedExchangeAdd((volatile signed __int32 *)(*v9 + 72LL * *(unsigned __int16 *)(v9[5] + 4LL) + 556), 2u);
      return 1;
    }
  }
  v6 = *(_QWORD *)(v1 + 8);
  if ( *(_DWORD *)(*(_QWORD *)(v6 + 48) + 20LL) == 24 )
  {
    v7 = **(int ***)(v1 + 16);
    if ( *(int **)(*(_QWORD *)v6 + 40LL) == &Ipv4Global && *(_BYTE *)v7 == 127 )
    {
      v8 = *v7;
      if ( *v7 != in4addr_loopback
        && v8 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
        && v8 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
      {
        IppFindOrCreateLocalEphemeralAddress(**(char ***)(v1 + 16), (unsigned int *)v6, &v10);
        v5 = v10;
      }
    }
  }
  if ( v5 )
  {
    goto LABEL_18;
  }
  return 0;
}
