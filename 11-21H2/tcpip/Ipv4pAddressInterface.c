/*
 * XREFs of Ipv4pAddressInterface @ 0x1C00A1290
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C008D294 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppUpdateUnicastRoute @ 0x1C0099D08 (IppUpdateUnicastRoute.c)
 *     IppFindOrCreateLocalAddress @ 0x1C009A38C (IppFindOrCreateLocalAddress.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C00A169C (Ipv4pConfigureIscsiInterface.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C00A18D4 (IppStartLinkLocalAddressConfiguration.c)
 *     IppSetAllLocalAddressParameters @ 0x1C00AE02C (IppSetAllLocalAddressParameters.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     McTemplateK0qzq_EtwWriteTransfer @ 0x1C0172960 (McTemplateK0qzq_EtwWriteTransfer.c)
 *     WPP_SF_D_IPV4_ @ 0x1C01A41F0 (WPP_SF_D_IPV4_.c)
 *     WPP_SF_D_IPV4_D @ 0x1C01A424C (WPP_SF_D_IPV4_D.c)
 */

__int64 __fastcall Ipv4pAddressInterface(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r15
  __int64 v4; // rax
  bool v5; // zf
  char v6; // di
  __int64 v7; // rdx
  int started; // edi
  IN_ADDR *v9; // rdx
  int v10; // r8d
  const NPI_MODULEID *v11; // rdx
  int v12; // eax
  int v13; // ecx
  unsigned int v14; // esi
  unsigned int i; // esi
  int v16; // r8d
  __int64 v18; // r8
  unsigned int v19; // esi
  __int64 v20; // r13
  __int64 v21; // rdi
  __int64 v22; // rdx
  int AllParameters; // eax
  int v24; // eax
  int v25; // edx
  int v26; // ecx
  int v27; // r8d
  PVOID v28; // rcx
  unsigned int v29; // edi
  __int64 v30; // rsi
  __int64 v31; // rdi
  __int64 v32; // rdx
  PDEVICE_OBJECT v33; // rcx
  int v34; // edx
  __int64 v35; // rdi
  __int64 v36; // r9
  __int64 v37; // rdx
  PDEVICE_OBJECT v38; // rcx
  int v39; // edx
  int v40; // [rsp+60h] [rbp-A0h]
  unsigned int v41; // [rsp+70h] [rbp-90h] BYREF
  __int64 v42; // [rsp+78h] [rbp-88h] BYREF
  PVOID P; // [rsp+80h] [rbp-80h] BYREF
  __int64 v44; // [rsp+88h] [rbp-78h] BYREF
  PVOID *v45; // [rsp+90h] [rbp-70h] BYREF
  PVOID *v46; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  volatile signed __int32 *v48; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v49; // [rsp+C0h] [rbp-40h]
  _QWORD v50[8]; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v51; // [rsp+110h] [rbp+10h] BYREF
  __m128i v52; // [rsp+120h] [rbp+20h]
  __int128 v53; // [rsp+130h] [rbp+30h] BYREF
  __int64 v54; // [rsp+140h] [rbp+40h]
  int v55; // [rsp+148h] [rbp+48h]
  __m128i si128; // [rsp+150h] [rbp+50h] BYREF
  __m128i v57; // [rsp+160h] [rbp+60h]

  v41 = 0;
  v2 = *(_QWORD *)a1;
  v45 = 0LL;
  v48 = 0LL;
  v46 = 0LL;
  v3 = *(_QWORD *)(v2 + 40);
  v4 = *(_QWORD *)(a1 + 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v42 = 0LL;
  P = 0LL;
  v44 = 0LL;
  v5 = *(_DWORD *)(v4 + 20) == 24;
  v49 = v3;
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
                (char *)&in4addr_loopback,
                1,
                (volatile signed __int32 *)a1,
                34,
                -1,
                -1,
                8,
                1,
                0LL,
                0,
                0LL,
                &v45);
    if ( started >= 0 )
    {
      IppDereferenceLocalAddress((__int64)v45);
      goto LABEL_8;
    }
LABEL_27:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)started;
  }
  started = IppStartLinkLocalAddressConfiguration(a1, v7);
  if ( started < 0 )
    goto LABEL_27;
  started = IppFindOrCreateLocalMulticastAddressUnderLock((char *)&in4addr_allnodesonlink, a1, 0LL, &v48);
  if ( started < 0 )
    goto LABEL_27;
