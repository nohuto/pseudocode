/*
 * XREFs of Ipv6pAddressInterface @ 0x1C0095180
 * Callers:
 *     <none>
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0018448 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     IppUpdateUnicastRoute @ 0x1C0090F5C (IppUpdateUnicastRoute.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0091CC8 (IppFindOrCreateLocalAddress.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C0095A34 (Ipv6pConfigureIscsiInterface.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C00962DC (IppStartLinkLocalAddressConfiguration.c)
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1C0096824 (Ipv6pJoinGroupAtMultipleScopes.c)
 *     IppSetAllLocalAddressParameters @ 0x1C00AB25C (IppSetAllLocalAddressParameters.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WPP_SF_Dd @ 0x1C013E758 (WPP_SF_Dd.c)
 *     WPP_SF_D_IPV6_ @ 0x1C01B7B20 (WPP_SF_D_IPV6_.c)
 *     WPP_SF_D_IPV6_D @ 0x1C01B7B80 (WPP_SF_D_IPV6_D.c)
 */

__int64 __fastcall Ipv6pAddressInterface(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r14
  __int64 v4; // rax
  bool v5; // zf
  char v6; // si
  __int64 result; // rax
  int started; // edi
  int v9; // r8d
  unsigned int v10; // edi
  unsigned int v11; // edi
  unsigned int v12; // esi
  int v13; // r8d
  _QWORD *v14; // r9
  __int64 v15; // rdx
  PDEVICE_OBJECT v16; // r8
  int v17; // edx
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 v20; // rdx
  PDEVICE_OBJECT v21; // r10
  int v22; // edx
  int v23; // [rsp+60h] [rbp-A0h]
  int v24; // [rsp+60h] [rbp-A0h]
  int v25; // [rsp+60h] [rbp-A0h]
  unsigned int v26; // [rsp+70h] [rbp-90h] BYREF
  __int64 v27; // [rsp+78h] [rbp-88h] BYREF
  __int64 v28; // [rsp+80h] [rbp-80h] BYREF
  __int64 v29; // [rsp+88h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  __int64 v31; // [rsp+A8h] [rbp-58h]
  __m128i v32; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v33; // [rsp+C0h] [rbp-40h]
  _QWORD v34[8]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v35[8]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v36; // [rsp+150h] [rbp+50h] BYREF
  __int64 v37; // [rsp+160h] [rbp+60h]
  int v38; // [rsp+168h] [rbp+68h]
  __m128i si128; // [rsp+170h] [rbp+70h] BYREF
  __m128i v40; // [rsp+180h] [rbp+80h]

  v26 = 0;
  v2 = *(_QWORD *)a1;
  v29 = 0LL;
  v3 = *(_QWORD *)(v2 + 40);
  v4 = *(_QWORD *)(a1 + 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v27 = 0LL;
  v28 = 0LL;
  v5 = *(_DWORD *)(v4 + 20) == 24;
  v31 = v3;
  if ( v5 )
  {
    v6 = 1;
    *(_DWORD *)(v2 + 28) = *(_DWORD *)(a1 + 8);
  }
  else
  {
    v6 = 0;
    if ( (*(_DWORD *)(v4 + 36) & 2) != 0 )
    {
      result = Ipv6pJoinGroupAtMultipleScopes(a1);
      if ( (int)result < 0 )
        return result;
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(a1 + 400) )
    ;
  if ( v6 )
  {
    started = IppFindOrCreateLocalAddress(
                *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                (__int64)&in6addr_loopback,
                1u,
                a1,
                34,
                -1,
                -1,
                128,
                1,
                0LL,
                0,
                0LL,
                &v29);
    if ( started >= 0 )
    {
      IppDereferenceLocalAddress(v29);
      goto LABEL_8;
    }
LABEL_26:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)started;
  }
  started = IppStartLinkLocalAddressConfiguration(a1, 0xFFFFFFFFLL);
  if ( started < 0 )
    goto LABEL_26;
LABEL_8:
  if ( (*(_BYTE *)(a1 + 408) & 2) != 0 )
  {
    started = (*(__int64 (__fastcall **)(__int64))(v3 + 152))(a1);
    if ( started < 0 )
      goto LABEL_26;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v9 = Ipv6pConfigureIscsiInterface(a1);
  if ( v9 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      12LL,
      &WPP_3dfa947b54af3875ff3488dd816433b3_Traceguids,
      *(unsigned int *)(a1 + 8),
      v9);
  }
  LOBYTE(v23) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 10LL, &v27, 24, 0LL, 0, 0LL, 0, 0LL, 0, &v26, v23) >= 0 )
  {
    v37 = 0LL;
    v38 = 0;
    v36 = 0LL;
    memset(v34, 0, sizeof(v34));
    v10 = 0;
    v34[0] = *(_QWORD *)(v3 + 19528);
    LODWORD(v34[3]) = 24;
    LODWORD(v34[5]) = 28;
    LODWORD(v34[6]) = 2;
    if ( !v26 )
    {
LABEL_12:
      NsiFreeTable(v27, 0LL, 0LL, 0LL);
      goto LABEL_13;
    }
    while ( 1 )
    {
      v14 = (_QWORD *)(v27 + 24LL * v10);
      if ( *v14 == *(_QWORD *)(a1 + 16) )
      {
        v15 = *(_QWORD *)(v3 + 32);
        LOWORD(v37) = -1;
        LOWORD(v38) = -1;
        *(_QWORD *)&v36 = -1LL;
        HIDWORD(v37) = -1;
        *((_QWORD *)&v36 + 1) = 0x1000000010LL;
        if ( (int)NsiGetAllParameters(0LL, v15, 10LL, v14, 24, &v36, 28, 0LL, 0, 0LL, 0) >= 0 )
        {
          v34[2] = v27 + 24LL * v10;
          v34[4] = &v36;
          if ( (int)IppSetAllLocalAddressParameters(v34, 1LL, a1) >= 0 )
            goto LABEL_45;
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
          {
            goto LABEL_45;
          }
          v17 = 14;
        }
        else
        {
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
          {
            goto LABEL_45;
          }
          v17 = 13;
        }
        WPP_SF_D_IPV6_(*((_QWORD *)v16 + 3), v17, (_DWORD)v16, *(_DWORD *)(a1 + 8), v27 + 8 + 24LL * v10);
      }
LABEL_45:
      if ( ++v10 >= v26 )
        goto LABEL_12;
    }
  }
