/*
 * XREFs of Ipv6pNotifyRouterInformationChange
 * Callers:
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pResetAutoConfiguredDnsSettings
 *     Ipv6pRouterDnsTimeout
 * Callees:
 *     IppDereferenceNsiClientContext
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     RoReferenceEx
 */

void __fastcall Ipv6pNotifyRouterInformationChange(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  _DWORD *Pool2; // rax
  __int64 v7; // r8

  v5 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( RoReferenceEx((volatile signed __int32 *)(v5 + 19536)) )
  {
    if ( *(_BYTE *)(*(_QWORD *)(v5 + 19528) + 53LL) )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'tnPI');
      if ( Pool2 )
      {
        Pool2[6] = 0;
        *((_QWORD *)Pool2 + 2) = a1;
        *((_QWORD *)Pool2 + 1) = Ipv6pNotifyRouterInformationChangeWorker;
        if ( a3 )
        {
          *((_OWORD *)Pool2 + 2) = *(_OWORD *)a3;
          *((_QWORD *)Pool2 + 6) = *(_QWORD *)(a3 + 16);
        }
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 152));
        NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, (__int64)Pool2);
        if ( unk_1C022270B < 0 )
        {
          McTemplateK0qqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &IP_ROUTER_INFORMATION_CHANGE_NOTIFICATION,
            &MICROSOFT_TCPIP_PROVIDER,
            *(_DWORD *)(a1 + 8),
            **(_DWORD **)a1,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
            1);
        }
      }
      else
      {
        IppDereferenceNsiClientContext(v5);
        if ( unk_1C0222703 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v7,
            L"IPv6 router information change workitem (IPNG)");
        }
      }
    }
    else
    {
      IppDereferenceNsiClientContext(v5);
    }
  }
}