LABEL_8:
  v9 = (IN_ADDR *)&in4addr_any;
  if ( *(char *)(a1 + 409) >= 0 )
    v9 = (IN_ADDR *)&in4addr_broadcast;
  started = IppFindOrCreateLocalAddress(
              *(_QWORD *)(*(_QWORD *)a1 + 40LL),
              (char *)v9,
              4,
              (volatile signed __int32 *)a1,
              17,
              -1,
              -1,
              8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
              0,
              0LL,
              0,
              0LL,
              &v46);
  if ( started < 0 )
    goto LABEL_27;
  IppDereferenceLocalAddress((__int64)v46);
  if ( (*(_BYTE *)(a1 + 408) & 2) != 0 )
  {
    started = (*(__int64 (__fastcall **)(__int64))(v3 + 152))(a1);
    if ( started < 0 )
      goto LABEL_27;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  Ipv4pConfigureIscsiInterface(a1);
  v11 = *(const NPI_MODULEID **)(v3 + 32);
  if ( v11 != &NPI_MS_IPV4_MODULEID )
  {
    v13 = -1073741823;
LABEL_52:
    if ( (byte_1C021908E & 1) != 0 )
    {
      McTemplateK0qzq_EtwWriteTransfer(v13, (_DWORD)v11, v10, *(_DWORD *)(a1 + 8), (__int64)L"IPAddress", v13);
      v11 = *(const NPI_MODULEID **)(v3 + 32);
    }
LABEL_15:
    LOBYTE(v40) = 0;
    if ( (int)NsiAllocateAndGetTable(0LL, v11, 10LL, &v42, 16, 0LL, 0, 0LL, 0, 0LL, 0, &v41, v40) < 0 )
      goto LABEL_18;
    v54 = 0LL;
    v55 = 0;
    v53 = 0LL;
    memset(v50, 0, sizeof(v50));
    v14 = 0;
    v50[0] = *(_QWORD *)(v3 + 19528);
    LODWORD(v50[3]) = 16;
    LODWORD(v50[5]) = 28;
    LODWORD(v50[6]) = 2;
    if ( !v41 )
    {
LABEL_17:
      NsiFreeTable(v42, 0LL, 0LL, 0LL);
      goto LABEL_18;
    }
    while ( 1 )
    {
      v31 = 16LL * v14;
      if ( *(_QWORD *)(v31 + v42) == *(_QWORD *)(a1 + 16) )
      {
        v32 = *(_QWORD *)(v3 + 32);
        LOWORD(v54) = -1;
        LOWORD(v55) = -1;
        *(_QWORD *)&v53 = -1LL;
        HIDWORD(v54) = -1;
        *((_QWORD *)&v53 + 1) = 0x1000000010LL;
        if ( (int)NsiGetAllParameters(0LL, v32, 10LL, v31 + v42, 16, &v53, 28, 0LL, 0, 0LL, 0) >= 0 )
        {
          v50[4] = &v53;
          v50[2] = v31 + v42;
          if ( (int)IppSetAllLocalAddressParameters(v50, 1LL, a1) >= 0 )
            goto LABEL_66;
          v33 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
          {
            goto LABEL_66;
          }
          v34 = 18;
        }
        else
        {
          v33 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
          {
            goto LABEL_66;
          }
          v34 = 17;
        }
        WPP_SF_D_IPV4_(*((_QWORD *)v33 + 3), v34, v31 + v42 + 8, *(_DWORD *)(a1 + 8), v31 + v42 + 8);
      }
LABEL_66:
      if ( ++v14 >= v41 )
        goto LABEL_17;
    }
  }
  v12 = NetioRegSyncInterface(*(_QWORD *)(a1 + 16), &Ipv4InterfaceRegKeyIPAddressMapping, 1LL, &P);
  v11 = *(const NPI_MODULEID **)(v3 + 32);
  v13 = v12;
  if ( v12 < 0 )
    goto LABEL_52;
  if ( !P )
    goto LABEL_15;
  memset(v50, 0, sizeof(v50));
  v18 = *(_QWORD *)P;
  v19 = 0;
  v20 = *((_QWORD *)P + 2);
  v42 = *(_QWORD *)P;
  if ( *((_DWORD *)P + 7) )
  {
    while ( 1 )
    {
      v21 = v20 + 28LL * v19;
      v22 = 16LL * v19;
      *(_QWORD *)(v22 + v18) = *(_QWORD *)(a1 + 16);
      AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(v3 + 32), 10LL, v22 + v42, 16, v21, 28, 0LL, 0, 0LL, 0);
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
        *(_WORD *)(v21 + 16) = -1;
        *(_WORD *)(v21 + 24) = -1;
        *(_DWORD *)v21 = -1;
        *(_DWORD *)(v21 + 4) = -1;
        *(_DWORD *)(v21 + 20) = -1;
        *(_DWORD *)(v21 + 8) = 16;
        *(_DWORD *)(v21 + 12) = 16;
      }
      if ( ++v19 >= *((_DWORD *)P + 7) )
        break;
      v18 = v42;
    }
  }
  v24 = NetioRegSyncInterface(*(_QWORD *)(a1 + 16), &Ipv4InterfaceRegKeySubnetMaskMapping, 1LL, &P);
  if ( v24 < 0 && (byte_1C021908E & 1) != 0 )
    McTemplateK0qzq_EtwWriteTransfer(v26, v25, v27, *(_DWORD *)(a1 + 8), (__int64)L"SubnetMask", v24);
  v28 = P;
  v29 = 0;
  v50[0] = *(_QWORD *)(v3 + 19528);
  LODWORD(v50[3]) = 16;
  LODWORD(v50[5]) = 28;
  LODWORD(v50[6]) = 2;
  if ( *((_DWORD *)P + 7) )
  {
    do
    {
      v30 = 16LL * v29;
      *(_QWORD *)(v30 + v42) = *(_QWORD *)(a1 + 16);
      v50[2] = v30 + v42;
      v50[4] = v20 + 28LL * v29;
      if ( (int)IppSetAllLocalAddressParameters(v50, 1LL, a1) < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D_IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16, v30 + v42 + 8, *(_DWORD *)(a1 + 8), v30 + v42 + 8);
      }
      v28 = P;
      ++v29;
    }
    while ( v29 < *((_DWORD *)P + 7) );
    v3 = v49;
  }
  ExFreePoolWithTag(v28, 0);
