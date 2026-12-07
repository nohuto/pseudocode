/*
 * XREFs of ?CreateFunctionalVidPnWithEnabledVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@EPEAU_DXGK_DISPLAYMODE_INFO@@PEAPEAUD3DKMDT_HVIDPN__@@PEAPEBU_DXGDMM_VIDPN_INTERFACE@@PEAY0BA@I@Z
 * Callers:
 *     ?SetDisplayMode@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DDDI_ROTATION@@U_D3DKMT_SETDISPLAYMODE_FLAGS@@PEAIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?DmmMapVSyncFromRationalToInteger@@YAIAEBU_D3DDDI_RATIONAL@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@PEAE@Z
 *     ?Own@?$AutoRelease@PEAUD3DKMDT_HVIDPN__@@P6AJPEAXPEAU1@@ZPEAX@DXGDMM@@QEAAXPEAUD3DKMDT_HVIDPN__@@Q6AJPEAX0@Z1@Z
 *     ?PinPresentPathModalityFromMode@@YAJPEBU_DXGDMM_INTERFACE@@QEAXPEAUD3DKMDT_HVIDPN__@@QEBU_DXGDMM_VIDPN_INTERFACE@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@QEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@I_KPEAU_DXGK_DISPLAYMODE_INFO@@W4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@EEPEAPEAU2@@Z
 *     ?PrepareUnpinnedPathsFromSource@@YAJQEBU_DXGDMM_INTERFACE@@QEAXPEAUD3DKMDT_HVIDPN__@@PEBU_DXGDMM_VIDPN_INTERFACE@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@QEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@IEEEQEA_KPEAY0BA@IPEAE@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CreateFunctionalVidPnWithEnabledVidPnSource(
        const struct _DXGDMM_INTERFACE *a1,
        void *const a2,
        unsigned int a3,
        enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING a4,
        unsigned __int8 a5,
        struct _D3DDDI_RATIONAL *a6,
        struct D3DKMDT_HVIDPN__ **a7,
        const struct _DXGDMM_VIDPN_INTERFACE **a8)
{
  __int64 v10; // r15
  struct _D3DDDI_RATIONAL *v11; // r13
  enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING Numerator; // edx
  int v13; // eax
  UINT Denominator; // ecx
  __int64 (__fastcall *v15)(void *const, unsigned __int64 *, struct _DXGDMM_VIDPN_INTERFACE **); // rax
  struct D3DKMDT_HVIDPN__ *v16; // r14
  int v17; // eax
  __int64 v18; // rdi
  int v19; // eax
  int v20; // eax
  __int64 v21; // r12
  int v22; // eax
  __int64 v23; // rcx
  _QWORD *v25; // r8
  unsigned int v26; // eax
  unsigned int v27; // [rsp+50h] [rbp-B0h]
  unsigned int *v28; // [rsp+58h] [rbp-A8h]
  unsigned __int8 v29[8]; // [rsp+70h] [rbp-90h] BYREF
  struct _DXGDMM_VIDPN_INTERFACE *v30; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v31; // [rsp+80h] [rbp-80h] BYREF
  struct _DXGDMM_VIDPNTOPOLOGY_INTERFACE *v32; // [rsp+88h] [rbp-78h] BYREF
  struct D3DKMDT_HVIDPNTOPOLOGY__ *v33; // [rsp+90h] [rbp-70h] BYREF
  struct D3DKMDT_HVIDPN__ *v34; // [rsp+98h] [rbp-68h] BYREF
  struct _DXGDMM_INTERFACE *v35; // [rsp+A0h] [rbp-60h]
  struct D3DKMDT_HVIDPN__ **v36; // [rsp+A8h] [rbp-58h]
  const struct _DXGDMM_VIDPN_INTERFACE **v37; // [rsp+B0h] [rbp-50h]
  _BYTE v38[8]; // [rsp+B8h] [rbp-48h] BYREF
  struct D3DKMDT_HVIDPN__ *v39; // [rsp+C0h] [rbp-40h]
  void (__fastcall *v40)(__int64, struct D3DKMDT_HVIDPN__ *); // [rsp+C8h] [rbp-38h]
  __int64 v41; // [rsp+D0h] [rbp-30h]
  int v42; // [rsp+D8h] [rbp-28h]
  unsigned int v43[16]; // [rsp+E0h] [rbp-20h] BYREF

  v36 = a7;
  v37 = a8;
  v10 = a3;
  v35 = a1;
  if ( !a1 )
  {
    WdLogSingleEntry1(1LL, 4754LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_pDxgDmmInterface != NULL", 4754LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a2 )
  {
    WdLogSingleEntry1(1LL, 4755LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_hDxgAdapter != NULL", 4755LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( (_DWORD)v10 == -1 )
  {
    WdLogSingleEntry1(1LL, 4756LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"i_VidPnSourceId != D3DDDI_ID_UNINITIALIZED",
      4756LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a6 )
  {
    WdLogSingleEntry1(1LL, 4757LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"io_pDisplayModeInfo != NULL", 4757LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a7 )
  {
    WdLogSingleEntry1(1LL, 4758LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"o_phVidPn != NULL", 4758LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a8 )
  {
    WdLogSingleEntry1(1LL, 4759LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"o_ppDmmVidPnInterface != NULL",
      4759LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *a7 = 0LL;
  v11 = a6 + 2;
  *a8 = 0LL;
  Numerator = a6[3].Numerator;
  v29[0] = 0;
  v13 = DmmMapVSyncFromRationalToInteger(a6 + 2, Numerator, v29);
  Denominator = a6[1].Denominator;
  if ( Denominator == v13 || v29[0] && Denominator == v13 + 1 )
  {
    v15 = (__int64 (__fastcall *)(void *const, unsigned __int64 *, struct _DXGDMM_VIDPN_INTERFACE **))*((_QWORD *)a1 + 6);
    v30 = 0LL;
    v39 = 0LL;
    v16 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    v42 = 0;
    v38[0] = 0;
    v31 = 0LL;
    v17 = v15(a2, &v31, &v30);
    v18 = v17;
    if ( v17 < 0 )
    {
      WdLogSingleEntry2(2LL, (__int64)a2, v17);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed call to create copy of the last VidPN committed by the client for adapter 0x%I64x (status = 0x%I64x)",
        (__int64)a2,
        v18,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      DXGDMM::AutoRelease<D3DKMDT_HVIDPN__ *,long (*)(void *,D3DKMDT_HVIDPN__ *),void *>::Own(
        (__int64)v38,
        v31,
        *((_QWORD *)a1 + 8),
        (__int64)a2);
      v33 = 0LL;
      v32 = 0LL;
      v16 = v39;
      v19 = (*(__int64 (__fastcall **)(struct D3DKMDT_HVIDPN__ *, struct D3DKMDT_HVIDPNTOPOLOGY__ **, struct _DXGDMM_VIDPNTOPOLOGY_INTERFACE **))v30)(
              v39,
              &v33,
              &v32);
      v18 = v19;
      if ( v19 < 0 )
      {
        WdLogSingleEntry2(2LL, (__int64)v16, v19);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to acquire topology of the VidPN 0x%I64x (status = 0x%I64x)",
          (__int64)v16,
          v18,
          0LL,
          0LL,
          0LL);
      }
      else
      {
        v29[0] = 0;
        v31 = 0LL;
        *(__m128i *)v43 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
        *(_OWORD *)&v43[4] = *(_OWORD *)v43;
        *(_OWORD *)&v43[8] = *(_OWORD *)v43;
        *(_OWORD *)&v43[12] = *(_OWORD *)v43;
        v20 = PrepareUnpinnedPathsFromSource(a1, a2, v16, v30, v33, v32, v10, 0, 0, 0, &v31, (__m128i *)v43, v29);
        v21 = v20;
        LODWORD(v18) = -1071774925;
        if ( v20 == -1071774925 || (LODWORD(v18) = -1071774886, v20 == -1071774886) )
        {
          WdLogSingleEntry2(7LL, v10, (__int64)a2);
        }
        else if ( v20 < 0 )
        {
          WdLogSingleEntry3(2LL, v10, (__int64)a2, v20);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to ensure unpinned paths from source 0x%I64x of adapter 0x%I64x (status = 0x%I64x)",
            v10,
            (__int64)a2,
            v21,
            0LL,
            0LL);
          LODWORD(v18) = v21;
        }
        else
        {
          v34 = 0LL;
          LOBYTE(v28) = 1;
          LOBYTE(v27) = 0;
          v22 = PinPresentPathModalityFromMode(
                  (void (__fastcall **)(__int64, unsigned __int64))v35,
                  (struct _D3DDDI_RATIONAL)a2,
                  v16,
                  v30,
                  v33,
                  v32,
                  v10,
                  v31,
                  (struct _DXGK_DISPLAYMODE_INFO *)a6,
                  D3DKMDT_VPPS_UNINITIALIZED,
                  v27,
                  (struct _D3DDDI_RATIONAL)v28,
                  &v34);
          LODWORD(v18) = v22;
          if ( v22 < 0 )
          {
            if ( v22 == -1071774970 )
            {
              v25 = (_QWORD *)WdLogNewEntry5_WdTrace(v23);
              v25[3] = a6->Numerator;
              v25[4] = a6->Denominator;
              v25[5] = (int)a6[1].Numerator;
              v26 = v11->Numerator / a6[2].Denominator;
              v25[7] = v10;
              v25[6] = v26;
            }
            else
            {
              WdLogSingleEntry5(
                2LL,
                v10,
                a6->Numerator,
                a6->Denominator,
                (int)a6[1].Numerator,
                v11->Numerator / a6[2].Denominator);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to pin source/target modes on VidPN present (multi)path from source 0x%I64x matching specified di"
                 "splay mode (%I64d x %I64d x 0x%I64x @ %I64d[Hz])",
                v10,
                a6->Numerator,
                a6->Denominator,
                (int)a6[1].Numerator,
                v11->Numerator / a6[2].Denominator);
            }
          }
          else
          {
            LODWORD(v18) = 0;
            *v36 = v34;
            *v37 = v30;
          }
        }
      }
    }
    if ( v38[0] )
    {
      v40(v41, v16);
    }
    return (unsigned int)v18;
  }
  else
  {
    WdLogSingleEntry3(2LL, a6[1].Denominator, v11->Numerator, a6[2].Denominator);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Integer refresh rate in display mode (%i64d)Hz does not match rational refresh rate (%i64d/%I64d)hz.",
      a6[1].Denominator,
      v11->Numerator,
      a6[2].Denominator,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
