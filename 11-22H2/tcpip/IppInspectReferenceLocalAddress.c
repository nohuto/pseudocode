/*
 * XREFs of IppInspectReferenceLocalAddress @ 0x1C0085814
 * Callers:
 *     WfpAleSetBoundLocalAddress @ 0x1C0085788 (WfpAleSetBoundLocalAddress.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C009F58C (WfpIpAddressCheckAndAdd.c)
 *     WfpAleFindAndAcquireTcb @ 0x1C01632E0 (WfpAleFindAndAcquireTcb.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C0166FEC (WfpAleReauthorizeConnectionFromContext.c)
 *     WfpAleCompleteOperation @ 0x1C016A2D0 (WfpAleCompleteOperation.c)
 *     WfpAlePendOperation @ 0x1C016A740 (WfpAlePendOperation.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C0048A0C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C0048AF8 (IppDereferenceCompartment.c)
 *     IppFindLocalAddress @ 0x1C0049060 (IppFindLocalAddress.c)
 */

__int64 __fastcall IppInspectReferenceLocalAddress(int a1, int a2, __int64 *a3)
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
    result = (__int64)IppFindCompartmentById((__int64)v8, a2);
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
