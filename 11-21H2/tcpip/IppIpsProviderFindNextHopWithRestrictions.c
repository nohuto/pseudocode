/*
 * XREFs of IppIpsProviderFindNextHopWithRestrictions @ 0x1C0189F5C
 * Callers:
 *     IpIpsProviderFindNextHop @ 0x1C01863B0 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     IppFindNextHopAtDpc @ 0x1C0037010 (IppFindNextHopAtDpc.c)
 *     IppDereferenceRoute @ 0x1C003E834 (IppDereferenceRoute.c)
 *     IppGetRouteKey @ 0x1C0041F60 (IppGetRouteKey.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00421D8 (IppCleanupRouteListInLookupContext.c)
 *     IppAllocateAndInitializeRouteLookupContext @ 0x1C0042408 (IppAllocateAndInitializeRouteLookupContext.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppIpsProviderFindNextHopWithRestrictions(
        __int64 a1,
        char *a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        unsigned int a6,
        volatile signed __int32 **a7)
{
  char *v8; // rdi
  int NextHopAtDpc; // r15d
  __int64 v11; // rax
  __int64 v12; // r8
  void *v13; // rsi
  void **v15; // r14
  void *v16; // r8
  void **v17; // rax
  __int64 v18; // rdi
  volatile signed __int32 *v19; // rcx
  volatile signed __int32 v20; // eax
  char v21; // al
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v23; // [rsp+58h] [rbp-A8h] BYREF
  char *v24; // [rsp+60h] [rbp-A0h]
  char v25[8]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v26; // [rsp+70h] [rbp-90h]
  _OWORD v27[3]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v28[80]; // [rsp+B0h] [rbp-50h] BYREF

  v26 = a3;
  v8 = a2;
  v24 = a2;
  v23 = 0LL;
  *a7 = 0LL;
  NextHopAtDpc = -1073741275;
  *(_DWORD *)v25 = 0;
  v11 = IppAllocateAndInitializeRouteLookupContext();
  v13 = (void *)v11;
  if ( !v11 )
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v12,
        L"IPS route lookup context (IPNG)");
    return 3221225626LL;
  }
  v15 = (void **)(v11 + 24);
  while ( 1 )
  {
    v22 = 0LL;
    v16 = *v15;
    if ( *v15 == v15 )
    {
      NextHopAtDpc = IppFindNextHopAtDpc((_QWORD *)a1, v8, 0LL, v26, a4, a6, (__int64)v13, &v23, v25, &v22);
      if ( NextHopAtDpc < 0 )
        goto LABEL_37;
    }
    else
    {
      if ( *((void ***)v16 + 1) != v15 || (v17 = *(void ***)v16, *(void **)(*(_QWORD *)v16 + 8LL) != v16) )
        __fastfail(3u);
      *v15 = v17;
      v17[1] = v15;
      v18 = v22;
      if ( *((_QWORD *)v16 + 2) )
        v18 = *((_QWORD *)v16 + 2);
      v22 = v18;
      v19 = (volatile signed __int32 *)*((_QWORD *)v16 + 3);
      v23 = v19;
      if ( (*((_BYTE *)v16 + 40) & 1) == 0 )
        goto LABEL_17;
      ExFreePoolWithTag(v16, 0);
    }
    v18 = v22;
    v19 = v23;
LABEL_17:
    if ( (a5 & 1) != 0 )
    {
      v20 = *v19;
      if ( *v19 == 1634496585 )
        goto LABEL_24;
      if ( !v18 || !*(_QWORD *)(v18 + 144) )
        goto LABEL_21;
    }
    if ( (a5 & 2) == 0 )
      break;
    if ( v18 )
    {
      if ( *(int **)(a1 + 40) == &Ipv4Global )
      {
        memset(v27, 0, sizeof(v27));
        IppGetRouteKey(v18, (__int64)v27);
        v21 = BYTE8(v27[0]);
      }
      else
      {
        memset(v28, 0, 0x48uLL);
        IppGetRouteKey(v18, (__int64)v28);
        v21 = v28[20];
      }
      v19 = v23;
      v18 = v22;
      if ( !v21 )
        break;
    }
    v20 = *v19;
LABEL_21:
    if ( v20 == 1634496585 )
    {
LABEL_24:
      IppDereferenceLocalAddress((__int64)v19);
      goto LABEL_25;
    }
    if ( v20 != 1701736521 )
      goto LABEL_26;
    IppDereferenceNeighbor((__int64)v19);
LABEL_25:
    v18 = v22;
LABEL_26:
    if ( v18 )
      IppDereferenceRoute(v18);
    v8 = v24;
  }
  *a7 = v19;
  if ( v18 )
    IppDereferenceRoute(v18);
LABEL_37:
  IppCleanupRouteListInLookupContext((__int64)v13);
  ExFreePoolWithTag(v13, 0);
  return (unsigned int)NextHopAtDpc;
}