LABEL_13:
  LOBYTE(v24) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 8LL, &v27, 24, 0LL, 0, 0LL, 0, 0LL, 0, &v26, v24) >= 0 )
  {
    memset(v35, 0, sizeof(v35));
    v11 = 0;
    v35[0] = *(_QWORD *)(v3 + 19528);
    LODWORD(v35[3]) = 24;
    LODWORD(v35[6]) = 2;
    if ( v26 )
    {
      do
      {
        if ( *(_QWORD *)(v27 + 24LL * v11) == *(_QWORD *)(a1 + 16) )
        {
          v35[2] = v27 + 24LL * v11;
          if ( (int)IppSetAllLocalAddressParameters(v35, 2LL, a1) < 0
            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_D_IPV6_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              15,
              (_DWORD)WPP_GLOBAL_Control,
              *(_DWORD *)(a1 + 8),
              v27 + 8 + 24LL * v11);
          }
        }
        ++v11;
      }
      while ( v11 < v26 );
      v3 = v31;
    }
    NsiFreeTable(v27, 0LL, 0LL, 0LL);
  }
  LOBYTE(v25) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 16LL, &v28, 72, 0LL, 0, 0LL, 0, 0LL, 0, &v26, v25) < 0 )
    goto LABEL_19;
  v12 = 0;
  v40.m128i_i64[0] = 0LL;
  si128 = 0LL;
  v40.m128i_i32[2] = 0;
  for ( v40.m128i_i8[12] = 0; v12 < v26; ++v12 )
  {
    v18 = v28 + 72LL * v12;
    if ( *(_QWORD *)(v18 + 40) != *(_QWORD *)(a1 + 16) || !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v18 + 56)) )
      continue;
    v20 = *(_QWORD *)(v3 + 32);
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v40 = si128;
    if ( (int)NsiGetAllParameters(0LL, v20, 16LL, v19, 72, &si128, 32, 0LL, 0, 0LL, 0) >= 0 )
    {
      if ( (int)IppUpdateUnicastRoute(
                  2,
                  (__int64 *)a1,
                  0,
                  v28 + 4 + 72 * v12,
                  *(_BYTE *)(v28 + 72LL * v12 + 20),
                  v28 + 22 + 72LL * v12,
                  *(_BYTE *)(v28 + 72LL * v12 + 38),
                  0,
                  (__int64)&si128,
                  v28 + 56 + 72LL * v12) >= 0 )
        continue;
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        continue;
      }
      v22 = 17;
    }
    else
    {
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        continue;
      }
      v22 = 16;
    }
    WPP_SF_D_IPV6_D(*((_QWORD *)v21 + 3), v22, v28 + 4 + 72 * v12, *(_DWORD *)(a1 + 8), v28 + 4 + 72LL * v12);
  }
  NsiFreeTable(v28, 0LL, 0LL, 0LL);
LABEL_19:
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 2) != 0 )
  {
    v33 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v32 = v33;
    v33.m128i_i32[0] = 2;
    if ( (int)IppUpdateUnicastRoute(
                2,
                (__int64 *)a1,
                0,
                (int)&in6addr_multicastprefix,
                8,
                0LL,
                0,
                1,
                (__int64)&v32,
                0LL) < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV6_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        18,
        v13,
        *(_DWORD *)(a1 + 8),
        (__int64)&in6addr_multicastprefix);
    }
  }
  return 0LL;
}
