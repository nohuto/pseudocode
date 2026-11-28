/*
 * XREFs of Ipv6NotifyPotentialRouterChange @ 0x1C01B4038
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001A4FC (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C00913A0 (Ipv6pRouterSolicitationTimeout.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     IppDereferenceNsiClientContext @ 0x1C00AC4B4 (IppDereferenceNsiClientContext.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 */

void __fastcall Ipv6NotifyPotentialRouterChange(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 Pool2; // rax
  __int64 v6; // r8
  __int128 v7; // [rsp+20h] [rbp-28h]

  v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( RoReferenceEx((volatile signed __int32 *)(v4 + 19536)) )
  {
    if ( *(_BYTE *)(*(_QWORD *)(v4 + 19528) + 50LL) )
    {
      Pool2 = ExAllocatePool2(64LL, 96LL, 1953386569LL);
      if ( Pool2 )
      {
        *(_DWORD *)(Pool2 + 24) = 0;
        *(_QWORD *)(Pool2 + 16) = Pool2 + 56;
        *(_QWORD *)(Pool2 + 8) = Ipv6NotifyPotentialRouterChangeAtPassive;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 152));
        *(_QWORD *)(Pool2 + 80) = a1;
        *(_QWORD *)&v7 = 1LL;
        *(_OWORD *)(Pool2 + 64) = *(_OWORD *)(a2 + 30);
        *(_QWORD *)(Pool2 + 56) = *(_QWORD *)(a1 + 16);
        *((_QWORD *)&v7 + 1) = Pool2 + 88;
        *(_DWORD *)(Pool2 + 88) = *(_DWORD *)(a2 + 24);
        *(_OWORD *)(Pool2 + 32) = v7;
        *(_QWORD *)(Pool2 + 48) = 4LL;
        NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, Pool2);
      }
      else
      {
        IppDereferenceNsiClientContext(v4);
        if ( byte_1C0222703 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v6,
            L"IPv6 potential router change workitem (IPNG)");
      }
    }
    else
    {
      IppDereferenceNsiClientContext(v4);
    }
  }
}
