/*
 * XREFs of IppInspectReferenceLocalAddress @ 0x1C00028D4
 * Callers:
 *     WfpAleSetBoundLocalAddress @ 0x1C0002848 (WfpAleSetBoundLocalAddress.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C00A80BC (WfpIpAddressCheckAndAdd.c)
 *     WfpAleFindAndAcquireTcb @ 0x1C01542A0 (WfpAleFindAndAcquireTcb.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C0158848 (WfpAleReauthorizeConnectionFromContext.c)
 *     WfpAleCompleteOperation @ 0x1C015BCD0 (WfpAleCompleteOperation.c)
 *     WfpAlePendOperation @ 0x1C015C300 (WfpAlePendOperation.c)
 * Callees:
 *     IppFindLocalAddress @ 0x1C0067010 (IppFindLocalAddress.c)
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C0071160 (IppFindCompartmentById.c)
 */

__int64 __fastcall IppInspectReferenceLocalAddress(int a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 result; // rax
  int *v8; // rcx
  void *v9; // rsi
  __int64 LocalAddress; // rdi

  v5 = *a3;
  if ( v5 )
  {
    v6 = *(_QWORD *)(v5 + 32);
    result = _InterlockedExchangeAdd64(
               (volatile signed __int64 *)(*(_QWORD *)v6
                                         + (unsigned int)(*(_DWORD *)(v6 + 16)
                                                        * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v6 + 20)))),
               2uLL);
    if ( (result & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 24), 2uLL);
  }
  else
  {
    v8 = &Ipv4Global;
    if ( a1 )
      v8 = &Ipv6Global;
    result = IppFindCompartmentById(v8);
    v9 = (void *)result;
    if ( result )
    {
      LocalAddress = IppFindLocalAddress(result, a3);
      result = IppDereferenceCompartment(v9);
      if ( LocalAddress )
        *a3 = LocalAddress;
    }
  }
  return result;
}
