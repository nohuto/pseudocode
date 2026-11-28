/*
 * XREFs of Ipv4pUpdateDefaultGateway @ 0x1C00A9608
 * Callers:
 *     Ipv4pInitializeSubInterface @ 0x1C00A9480 (Ipv4pInitializeSubInterface.c)
 * Callees:
 *     IppUpdateUnicastRoute @ 0x1C0099D08 (IppUpdateUnicastRoute.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     McTemplateK0qzq_EtwWriteTransfer @ 0x1C0172960 (McTemplateK0qzq_EtwWriteTransfer.c)
 *     WPP_SF_D_IPV4_D @ 0x1C01A424C (WPP_SF_D_IPV4_D.c)
 */

void __fastcall Ipv4pUpdateDefaultGateway(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rax
  __int64 v6; // r15
  int v7; // ecx
  unsigned int v8; // esi
  __int64 v9; // rcx
  __int64 v10; // r12
  __int64 v11; // rdi
  __int64 v12; // r8
  __m128i *v13; // rsi
  int AllParameters; // eax
  __m128i v15; // xmm0
  int v16; // eax
  int v17; // edx
  int v18; // ecx
  int v19; // r8d
  PVOID v20; // rcx
  __int64 i; // rdi
  __int64 v22; // rdi
  __int64 v23; // r9
  __int64 v24; // rdx
  PDEVICE_OBJECT v25; // rcx
  int v26; // edx
  __int64 v27; // [rsp+70h] [rbp-19h] BYREF
  unsigned int v28; // [rsp+78h] [rbp-11h] BYREF
  PVOID P; // [rsp+80h] [rbp-9h] BYREF
  __m128i si128; // [rsp+88h] [rbp-1h] BYREF
  __m128i v31; // [rsp+98h] [rbp+Fh]

  v3 = *(_QWORD *)a1;
  v28 = 0;
  v6 = *(_QWORD *)(v3 + 40);
  v27 = 0LL;
  P = 0LL;
  if ( *(const NPI_MODULEID **)(v6 + 32) != &NPI_MS_IPV4_MODULEID )
  {
    v7 = -1073741823;
LABEL_29:
    if ( (byte_1C021908E & 1) != 0 )
      McTemplateK0qzq_EtwWriteTransfer(v7, a2, a3, *(_DWORD *)(a1 + 8), (__int64)L"DefaultGateway", v7);
LABEL_4:
    if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v6 + 32), 16LL, &v27, 48, 0LL, 0, 0LL, 0, 0LL, 0, &v28, 0) < 0 )
      return;
    v8 = 0;
    if ( !v28 )
    {
LABEL_6:
      NsiFreeTable(v27, 0LL, 0LL, 0LL);
      return;
    }
    while ( 1 )
    {
      v31.m128i_i64[0] = 0LL;
      v31.m128i_i32[2] = 0;
      v31.m128i_i8[12] = 0;
      si128 = 0LL;
      v22 = 48LL * v8;
      v23 = v22 + v27;
      if ( *(_BYTE *)(v22 + v27 + 8)
        || *(_QWORD *)(v23 + 24) != *(_QWORD *)(a1 + 16)
        || *(_QWORD *)(v23 + 32) != *(_QWORD *)(a2 + 16) )
      {
        goto LABEL_45;
      }
      v24 = *(_QWORD *)(v6 + 32);
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      v31 = si128;
      if ( (int)NsiGetAllParameters(0LL, v24, 16LL, v23, 48, &si128, 32, 0LL, 0, 0LL, 0) >= 0 )
      {
        if ( (int)IppUpdateUnicastRoute(
                    2,
                    (__int64 *)a1,
                    a2,
                    (int)v22 + (int)v27 + 4,
                    *(_BYTE *)(v22 + v27 + 8),
                    v22 + v27 + 12,
                    *(_BYTE *)(v22 + v27 + 16),
                    0,
                    (__int64)&si128,
                    v22 + v27 + 40) >= 0 )
          goto LABEL_45;
        v25 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_45;
        }
        v26 = 14;
      }
      else
      {
        v25 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_45;
        }
        v26 = 13;
      }
      WPP_SF_D_IPV4_D(
        *((_QWORD *)v25 + 3),
        v26,
        *(unsigned __int8 *)(v22 + v27 + 8),
        *(_DWORD *)(a1 + 8),
        v22 + v27 + 4);
LABEL_45:
      if ( ++v8 >= v28 )
        goto LABEL_6;
    }
  }
  v7 = NetioRegSyncInterface(*(_QWORD *)(a1 + 16), &Ipv4InterfaceRegKeyDefaultGatewayMapping, 1LL, &P);
  if ( v7 < 0 )
    goto LABEL_29;
  if ( !P )
    goto LABEL_4;
  v9 = *(_QWORD *)P;
  v10 = *((_QWORD *)P + 2);
  v11 = 0LL;
  v27 = *(_QWORD *)P;
  if ( *((_DWORD *)P + 7) )
  {
    while ( 1 )
    {
      v12 = 48 * v11;
      *(_QWORD *)(v12 + v9 + 24) = *(_QWORD *)(a1 + 16);
      v13 = (__m128i *)(v10 + 32LL * (unsigned int)v11);
      *(_QWORD *)(v12 + v27 + 32) = *(_QWORD *)(a1 + 16);
      AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(v6 + 32), 16LL, 48 * v11 + v27, 48, v13, 32, 0LL, 0, 0LL, 0);
      if ( AllParameters < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            11LL,
            &WPP_9e152c30f99f3d4db2103cf37f0320b1_Traceguids,
            (unsigned int)AllParameters);
        }
        v15 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
        *v13 = v15;
        v13[1] = v15;
      }
      v11 = (unsigned int)(v11 + 1);
      if ( (unsigned int)v11 >= *((_DWORD *)P + 7) )
        break;
      v9 = v27;
    }
  }
  v16 = NetioRegSyncInterface(*(_QWORD *)(a1 + 16), &Ipv4InterfaceRegKeyDefaultGatewayMetricMapping, 1LL, &P);
  if ( v16 < 0 && (byte_1C021908E & 1) != 0 )
    McTemplateK0qzq_EtwWriteTransfer(v18, v17, v19, *(_DWORD *)(a1 + 8), (__int64)L"DefaultGatewayMetric", v16);
  v20 = P;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)P + 7); i = (unsigned int)(i + 1) )
  {
    if ( (int)IppUpdateUnicastRoute(
                2,
                (__int64 *)a1,
                a2,
                48 * (int)i + (int)v27 + 4,
                *(_BYTE *)(48 * i + v27 + 8),
                48 * i + v27 + 12,
                *(_BYTE *)(48 * i + v27 + 16),
                0,
                v10 + 32LL * (unsigned int)i,
                48 * i + v27 + 40) < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV4_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12,
        *(unsigned __int8 *)(48 * i + v27 + 8),
        *(_DWORD *)(a1 + 8),
        48 * i + v27 + 4);
    }
    v20 = P;
  }
  ExFreePoolWithTag(v20, 0);
}
