/*
 * XREFs of IppNotifySitePrefixChange @ 0x1C00AABEC
 * Callers:
 *     IppRemoveSitePrefixEntry @ 0x1C0091A74 (IppRemoveSitePrefixEntry.c)
 *     IppAddSitePrefixEntry @ 0x1C00AAB40 (IppAddSitePrefixEntry.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C01A9974 (Ipv6pUpdateSitePrefix.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     IppDereferenceNsiClientContext @ 0x1C00963CC (IppDereferenceNsiClientContext.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

void __fastcall IppNotifySitePrefixChange(__int64 a1, int a2)
{
  volatile signed __int32 *v3; // rsi
  __int64 v5; // rbx
  __int64 Pool2; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  _OWORD *v9; // rax

  v3 = *(volatile signed __int32 **)(a1 + 16);
  v5 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  if ( *(_DWORD *)(a1 + 56) == 1 && RoReferenceEx((volatile signed __int32 *)(v5 + 19536)) )
  {
    if ( *(_BYTE *)(*(_QWORD *)(v5 + 19528) + 52LL) )
    {
      Pool2 = ExAllocatePool2(64LL, 120LL, 1953386569LL);
      v7 = Pool2;
      if ( Pool2 )
      {
        v9 = (_OWORD *)(Pool2 + 56);
        *(_DWORD *)(v7 + 24) = a2;
        *(_QWORD *)(v7 + 16) = v9;
        *(_QWORD *)(v7 + 8) = IppNotifySitePrefixChangeAtPassive;
        _InterlockedIncrement(v3 + 38);
        *v9 = *(_OWORD *)a1;
        v9[1] = *(_OWORD *)(a1 + 16);
        v9[2] = *(_OWORD *)(a1 + 32);
        v9[3] = *(_OWORD *)(a1 + 48);
        NetioInsertWorkQueue(*(_QWORD *)v3 + 80LL, v7);
      }
      else
      {
        IppDereferenceNsiClientContext(v5);
        if ( byte_1C0219083 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v8,
            L"site prefix change notify workitem (IPNG)");
      }
    }
    else
    {
      IppDereferenceNsiClientContext(v5);
    }
  }
}
