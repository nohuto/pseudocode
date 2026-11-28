/*
 * XREFs of IppIpsFindNextHopWithRestrictions @ 0x1C0196ED8
 * Callers:
 *     IpIpsProviderFindNextHop @ 0x1C0194B30 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C004E4A8 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x1C0099BE8 (IppDereferenceRoute.c)
 *     IppAllocateAndInitializeRouteLookupContext @ 0x1C00B4F8C (IppAllocateAndInitializeRouteLookupContext.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00B4FE4 (IppCleanupRouteListInLookupContext.c)
 *     IppGetRouteKey @ 0x1C00B50AC (IppGetRouteKey.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFindNextHopAtDpcForForwarding @ 0x1C01840AC (IppFindNextHopAtDpcForForwarding.c)
 */

__int64 __fastcall IppIpsFindNextHopWithRestrictions(
        __int64 a1,
        _QWORD *a2,
        int a3,
        char *a4,
        __int64 a5,
        unsigned int a6,
        char a7,
        int *a8,
        volatile signed __int32 **a9)
{
  int v9; // esi
  _QWORD *v10; // rdi
  int NextHopAtDpcForForwarding; // r12d
  __int64 v12; // rax
  __int64 v13; // r8
  void *v14; // r14
  void **v16; // r15
  void *v17; // rcx
  char v18; // cl
  volatile signed __int32 *v19; // rsi
  void **v20; // rax
  __int64 v21; // rdi
  bool v22; // zf
  volatile signed __int32 v23; // eax
  char v24; // al
  __int64 v25; // [rsp+70h] [rbp-90h] BYREF
  int v26; // [rsp+78h] [rbp-88h]
  _QWORD *v27; // [rsp+80h] [rbp-80h]
  int v28; // [rsp+88h] [rbp-78h] BYREF
  volatile signed __int32 *v29; // [rsp+90h] [rbp-70h] BYREF
  int *v30; // [rsp+98h] [rbp-68h]
  __int64 v31; // [rsp+A0h] [rbp-60h]
  char *v32; // [rsp+A8h] [rbp-58h]
  volatile signed __int32 **v33; // [rsp+B0h] [rbp-50h]
  _OWORD v34[3]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v35[80]; // [rsp+F0h] [rbp-10h] BYREF

  v9 = a3;
  v10 = a2;
  v30 = a8;
  NextHopAtDpcForForwarding = -1073741275;
  v31 = a1;
  v32 = a4;
  v26 = a3;
  *a9 = 0LL;
  v27 = a2;
  v33 = a9;
  v29 = 0LL;
  v28 = 0;
  v12 = IppAllocateAndInitializeRouteLookupContext();
  v14 = (void *)v12;
  if ( !v12 )
  {
    if ( byte_1C0222703 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v13,
        L"IPS route lookup context (IPNG)");
    return 3221225626LL;
  }
  v16 = (void **)(v12 + 24);
  while ( 1 )
  {
    v25 = 0LL;
    v17 = *v16;
    if ( *v16 == v16 )
    {
      if ( a5 )
        v18 = *(_DWORD *)(a5 + 8) != v9;
      else
        v18 = 0;
      NextHopAtDpcForForwarding = IppFindNextHopAtDpcForForwarding(
                                    (int)"IppIpsFindNextHopWithRestrictions",
                                    v10,
                                    v32,
                                    0LL,
                                    a5,
                                    a6,
                                    (__int64)v14,
                                    v18,
                                    *(_BYTE *)(v31 + 65),
                                    v30,
                                    &v29,
                                    (char *)&v28,
                                    &v25);
      if ( NextHopAtDpcForForwarding < 0 )
        goto LABEL_40;
      v19 = v29;
    }
    else
    {
      if ( *((void ***)v17 + 1) != v16 || (v20 = *(void ***)v17, *(void **)(*(_QWORD *)v17 + 8LL) != v17) )
        __fastfail(3u);
      *v16 = v20;
      v20[1] = v16;
      v21 = v25;
      if ( *((_QWORD *)v17 + 2) )
        v21 = *((_QWORD *)v17 + 2);
      v25 = v21;
      v22 = (*((_BYTE *)v17 + 40) & 1) == 0;
      v19 = (volatile signed __int32 *)*((_QWORD *)v17 + 3);
      v29 = v19;
      if ( v22 )
        goto LABEL_20;
      ExFreePoolWithTag(v17, 0);
    }
    v21 = v25;
LABEL_20:
    if ( (a7 & 1) != 0 )
    {
      v23 = *v19;
      if ( *v19 == 1634496585 )
        goto LABEL_27;
      if ( !v21 || !*(_QWORD *)(v21 + 144) )
        goto LABEL_24;
    }
    if ( (a7 & 2) == 0 )
      break;
    if ( v21 )
    {
      if ( (int *)v27[5] == &Ipv4Global )
      {
        memset(v34, 0, sizeof(v34));
        IppGetRouteKey(v21, (__int64)v34);
        v24 = BYTE8(v34[0]);
      }
      else
      {
        memset(v35, 0, 0x48uLL);
        IppGetRouteKey(v21, (__int64)v35);
        v24 = v35[20];
      }
      v21 = v25;
      if ( !v24 )
        break;
    }
    v23 = *v19;
LABEL_24:
    if ( v23 == 1634496585 )
    {
LABEL_27:
      IppDereferenceLocalAddress((__int64)v19);
      goto LABEL_28;
    }
    if ( v23 != 1701736521 )
      goto LABEL_29;
    IppDereferenceNeighbor((__int64)v19);
LABEL_28:
    v21 = v25;
LABEL_29:
    v9 = v26;
    if ( v21 )
      IppDereferenceRoute(v21);
    v10 = v27;
  }
  *v33 = v19;
  if ( v21 )
    IppDereferenceRoute(v21);
LABEL_40:
  IppCleanupRouteListInLookupContext((__int64)v14);
  ExFreePoolWithTag(v14, 0);
  return (unsigned int)NextHopAtDpcForForwarding;
}
