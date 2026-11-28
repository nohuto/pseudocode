/*
 * XREFs of Ipv6pUpdateSitePrefix @ 0x1C01A9974
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C00049DC (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01A87AC (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     CopyPrefix @ 0x1C009BD3C (CopyPrefix.c)
 *     IppAddSitePrefixEntry @ 0x1C00AAB40 (IppAddSitePrefixEntry.c)
 *     IppNotifySitePrefixChange @ 0x1C00AABEC (IppNotifySitePrefixChange.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C0177D7C (IppRefreshSitePrefixLifetimeHelper.c)
 */

void __fastcall Ipv6pUpdateSitePrefix(int a1, __int64 *a2, char *a3, unsigned __int8 a4, int a5, int a6)
{
  __int64 v6; // rbx
  unsigned __int8 v7; // bp
  KSPIN_LOCK *v10; // r15
  __int64 v11; // rbx
  unsigned __int64 v12; // rsi
  __int64 v13; // r14
  char v14; // bp
  unsigned int v15; // eax
  __int64 Pool2; // rax
  __int64 v17; // r8
  __int128 v18; // xmm0
  char v19; // [rsp+20h] [rbp-68h]
  KIRQL NewIrql; // [rsp+22h] [rbp-66h]
  __int64 v22; // [rsp+28h] [rbp-60h]
  __int128 v23; // [rsp+30h] [rbp-58h] BYREF

  v6 = *a2;
  v7 = a4;
  v19 = 1;
  v23 = 0LL;
  CopyPrefix((__int64)&v23, a3, a4, 0x10u);
  v10 = (KSPIN_LOCK *)(v6 + 640);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 640));
  v22 = v6 + 648;
  v11 = *(_QWORD *)(v6 + 648);
  v12 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v11 == v22 )
    goto LABEL_13;
  do
  {
    v13 = *(_QWORD *)v11;
    v14 = 0;
    if ( *(__int64 **)(v11 + 16) == a2
      && *(_OWORD *)(v11 + 38) == v23
      && *(_BYTE *)(v11 + 36) == a4
      && *(_DWORD *)(v11 + 56) == a1 )
    {
      v19 = 0;
      v14 = 1;
      *(_DWORD *)(v11 + 32) = a6;
      *(_DWORD *)(v11 + 24) = v12;
      *(_DWORD *)(v11 + 28) = a5;
    }
    if ( IppRefreshSitePrefixLifetimeHelper(v12, (__int64)v10, v11, 0xFFFFFFFF) && v14 )
      IppNotifySitePrefixChange(v11, 0);
    v11 = v13;
  }
  while ( v13 != v22 );
  if ( v19 )
  {
    v7 = a4;
LABEL_13:
    if ( a5 )
    {
      if ( !*(_BYTE *)(*(_QWORD *)(*a2 + 40) + 19722LL)
        || (a1 ? (v15 = *((_DWORD *)a2 + 133)) : (v15 = *((_DWORD *)a2 + 132)), v15 < 0xA) )
      {
        Pool2 = ExAllocatePool2(64LL, 64LL, 1735290953LL);
        if ( Pool2 )
        {
          _InterlockedIncrement((volatile signed __int32 *)a2 + 38);
          v18 = v23;
          *(_DWORD *)(Pool2 + 32) = a6;
          *(_OWORD *)(Pool2 + 38) = v18;
          *(_QWORD *)(Pool2 + 16) = a2;
          *(_DWORD *)(Pool2 + 24) = v12;
          *(_DWORD *)(Pool2 + 28) = a5;
          *(_BYTE *)(Pool2 + 36) = v7;
          *(_DWORD *)(Pool2 + 56) = a1;
          IppAddSitePrefixEntry((__int64)v10, Pool2);
        }
        else if ( byte_1C0219083 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v17,
            L"site prefix entry (IPNG)");
        }
      }
    }
  }
  KeReleaseSpinLock(v10, NewIrql);
}
