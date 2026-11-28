/*
 * XREFs of IpNlpValidateLocalAddress @ 0x1C00C41C0
 * Callers:
 *     InetValidateLocalAddressAf @ 0x1C00C4154 (InetValidateLocalAddressAf.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     IppFindAddressInScopeEx @ 0x1C00708B4 (IppFindAddressInScopeEx.c)
 *     IppFindOrCreateLocalEphemeralAddress @ 0x1C017E008 (IppFindOrCreateLocalEphemeralAddress.c)
 */

char __fastcall IpNlpValidateLocalAddress(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 AddressInScope; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rdx
  int *v7; // r9
  int v8; // eax
  _QWORD *v9; // rdx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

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
                     **(_QWORD **)(v1 + 16));
  v5 = AddressInScope;
  if ( AddressInScope && *(_DWORD *)(AddressInScope + 24) == 1 && *(int *)(AddressInScope + 104) < 3 )
  {
    IppDereferenceLocalAddress(AddressInScope);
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
  v6 = *(_QWORD **)(v1 + 8);
  if ( *(_DWORD *)(v6[6] + 20LL) == 24 )
  {
    v7 = **(int ***)(v1 + 16);
    if ( *(int **)(*v6 + 40LL) == &Ipv4Global && *(_BYTE *)v7 == 127 )
    {
      v8 = *v7;
      if ( *v7 != in4addr_loopback
        && v8 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
        && v8 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
      {
        IppFindOrCreateLocalEphemeralAddress(**(_QWORD **)(v1 + 16), v6, &v10);
        v5 = v10;
      }
    }
  }
  if ( v5 )
    goto LABEL_18;
  return 0;
}
