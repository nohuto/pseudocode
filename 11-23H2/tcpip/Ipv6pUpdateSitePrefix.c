/*
 * XREFs of Ipv6pUpdateSitePrefix @ 0x1C001A064
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001A4FC (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01B5CEC (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0015D8C (IppTimerUpdateNextExpirationTick.c)
 *     IppNotifySitePrefixChange @ 0x1C001975C (IppNotifySitePrefixChange.c)
 *     IppRemoveSitePrefixEntry @ 0x1C008A03C (IppRemoveSitePrefixEntry.c)
 *     IppAddSitePrefixEntry @ 0x1C00A39CC (IppAddSitePrefixEntry.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 */

void __fastcall Ipv6pUpdateSitePrefix(int a1, __int64 *a2, char *a3, unsigned __int8 a4, int a5, int a6)
{
  __int64 v6; // rbx
  unsigned __int8 v8; // bp
  char *v10; // rcx
  __int64 v12; // r9
  int v13; // r10d
  unsigned int v14; // eax
  signed __int64 v16; // r8
  char v17; // dl
  KSPIN_LOCK *v18; // r12
  char *v19; // rbx
  unsigned __int64 v20; // rdi
  __int64 v21; // r12
  char *v22; // r14
  char v23; // bp
  unsigned int v24; // ecx
  unsigned int v25; // eax
  int v26; // ecx
  unsigned int v27; // eax
  unsigned int v28; // edx
  unsigned int v29; // eax
  unsigned int v30; // edx
  int v31; // ecx
  unsigned int v32; // eax
  __int64 Pool2; // rax
  __int64 v34; // r8
  __int128 v35; // xmm0
  char v36; // [rsp+20h] [rbp-78h]
  KIRQL NewIrql; // [rsp+22h] [rbp-76h]
  __int64 v39; // [rsp+28h] [rbp-70h]
  char *v40; // [rsp+30h] [rbp-68h]
  PKSPIN_LOCK SpinLock; // [rsp+38h] [rbp-60h]
  __int128 v42; // [rsp+40h] [rbp-58h] BYREF

  v6 = *a2;
  v8 = a4;
  v10 = a3;
  v36 = 1;
  v39 = *a2;
  v12 = a4 >> 3;
  v13 = a4 & 7;
  v14 = 0;
  v16 = (char *)&v42 - a3;
  v42 = 0LL;
  do
  {
    if ( v14 >= (unsigned int)v12 )
      v17 = 0;
    else
      v17 = *v10;
    v10[v16] = v17;
    ++v14;
    ++v10;
  }
  while ( v14 < 0x10 );
  if ( v13 )
    *((_BYTE *)&v42 + v12) = a3[v12] & (-1 << (8 - v13));
  v18 = (KSPIN_LOCK *)(v6 + 640);
  SpinLock = (PKSPIN_LOCK)(v6 + 640);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 640));
  v40 = (char *)(v6 + 648);
  v19 = *(char **)(v6 + 648);
  v20 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v19 == v40 )
    goto LABEL_34;
  v21 = *((_QWORD *)&v42 + 1);
  do
  {
    v22 = *(char **)v19;
    v23 = 0;
    if ( *((__int64 **)v19 + 2) == a2
      && *(_QWORD *)(v19 + 46) == v21
      && *(_QWORD *)(v19 + 38) == (_QWORD)v42
      && v19[36] == a4
      && *((_DWORD *)v19 + 14) == a1 )
    {
      v36 = 0;
      v23 = 1;
      *((_DWORD *)v19 + 8) = a6;
      *((_DWORD *)v19 + 6) = v20;
      *((_DWORD *)v19 + 7) = a5;
    }
    v24 = *((_DWORD *)v19 + 7);
    if ( v24 == -1 )
    {
      v26 = -1;
    }
    else
    {
      v25 = v20 - *((_DWORD *)v19 + 6);
      if ( v25 >= v24 )
        v26 = 0;
      else
        v26 = v24 - v25;
    }
    v27 = *((_DWORD *)v19 + 8);
    *((_DWORD *)v19 + 7) = v26;
    if ( v27 == -1 )
    {
      v29 = -1;
    }
    else
    {
      v28 = v20 - *((_DWORD *)v19 + 6);
      if ( v28 >= v27 )
        v29 = 0;
      else
        v29 = v27 - v28;
    }
    *((_DWORD *)v19 + 6) = v20;
    if ( v29 > v26 )
      v29 = v26;
    *((_DWORD *)v19 + 8) = v29;
    if ( v26 )
    {
      v30 = v26 + v20;
      if ( v26 > 0 )
      {
        if ( v30 )
        {
          v31 = *(_DWORD *)(v39 + 672);
          if ( !v31 || (int)(v30 - v31) < 0 )
          {
            *(_DWORD *)(v39 + 672) = v30;
            IppTimerUpdateNextExpirationTick(v20, v30);
          }
        }
      }
      if ( v23 )
        IppNotifySitePrefixChange((__int64)v19, 0);
    }
    else
    {
      IppRemoveSitePrefixEntry(v19);
    }
    v19 = v22;
  }
  while ( v22 != v40 );
  v18 = SpinLock;
  if ( v36 )
  {
    v8 = a4;
LABEL_34:
    if ( a5 )
    {
      if ( !*(_BYTE *)(*(_QWORD *)(*a2 + 40) + 19722LL)
        || (a1 ? (v32 = *((_DWORD *)a2 + 133)) : (v32 = *((_DWORD *)a2 + 132)), v32 < 0xA) )
      {
        Pool2 = ExAllocatePool2(64LL, 64LL, 1735290953LL);
        if ( Pool2 )
        {
          _InterlockedIncrement((volatile signed __int32 *)a2 + 38);
          v35 = v42;
          *(_DWORD *)(Pool2 + 32) = a6;
          *(_OWORD *)(Pool2 + 38) = v35;
          *(_QWORD *)(Pool2 + 16) = a2;
          *(_DWORD *)(Pool2 + 24) = v20;
          *(_DWORD *)(Pool2 + 28) = a5;
          *(_BYTE *)(Pool2 + 36) = v8;
          *(_DWORD *)(Pool2 + 56) = a1;
          IppAddSitePrefixEntry(v18, Pool2);
        }
        else if ( byte_1C0222703 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v34,
            L"site prefix entry (IPNG)");
        }
      }
    }
  }
  KeReleaseSpinLock(v18, NewIrql);
}
