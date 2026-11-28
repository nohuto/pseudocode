/*
 * XREFs of Ipv6pNotifyRouterInformationChange @ 0x1C01B4610
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001A4FC (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pResetAutoConfiguredDnsSettings @ 0x1C0094770 (Ipv6pResetAutoConfiguredDnsSettings.c)
 *     Ipv6pRouterDnsTimeout @ 0x1C00D3798 (Ipv6pRouterDnsTimeout.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     IppDereferenceNsiClientContext @ 0x1C00ABC34 (IppDereferenceNsiClientContext.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C01564B4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

void __fastcall Ipv6pNotifyRouterInformationChange(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  __int64 Pool2; // rax
  __int64 v7; // r8

  v5 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( RoReferenceEx((volatile signed __int32 *)(v5 + 19536)) )
  {
    if ( *(_BYTE *)(*(_QWORD *)(v5 + 19528) + 53LL) )
    {
      Pool2 = ExAllocatePool2(64LL, 56LL, 1953386569LL);
      if ( Pool2 )
      {
        *(_DWORD *)(Pool2 + 24) = 0;
        *(_QWORD *)(Pool2 + 16) = a1;
        *(_QWORD *)(Pool2 + 8) = Ipv6pNotifyRouterInformationChangeWorker;
        if ( a3 )
        {
          *(_OWORD *)(Pool2 + 32) = *(_OWORD *)a3;
          *(_QWORD *)(Pool2 + 48) = *(_QWORD *)(a3 + 16);
        }
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 152));
        NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, Pool2);
        if ( byte_1C022174B < 0 )
          McTemplateK0qqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &IP_ROUTER_INFORMATION_CHANGE_NOTIFICATION,
            &MICROSOFT_TCPIP_PROVIDER,
            *(_DWORD *)(a1 + 8),
            **(_DWORD **)a1,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
            1);
      }
      else
      {
        IppDereferenceNsiClientContext(v5);
        if ( byte_1C0221743 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v7,
            L"IPv6 router information change workitem (IPNG)");
      }
    }
    else
    {
      IppDereferenceNsiClientContext(v5);
    }
  }
}