LABEL_18:
  LOBYTE(v40) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 16LL, &v44, 48, 0LL, 0, 0LL, 0, 0LL, 0, &v41, v40) < 0 )
    goto LABEL_21;
  for ( i = 0; i < v41; ++i )
  {
    v57.m128i_i64[0] = 0LL;
    v57.m128i_i32[2] = 0;
    v57.m128i_i8[12] = 0;
    si128 = 0LL;
    v35 = 48LL * i;
    v36 = v35 + v44;
    if ( *(_QWORD *)(v35 + v44 + 24) != *(_QWORD *)(a1 + 16) || !*(_BYTE *)(v36 + 8) || *(_DWORD *)(v36 + 40) )
      continue;
    v37 = *(_QWORD *)(v3 + 32);
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v57 = si128;
    if ( (int)NsiGetAllParameters(0LL, v37, 16LL, v36, 48, &si128, 32, 0LL, 0, 0LL, 0) >= 0 )
    {
      if ( (int)IppUpdateUnicastRoute(
                  2,
                  (__int64 *)a1,
                  0,
                  (int)v35 + (int)v44 + 4,
                  *(_BYTE *)(v35 + v44 + 8),
                  v35 + v44 + 12,
                  *(_BYTE *)(v35 + v44 + 16),
                  0,
                  (__int64)&si128,
                  v35 + v44 + 40) >= 0 )
        continue;
      v38 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        continue;
      }
      v39 = 20;
    }
    else
    {
      v38 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        continue;
      }
      v39 = 19;
    }
    WPP_SF_D_IPV4_D(*((_QWORD *)v38 + 3), v39, *(unsigned __int8 *)(v35 + v44 + 8), *(_DWORD *)(a1 + 8), v35 + v44 + 4);
  }
  NsiFreeTable(v44, 0LL, 0LL, 0LL);
LABEL_21:
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 2) != 0 )
  {
    v52 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v51 = v52;
    v52.m128i_i32[0] = 2;
    if ( (int)IppUpdateUnicastRoute(
                2,
                (__int64 *)a1,
                0,
                (int)&in4addr_multicastprefix,
                4,
                0LL,
                0,
                1,
                (__int64)&v51,
                0LL) < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV4_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        21,
        v16,
        *(_DWORD *)(a1 + 8),
        (__int64)&in4addr_multicastprefix);
    }
  }
  return 0LL;
}
