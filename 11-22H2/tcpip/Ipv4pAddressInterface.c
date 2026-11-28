/*
 * XREFs of Ipv4pAddressInterface @ 0x1C0094E10
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C007B190 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppUpdateUnicastRoute @ 0x1C00907DC (IppUpdateUnicastRoute.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0091548 (IppFindOrCreateLocalAddress.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C0095214 (Ipv4pConfigureIscsiInterface.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C0095B5C (IppStartLinkLocalAddressConfiguration.c)
 *     IppSetAllLocalAddressParameters @ 0x1C00AA9DC (IppSetAllLocalAddressParameters.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 *     McTemplateK0qzq_EtwWriteTransfer @ 0x1C0180318 (McTemplateK0qzq_EtwWriteTransfer.c)
 *     WPP_SF_D_IPV4_ @ 0x1C01B08B4 (WPP_SF_D_IPV4_.c)
 *     WPP_SF_D_IPV4_D @ 0x1C01B0910 (WPP_SF_D_IPV4_D.c)
 */

__int64 __fastcall Ipv4pAddressInterface(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r13
  __int64 v4; // rax
  bool v5; // zf
  char v6; // di
  __int64 v7; // rdx
  int started; // edi
  const IN_ADDR *v9; // rdx
  int v10; // edx
  int v11; // r8d
  int v12; // ecx
  unsigned int v13; // r14d
  unsigned int i; // r14d
  int v15; // r8d
  __int64 v17; // r8
  unsigned int v18; // r14d
  __int64 v19; // r12
  __int64 v20; // rdi
  __int64 v21; // rdx
  int AllParameters; // eax
  int v23; // eax
  int v24; // edx
  int v25; // ecx
  int v26; // r8d
  PVOID v27; // rcx
  unsigned int v28; // edi
  __int64 v29; // r14
  __int64 v30; // rdi
  __int64 v31; // rdx
  PDEVICE_OBJECT v32; // rcx
  int v33; // edx
  __int64 v34; // rdi
  __int64 v35; // r9
  __int64 v36; // rdx
  PDEVICE_OBJECT v37; // rcx
  int v38; // edx
  int v39; // [rsp+60h] [rbp-A0h]
  unsigned int v40; // [rsp+70h] [rbp-90h] BYREF
  __int64 v41; // [rsp+78h] [rbp-88h] BYREF
  PVOID P; // [rsp+80h] [rbp-80h] BYREF
  __int64 v43; // [rsp+88h] [rbp-78h] BYREF
  __int64 v44; // [rsp+90h] [rbp-70h] BYREF
  __int64 v45; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v47; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v48; // [rsp+C0h] [rbp-40h]
  _QWORD v49[8]; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v50; // [rsp+110h] [rbp+10h] BYREF
  __m128i v51; // [rsp+120h] [rbp+20h]
  __int128 v52; // [rsp+130h] [rbp+30h] BYREF
  __int64 v53; // [rsp+140h] [rbp+40h]
  int v54; // [rsp+148h] [rbp+48h]
  __m128i si128; // [rsp+150h] [rbp+50h] BYREF
  __m128i v56; // [rsp+160h] [rbp+60h]

  v40 = 0;
  v2 = *(_QWORD *)a1;
  v44 = 0LL;
  v47 = 0LL;
  v45 = 0LL;
  v3 = *(_QWORD *)(v2 + 40);
  v4 = *(_QWORD *)(a1 + 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v41 = 0LL;
  P = 0LL;
  v43 = 0LL;
  v5 = *(_DWORD *)(v4 + 20) == 24;
  v48 = v3;
  if ( v5 )
  {
    v6 = 1;
    *(_DWORD *)(v2 + 28) = *(_DWORD *)(a1 + 8);
  }
  else
  {
    v6 = 0;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(a1 + 400) )
    ;
  if ( v6 )
  {
    started = IppFindOrCreateLocalAddress(
                *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                (__int64)&in4addr_loopback,
                1u,
                a1,
                34,
                -1,
                -1,
                8,
                1,
                0LL,
                0,
                0LL,
                &v44);
    if ( started >= 0 )
    {
      IppDereferenceLocalAddress(v44);
      goto LABEL_8;
    }
LABEL_27:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)started;
  }
  started = IppStartLinkLocalAddressConfiguration(a1, v7);
  if ( started < 0 )
    goto LABEL_27;
  started = IppFindOrCreateLocalMulticastAddressUnderLock((__int64)&in4addr_allnodesonlink, a1, 0LL, &v47);
  if ( started < 0 )
    goto LABEL_27;
LABEL_8:
  v9 = &in4addr_any;
  if ( *(char *)(a1 + 409) >= 0 )
    v9 = &in4addr_broadcast;
  started = IppFindOrCreateLocalAddress(
              *(_QWORD *)(*(_QWORD *)a1 + 40LL),
              (__int64)v9,
              4u,
              a1,
              17,
              -1,
              -1,
              8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
              0,
              0LL,
              0,
              0LL,
              &v45);
  if ( started < 0 )
    goto LABEL_27;
  IppDereferenceLocalAddress(v45);
  if ( (*(_BYTE *)(a1 + 408) & 2) != 0 )
  {
    started = (*(__int64 (__fastcall **)(__int64))(v3 + 152))(a1);
    if ( started < 0 )
      goto LABEL_27;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  Ipv4pConfigureIscsiInterface(a1);
  if ( *(const NPI_MODULEID **)(v3 + 32) != &NPI_MS_IPV4_MODULEID )
  {
    v12 = -1073741823;
LABEL_52:
    if ( (byte_1C022174E & 1) != 0 )
      McTemplateK0qzq_EtwWriteTransfer(v12, v10, v11, *(_DWORD *)(a1 + 8), (__int64)L"IPAddress", v12);
LABEL_15:
    LOBYTE(v39) = 0;
    if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 10LL, &v41, 16, 0LL, 0, 0LL, 0, 0LL, 0, &v40, v39) < 0 )
      goto LABEL_18;
    v53 = 0LL;
    v54 = 0;
    v52 = 0LL;
    memset(v49, 0, sizeof(v49));
    v13 = 0;
    v49[0] = *(_QWORD *)(v3 + 19528);
    LODWORD(v49[3]) = 16;
    LODWORD(v49[5]) = 28;
    LODWORD(v49[6]) = 2;
    if ( !v40 )
    {
LABEL_17:
      NsiFreeTable(v41, 0LL, 0LL, 0LL);
      goto LABEL_18;
    }
    while ( 1 )
    {
      v30 = 16LL * v13;
      if ( *(_QWORD *)(v30 + v41) == *(_QWORD *)(a1 + 16) )
      {
        v31 = *(_QWORD *)(v3 + 32);
        LOWORD(v53) = -1;
        LOWORD(v54) = -1;
        *(_QWORD *)&v52 = -1LL;
        HIDWORD(v53) = -1;
        *((_QWORD *)&v52 + 1) = 0x1000000010LL;
        if ( (int)NsiGetAllParameters(0LL, v31, 10LL, v30 + v41, 16, &v52, 28, 0LL, 0, 0LL, 0) >= 0 )
        {
          v49[4] = &v52;
          v49[2] = v30 + v41;
          if ( (int)IppSetAllLocalAddressParameters(v49, 1LL, a1) >= 0 )
            goto LABEL_66;
          v32 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
          {
            goto LABEL_66;
          }
          v33 = 18;
        }
        else
        {
          v32 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
          {
            goto LABEL_66;
          }
          v33 = 17;
        }
        WPP_SF_D_IPV4_(*((_QWORD *)v32 + 3), v33, v30 + v41 + 8, *(_DWORD *)(a1 + 8), v30 + v41 + 8);
      }
LABEL_66:
      if ( ++v13 >= v40 )
        goto LABEL_17;
    }
  }
  v12 = NetioRegSyncInterface(*(_QWORD *)(a1 + 16), &Ipv4InterfaceRegKeyIPAddressMapping, 1LL, &P);
  if ( v12 < 0 )
    goto LABEL_52;
  if ( !P )
    goto LABEL_15;
  memset(v49, 0, sizeof(v49));
  v17 = *(_QWORD *)P;
  v18 = 0;
  v19 = *((_QWORD *)P + 2);
  v41 = *(_QWORD *)P;
  if ( *((_DWORD *)P + 7) )
  {
    while ( 1 )
    {
      v20 = v19 + 28LL * v18;
      v21 = 16LL * v18;
      *(_QWORD *)(v21 + v17) = *(_QWORD *)(a1 + 16);
      AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(v3 + 32), 10LL, v21 + v41, 16, v20, 28, 0LL, 0, 0LL, 0);
      if ( AllParameters < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            15LL,
            &WPP_9e152c30f99f3d4db2103cf37f0320b1_Traceguids,
            (unsigned int)AllParameters);
        }
        *(_WORD *)(v20 + 16) = -1;
        *(_WORD *)(v20 + 24) = -1;
        *(_DWORD *)v20 = -1;
        *(_DWORD *)(v20 + 4) = -1;
        *(_DWORD *)(v20 + 20) = -1;
        *(_DWORD *)(v20 + 8) = 16;
        *(_DWORD *)(v20 + 12) = 16;
      }
      if ( ++v18 >= *((_DWORD *)P + 7) )
        break;
      v17 = v41;
    }
  }
  v23 = NetioRegSyncInterface(*(_QWORD *)(a1 + 16), &Ipv4InterfaceRegKeySubnetMaskMapping, 1LL, &P);
  if ( v23 < 0 && (byte_1C022174E & 1) != 0 )
    McTemplateK0qzq_EtwWriteTransfer(v25, v24, v26, *(_DWORD *)(a1 + 8), (__int64)L"SubnetMask", v23);
  v27 = P;
  v28 = 0;
  v49[0] = *(_QWORD *)(v3 + 19528);
  LODWORD(v49[3]) = 16;
  LODWORD(v49[5]) = 28;
  LODWORD(v49[6]) = 2;
  if ( *((_DWORD *)P + 7) )
  {
    do
    {
      v29 = 16LL * v28;
      *(_QWORD *)(v29 + v41) = *(_QWORD *)(a1 + 16);
      v49[2] = v29 + v41;
      v49[4] = v19 + 28LL * v28;
      if ( (int)IppSetAllLocalAddressParameters(v49, 1LL, a1) < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D_IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16, v29 + v41 + 8, *(_DWORD *)(a1 + 8), v29 + v41 + 8);
      }
      v27 = P;
      ++v28;
    }
    while ( v28 < *((_DWORD *)P + 7) );
    v3 = v48;
  }
  ExFreePoolWithTag(v27, 0);
