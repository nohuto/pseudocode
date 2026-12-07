/*
 * XREFs of ?AddPathToFirstAvailableTarget@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@IW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GW4_D3DKMDT_VIDEO_PRESENT_TARGET_SUBSET_TYPE@@@Z
 * Callers:
 *     ?AugmentVidPnTopologyOnNoLkg@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@PEAXPEBU_DXGDMM_INTERFACE@@IW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GEQEA_KQEAI@Z
 * Callees:
 *     ?AddPresentPath@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall AddPathToFirstAvailableTarget(
        struct D3DKMDT_HVIDPNTOPOLOGY__ *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int i,
        unsigned int a6)
{
  __int64 v8; // rdx
  __int64 v9; // rbp
  int v11; // eax
  __int64 v12; // r14
  int v13; // eax
  __int64 v14; // rdi
  __int64 v16; // rdi

  v8 = 0xFFFFFFFFLL;
  v9 = a3;
  for ( i = -1; ; v8 = i )
  {
    v11 = (*(__int64 (__fastcall **)(struct D3DKMDT_HVIDPNTOPOLOGY__ *, __int64, _QWORD, unsigned int *))(a2 + 96))(
            a1,
            v8,
            a6,
            &i);
    v12 = v11;
    if ( v11 == -1071774925 )
    {
      WdLogSingleEntry3(7LL, (int)a6, (__int64)a1, v9);
      return 3223192371LL;
    }
    if ( v11 < 0 )
    {
      v16 = (int)a6;
      WdLogSingleEntry4(2LL, (int)a6, (__int64)a1, v9, v11);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to find an available target in the subset %I64d of VidPN targets in topology 0x%I64x to be connected to s"
         "ource 0x%I64x (status = 0x%I64x).",
        v16,
        (__int64)a1,
        v9,
        v12,
        0LL);
      return (unsigned int)v12;
    }
    v13 = AddPresentPath(a1, (const struct _DXGDMM_VIDPNTOPOLOGY_INTERFACE *)a2, a3, i);
    v14 = v13;
    if ( v13 != -1071774975 )
    {
      break;
    }
    WdLogSingleEntry3(7LL, v9, i, (__int64)a1);
  }
  if ( v13 >= 0 )
  {
    return 0LL;
  }
  WdLogSingleEntry4(2LL, v9, i, (__int64)a1, v13);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to add present path (0x%I64x, 0x%I64x) to VidPN topology 0x%I64x (status = 0x%I64x)",
    v9,
    i,
    (__int64)a1,
    v14,
    0LL);
  return (unsigned int)v14;
}
