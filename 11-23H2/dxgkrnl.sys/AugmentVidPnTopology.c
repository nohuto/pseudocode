/*
 * XREFs of ?AugmentVidPnTopology@@YAJPEAUD3DKMDT_HVIDPN__@@PEBU_DXGDMM_VIDPN_INTERFACE@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@PEAXPEBU_DXGDMM_INTERFACE@@IEQEA_KPEAY0BA@I@Z
 * Callers:
 *     ?PrepareUnpinnedPathsFromSource@@YAJQEBU_DXGDMM_INTERFACE@@QEAXPEAUD3DKMDT_HVIDPN__@@PEBU_DXGDMM_VIDPN_INTERFACE@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@QEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@IEEEQEA_KPEAY0BA@IPEAE@Z
 * Callees:
 *     ?AugmentVidPnTopologyOnNoLkg@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@PEAXPEBU_DXGDMM_INTERFACE@@IW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GEQEA_KQEAI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall AugmentVidPnTopology(
        struct D3DKMDT_HVIDPN__ *a1,
        const struct _DXGDMM_VIDPN_INTERFACE *a2,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *a3,
        __int64 (__fastcall **a4)(struct D3DKMDT_HVIDPNTOPOLOGY__ *const, __int64, unsigned int *const *),
        void *a5,
        const struct _DXGDMM_INTERFACE *a6,
        unsigned int a7,
        char a8,
        unsigned __int64 *const a9,
        __m128i *a10)
{
  __m128i si128; // xmm0
  int v14; // eax
  unsigned int v15; // esi
  int v17; // eax
  enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE v18; // [rsp+28h] [rbp-81h]
  unsigned int v19; // [rsp+30h] [rbp-79h]
  unsigned __int64 v20; // [rsp+50h] [rbp-59h] BYREF
  struct D3DKMDT_HVIDPN__ *v21; // [rsp+58h] [rbp-51h]
  _OWORD Src[4]; // [rsp+60h] [rbp-49h] BYREF

  v21 = a1;
  if ( !a1 )
  {
    WdLogSingleEntry1(1LL, 3481LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"ARGUMENT_PRESENT(i_hVidPn)", 3481LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a2 )
  {
    WdLogSingleEntry1(1LL, 3482LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"ARGUMENT_PRESENT(i_pDmmVidPnInterface)",
      3482LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a3 )
  {
    WdLogSingleEntry1(1LL, 3483LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"ARGUMENT_PRESENT(i_hVidPnTopology)",
      3483LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a4 )
  {
    WdLogSingleEntry1(1LL, 3484LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"ARGUMENT_PRESENT(i_pDmmVidPnTopologyInterface)",
      3484LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a5 )
  {
    WdLogSingleEntry1(1LL, 3485LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"ARGUMENT_PRESENT(i_hDxgAdapter)",
      3485LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a6 )
  {
    WdLogSingleEntry1(1LL, 3486LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"ARGUMENT_PRESENT(i_pDxgDmmInterface)",
      3486LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( a7 == -1 )
  {
    WdLogSingleEntry1(1LL, 3487LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"i_VidPnSourceId != D3DDDI_ID_UNINITIALIZED",
      3487LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a9 )
  {
    WdLogSingleEntry1(1LL, 3488LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"ARGUMENT_PRESENT(o_pNumVidPnPresentPathsFromSource)",
      3488LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *a9 = 0LL;
  if ( a10 )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    *a10 = si128;
    a10[1] = si128;
    a10[2] = si128;
    a10[3] = si128;
  }
  v20 = 0LL;
  Src[0] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  Src[1] = Src[0];
  Src[2] = Src[0];
  Src[3] = Src[0];
  v14 = AugmentVidPnTopologyOnNoLkg(a3, a4, (__int64)a5, a6, a7, v18, v19, a8, &v20, (unsigned int *const)Src);
  v15 = v14;
  if ( v14 >= 0 )
  {
    if ( !v20 )
    {
      WdLogSingleEntry1(1LL, 3551LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"sztNumVidPnPresentPaths > 0",
        3551LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v17 = (*a4)(a3, a7, (unsigned int *const *)&v20);
    if ( v17 >= 0 )
    {
      WdLogSingleEntry2(3LL, a7, v17);
    }
    else if ( !v20 )
    {
      WdLogSingleEntry1(1LL, 3566LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"sztNumVidPnPresentPaths > 0",
        3566LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    *a9 = v20;
    if ( a10 )
    {
      memmove(a10, Src, 0x40uLL);
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry4(7LL, (__int64)v21, a7, (__int64)a5, v14);
    return v15;
  }
}