LABEL_18:
  LOBYTE(v39) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 16LL, &v43, 48, 0LL, 0, 0LL, 0, 0LL, 0, &v40, v39) < 0 )
    goto LABEL_21;
  for ( i = 0; i < v40; ++i )
  {
    v56.m128i_i64[0] = 0LL;
    v56.m128i_i32[2] = 0;
    v56.m128i_i8[12] = 0;
    si128 = 0LL;
    v34 = 48LL * i;
    v35 = v34 + v43;
    if ( *(_QWORD *)(v34 + v43 + 24) != *(_QWORD *)(a1 + 16) || !*(_BYTE *)(v35 + 8) || *(_DWORD *)(v35 + 40) )
      continue;
    v36 = *(_QWORD *)(v3 + 32);
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v56 = si128;
    if ( (int)NsiGetAllParameters(0LL, v36, 16LL, v35, 48, &si128, 32, 0LL, 0, 0LL, 0) >= 0 )
    {
      if ( (int)IppUpdateUnicastRoute(
                  2,
                  (__int64 *)a1,
                  0,
                  (int)v34 + (int)v43 + 4,
                  *(_BYTE *)(v34 + v43 + 8),
                  v34 + v43 + 12,
                  *(_BYTE *)(v34 + v43 + 16),
                  0,
                  (__int64)&si128,
                  v34 + v43 + 40) >= 0 )
        continue;
      v37 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        continue;
      }
      v38 = 20;
    }
    else
    {
      v37 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        continue;
      }
      v38 = 19;
    }
    WPP_SF_D_IPV4_D(*((_QWORD *)v37 + 3), v38, *(unsigned __int8 *)(v34 + v43 + 8), *(_DWORD *)(a1 + 8), v34 + v43 + 4);
  }
  NsiFreeTable(v43, 0LL, 0LL, 0LL);
LABEL_21:
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 2) != 0 )
  {
    v51 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v50 = v51;
    v51.m128i_i32[0] = 2;
    if ( (int)IppUpdateUnicastRoute(
                2,
                (__int64 *)a1,
                0,
                (int)&in4addr_multicastprefix,
                4,
                0LL,
                0,
                1,
                (__int64)&v50,
                0LL) < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV4_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        21,
        v15,
        *(_DWORD *)(a1 + 8),
        (__int64)&in4addr_multicastprefix);
    }
  }
  return 0LL;
}
