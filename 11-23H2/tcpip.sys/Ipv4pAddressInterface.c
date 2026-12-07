/*
 * XREFs of Ipv4pAddressInterface
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IppDereferenceLocalAddress
 *     IppFindOrCreateLocalAddress
 *     IppFindOrCreateLocalMulticastAddressUnderLock
 *     IppSetAllLocalAddressParameters
 *     IppStartLinkLocalAddressConfiguration
 *     IppUpdateUnicastRoute
 *     Ipv4pConfigureIscsiInterface
 *     McTemplateK0qzq_EtwWriteTransfer
 *     memset
 *     WPP_SF_d
 *     WPP_SF_D_IPV4_
 *     WPP_SF_D_IPV4_D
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
  IN_ADDR *v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // r14d
  unsigned int i; // r14d
  __int64 v16; // r8
  __int64 v18; // r8
  unsigned int v19; // r14d
  __int64 v20; // r12
  __int64 v21; // rdi
  __int64 v22; // rdx
  int AllParameters; // eax
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  PVOID v28; // rcx
  unsigned int v29; // edi
  __int64 v30; // r14
  __int64 v31; // rdi
  __int64 v32; // rdx
  WPP_TRACE_CONTROL_BLOCK *v33; // rcx
  unsigned __int16 v34; // dx
  __int64 v35; // rdi
  __int64 v36; // r9
  __int64 v37; // rdx
  WPP_TRACE_CONTROL_BLOCK *v38; // rcx
  unsigned __int16 v39; // dx
  __int64 v40; // [rsp+20h] [rbp-E0h]
  __int64 v41; // [rsp+20h] [rbp-E0h]
  __int64 v42; // [rsp+28h] [rbp-D8h]
  __int64 v43; // [rsp+28h] [rbp-D8h]
  __int64 v44; // [rsp+30h] [rbp-D0h]
  __int64 v45; // [rsp+30h] [rbp-D0h]
  __int64 v46; // [rsp+40h] [rbp-C0h]
  __int64 v47; // [rsp+40h] [rbp-C0h]
  __int64 v48; // [rsp+50h] [rbp-B0h]
  __int64 v49; // [rsp+50h] [rbp-B0h]
  __int64 v50; // [rsp+60h] [rbp-A0h]
  unsigned int v51; // [rsp+70h] [rbp-90h] BYREF
  __int64 v52; // [rsp+78h] [rbp-88h] BYREF
  PVOID P; // [rsp+80h] [rbp-80h] BYREF
  __int64 v54; // [rsp+88h] [rbp-78h] BYREF
  char *v55; // [rsp+90h] [rbp-70h] BYREF
  char *v56; // [rsp+98h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v58; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v59; // [rsp+C0h] [rbp-40h]
  _QWORD v60[8]; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v61; // [rsp+110h] [rbp+10h] BYREF
  __m128i v62; // [rsp+120h] [rbp+20h]
  __int128 v63; // [rsp+130h] [rbp+30h] BYREF
  __int64 v64; // [rsp+140h] [rbp+40h]
  int v65; // [rsp+148h] [rbp+48h]
  __m128i si128; // [rsp+150h] [rbp+50h] BYREF
  __m128i v67; // [rsp+160h] [rbp+60h]

  v51 = 0;
  v2 = *(_QWORD *)a1;
  v55 = 0LL;
  v58 = 0LL;
  v56 = 0LL;
  v3 = *(_QWORD *)(v2 + 40);
  v4 = *(_QWORD *)(a1 + 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v52 = 0LL;
  P = 0LL;
  v54 = 0LL;
  v5 = *(_DWORD *)(v4 + 20) == 24;
  v59 = v3;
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
  {
    ;
  }
  if ( v6 )
  {
    started = IppFindOrCreateLocalAddress(
                *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                (char *)&in4addr_loopback,
                1,
                (unsigned int *)a1,
                34,
                -1,
                -1,
                8,
                1,
                0LL,
                0,
                0LL,
                &v55);
    if ( started >= 0 )
    {
      IppDereferenceLocalAddress((__int64)v55);
      goto LABEL_8;
    }
LABEL_27:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)started;
  }
  started = IppStartLinkLocalAddressConfiguration((_DWORD *)a1, v7);
  if ( started < 0 )
  {
    goto LABEL_27;
  }
  started = IppFindOrCreateLocalMulticastAddressUnderLock(
              (char *)&in4addr_allnodesonlink,
              (unsigned int *)a1,
              0LL,
              &v58);
  if ( started < 0 )
  {
    goto LABEL_27;
  }
LABEL_8:
  v9 = (IN_ADDR *)&in4addr_any;
  if ( *(char *)(a1 + 409) >= 0 )
  {
    v9 = (IN_ADDR *)&in4addr_broadcast;
  }
  started = IppFindOrCreateLocalAddress(
              *(_QWORD *)(*(_QWORD *)a1 + 40LL),
              (char *)v9,
              4,
              (unsigned int *)a1,
              17,
              -1,
              -1,
              8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
              0,
              0LL,
              0,
              0LL,
              &v56);
  if ( started < 0 )
  {
    goto LABEL_27;
  }
  IppDereferenceLocalAddress((__int64)v56);
  if ( (*(_BYTE *)(a1 + 408) & 2) != 0 )
  {
    started = (*(__int64 (__fastcall **)(__int64))(v3 + 152))(a1);
    if ( started < 0 )
    {
      goto LABEL_27;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  Ipv4pConfigureIscsiInterface((__int64 *)a1);
  if ( *(const NPI_MODULEID **)(v3 + 32) != &NPI_MS_IPV4_MODULEID )
  {
    v13 = 3221225473LL;
LABEL_52:
    if ( (unk_1C022270E & 1) != 0 )
    {
      McTemplateK0qzq_EtwWriteTransfer(v13, v10, v11, *(_DWORD *)(a1 + 8), L"IPAddress", v13);
    }
LABEL_15:
    LOBYTE(v50) = 0;
    LODWORD(v48) = 0;
    LODWORD(v46) = 0;
    LODWORD(v44) = 0;
    LODWORD(v40) = 16;
    if ( (int)NsiAllocateAndGetTable(
                0LL,
                *(_QWORD *)(v3 + 32),
                10LL,
                (__int64)&v52,
                v40,
                0LL,
                v44,
                0LL,
                v46,
                0LL,
                v48,
                (__int64)&v51,
                v50) < 0 )
    {
      goto LABEL_18;
    }
    v64 = 0LL;
    v65 = 0;
    v63 = 0LL;
    memset(v60, 0, sizeof(v60));
    v14 = 0;
    v60[0] = *(_QWORD *)(v3 + 19528);
    LODWORD(v60[3]) = 16;
    LODWORD(v60[5]) = 28;
    LODWORD(v60[6]) = 2;
    if ( !v51 )
    {
LABEL_17:
      NsiFreeTable(v52, 0LL, 0LL, 0LL);
      goto LABEL_18;
    }
    while ( 1 )
    {
      v31 = 16LL * v14;
      if ( *(_QWORD *)(v31 + v52) == *(_QWORD *)(a1 + 16) )
      {
        v32 = *(_QWORD *)(v3 + 32);
        LOWORD(v64) = -1;
        LOWORD(v65) = -1;
        LODWORD(v48) = 0;
        LODWORD(v46) = 0;
        *(_QWORD *)&v63 = -1LL;
        HIDWORD(v64) = -1;
        LODWORD(v44) = 28;
        LODWORD(v40) = 16;
        *((_QWORD *)&v63 + 1) = 0x1000000010LL;
        if ( (int)NsiGetAllParameters(0LL, v32, 10LL, v31 + v52, v40, (__int64)&v63, v44, 0LL, v46, 0LL, v48) >= 0 )
        {
          v60[4] = &v63;
          v60[2] = v31 + v52;
          if ( (int)IppSetAllLocalAddressParameters((__int64)v60, 1, (volatile signed __int32 *)a1) >= 0 )
          {
            goto LABEL_66;
          }
          v33 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || WPP_GLOBAL_Control->Level < 3u
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
          {
            goto LABEL_66;
          }
          v34 = 18;
        }
        else
        {
          v33 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || WPP_GLOBAL_Control->Level < 3u
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
          {
            goto LABEL_66;
          }
          v34 = 17;
        }
        WPP_SF_D_IPV4_(v33->Logger, v34, v31 + v52 + 8, *(_DWORD *)(a1 + 8), v31 + v52 + 8);
      }
LABEL_66:
      if ( ++v14 >= v51 )
      {
        goto LABEL_17;
      }
    }
  }
  v12 = NetioRegSyncInterface(*(_QWORD *)(a1 + 16), (__int64)&Ipv4InterfaceRegKeyIPAddressMapping, 1LL, (__int64)&P);
  v13 = (unsigned int)v12;
  if ( v12 < 0 )
  {
    goto LABEL_52;
  }
  if ( !P )
  {
    goto LABEL_15;
  }
  memset(v60, 0, sizeof(v60));
  v18 = *(_QWORD *)P;
  v19 = 0;
  v20 = *((_QWORD *)P + 2);
  v52 = *(_QWORD *)P;
  if ( *((_DWORD *)P + 7) )
  {
    while ( 1 )
    {
      LODWORD(v48) = 0;
      LODWORD(v46) = 0;
      LODWORD(v44) = 28;
      v21 = v20 + 28LL * v19;
      v22 = 16LL * v19;
      LODWORD(v40) = 16;
      *(_QWORD *)(v22 + v18) = *(_QWORD *)(a1 + 16);
      AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(v3 + 32), 10LL, v22 + v52, v40, v21, v44, 0LL, v46, 0LL, v48);
      if ( AllParameters < 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 5u
          && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
        {
          WPP_SF_d(
            WPP_GLOBAL_Control->Logger,
            0xFu,
            (__int64)&WPP_9e152c30f99f3d4db2103cf37f0320b1_Traceguids,
            AllParameters);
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
      {
        break;
      }
      v18 = v52;
    }
  }
  v24 = NetioRegSyncInterface(*(_QWORD *)(a1 + 16), (__int64)&Ipv4InterfaceRegKeySubnetMaskMapping, 1LL, (__int64)&P);
  if ( v24 < 0 && (unk_1C022270E & 1) != 0 )
  {
    McTemplateK0qzq_EtwWriteTransfer(v26, v25, v27, *(_DWORD *)(a1 + 8), L"SubnetMask", v24);
  }
  v28 = P;
  v29 = 0;
  v60[0] = *(_QWORD *)(v3 + 19528);
  LODWORD(v60[3]) = 16;
  LODWORD(v60[5]) = 28;
  LODWORD(v60[6]) = 2;
  if ( *((_DWORD *)P + 7) )
  {
    do
    {
      v30 = 16LL * v29;
      *(_QWORD *)(v30 + v52) = *(_QWORD *)(a1 + 16);
      v60[2] = v30 + v52;
      v60[4] = v20 + 28LL * v29;
      if ( (int)IppSetAllLocalAddressParameters((__int64)v60, 1, (volatile signed __int32 *)a1) < 0
        && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 3u
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
      {
        WPP_SF_D_IPV4_(WPP_GLOBAL_Control->Logger, 0x10u, v30 + v52 + 8, *(_DWORD *)(a1 + 8), v30 + v52 + 8);
      }
      v28 = P;
      ++v29;
    }
    while ( v29 < *((_DWORD *)P + 7) );
    v3 = v59;
  }
  ExFreePoolWithTag(v28, 0);
LABEL_18:
  LOBYTE(v50) = 0;
  LODWORD(v48) = 0;
  LODWORD(v46) = 0;
  LODWORD(v44) = 0;
  LODWORD(v40) = 48;
  if ( (int)NsiAllocateAndGetTable(
              0LL,
              *(_QWORD *)(v3 + 32),
              16LL,
              (__int64)&v54,
              v40,
              0LL,
              v44,
              0LL,
              v46,
              0LL,
              v48,
              (__int64)&v51,
              v50) < 0 )
  {
    goto LABEL_21;
  }
  for ( i = 0; i < v51; ++i )
  {
    v67.m128i_i64[0] = 0LL;
    v67.m128i_i32[2] = 0;
    v67.m128i_i8[12] = 0;
    si128 = 0LL;
    v35 = 48LL * i;
    v36 = v35 + v54;
    if ( *(_QWORD *)(v35 + v54 + 24) != *(_QWORD *)(a1 + 16) || !*(_BYTE *)(v36 + 8) || *(_DWORD *)(v36 + 40) )
    {
      continue;
    }
    v37 = *(_QWORD *)(v3 + 32);
    LODWORD(v49) = 0;
    LODWORD(v47) = 0;
    LODWORD(v45) = 32;
    LODWORD(v41) = 48;
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v67 = si128;
    if ( (int)NsiGetAllParameters(0LL, v37, 16LL, v36, v41, (__int64)&si128, v45, 0LL, v47, 0LL, v49) >= 0 )
    {
      if ( (int)IppUpdateUnicastRoute(
                  2,
                  a1,
                  0LL,
                  v35 + v54 + 4,
                  *(_BYTE *)(v35 + v54 + 8),
                  v35 + v54 + 12,
                  *(_BYTE *)(v35 + v54 + 16),
                  0,
                  si128.m128i_i8,
                  (char *)(v35 + v54 + 40)) >= 0 )
      {
        continue;
      }
      v38 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 3u
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
      {
        continue;
      }
      v39 = 20;
    }
    else
    {
      v38 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 3u
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
      {
        continue;
      }
      v39 = 19;
    }
    LODWORD(v43) = *(unsigned __int8 *)(v35 + v54 + 8);
    WPP_SF_D_IPV4_D(v38->Logger, v39, *(unsigned __int8 *)(v35 + v54 + 8), *(_DWORD *)(a1 + 8), v35 + v54 + 4, v43);
  }
  NsiFreeTable(v54, 0LL, 0LL, 0LL);
LABEL_21:
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 2) != 0 )
  {
    v62 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v61 = v62;
    v62.m128i_i32[0] = 2;
    if ( (int)IppUpdateUnicastRoute(2, a1, 0LL, (__int64)&in4addr_multicastprefix, 4, 0LL, 0, 1, v61.m128i_i8, 0LL) < 0
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      LODWORD(v42) = 4;
      WPP_SF_D_IPV4_D(
        WPP_GLOBAL_Control->Logger,
        0x15u,
        v16,
        *(_DWORD *)(a1 + 8),
        (__int64)&in4addr_multicastprefix,
        v42);
    }
  }
  return 0LL;
}
