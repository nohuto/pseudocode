/*
 * XREFs of IppNotifySitePrefixChange @ 0x1C001975C
 * Callers:
 *     Ipv6pUpdateSitePrefix @ 0x1C001A064 (Ipv6pUpdateSitePrefix.c)
 *     IppRemoveSitePrefixEntry @ 0x1C008A03C (IppRemoveSitePrefixEntry.c)
 *     IppAddSitePrefixEntry @ 0x1C00A39CC (IppAddSitePrefixEntry.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     IppDereferenceNsiClientContext @ 0x1C00AC4B4 (IppDereferenceNsiClientContext.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 */

char __fastcall IppNotifySitePrefixChange(__int64 a1, int a2)
{
  volatile signed __int32 *v3; // rsi
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 Pool2; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  _OWORD *v10; // rax

  v3 = *(volatile signed __int32 **)(a1 + 16);
  v5 = *(_QWORD *)v3;
  v6 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  if ( *(_DWORD *)(a1 + 56) == 1 )
  {
    LOBYTE(v5) = RoReferenceEx((volatile signed __int32 *)(v6 + 19536));
    if ( (_BYTE)v5 )
    {
      if ( *(_BYTE *)(*(_QWORD *)(v6 + 19528) + 52LL) )
      {
        Pool2 = ExAllocatePool2(64LL, 120LL, 1953386569LL);
        v8 = Pool2;
        if ( Pool2 )
        {
          v10 = (_OWORD *)(Pool2 + 56);
          *(_DWORD *)(v8 + 24) = a2;
          *(_QWORD *)(v8 + 16) = v10;
          *(_QWORD *)(v8 + 8) = IppNotifySitePrefixChangeAtPassive;
          _InterlockedIncrement(v3 + 38);
          *v10 = *(_OWORD *)a1;
          v10[1] = *(_OWORD *)(a1 + 16);
          v10[2] = *(_OWORD *)(a1 + 32);
          v10[3] = *(_OWORD *)(a1 + 48);
          LOBYTE(v5) = NetioInsertWorkQueue(*(_QWORD *)v3 + 80LL, v8);
        }
        else
        {
          IppDereferenceNsiClientContext(v6);
          LOBYTE(v5) = byte_1C0222703;
          if ( byte_1C0222703 < 0 )
            LOBYTE(v5) = McTemplateK0z_EtwWriteTransfer(
                           &MICROSOFT_TCPIP_PROVIDER_Context,
                           &TCPIP_MEMORY_FAILURES,
                           v9,
                           L"site prefix change notify workitem (IPNG)");
        }
      }
      else
      {
        LOBYTE(v5) = IppDereferenceNsiClientContext(v6);
      }
    }
  }
  return v5;
}
