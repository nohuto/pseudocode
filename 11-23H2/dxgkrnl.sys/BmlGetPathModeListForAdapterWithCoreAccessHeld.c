/*
 * XREFs of ?BmlGetPathModeListForAdapterWithCoreAccessHeld@@YAJPEAUD3DKMT_GETPATHSMODALITY@@PEAX_NW4DXGK_DIAG_CCD_BML_ORIGIN@@IAEAVCCD_MODE_RESULT_SET@@@Z
 * Callers:
 *     ?BmlGetPathModeListForAdapter@@YAJPEAUD3DKMT_GETPATHSMODALITY@@U_LUID@@_NW4DXGK_DIAG_CCD_BML_ORIGIN@@IAEAVCCD_MODE_RESULT_SET@@@Z
 * Callees:
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     _BmlGetPathModeListForAdapter
 */

__int64 __fastcall BmlGetPathModeListForAdapterWithCoreAccessHeld(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4,
        int a5,
        CCD_MODE_RESULT_SET *a6)
{
  __int16 *v6; // rsi
  unsigned int v11; // edi
  __int16 v12; // dx
  __int16 v13; // cx
  int PathModeListForAdapter; // eax
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rax
  char v19[16]; // [rsp+50h] [rbp-38h] BYREF

  v6 = (__int16 *)&unk_1C0140300;
  v11 = 0;
  do
  {
    v12 = v6[1];
    v13 = *v6;
    v19[0] = 1;
    PathModeListForAdapter = BmlGetPathModeListForAdapter(
                               v13,
                               v12,
                               a1,
                               a2,
                               a3,
                               a4,
                               a5,
                               (struct BML_VIDPN_PATH_ORDER *)v19,
                               a6);
    v16 = PathModeListForAdapter;
    if ( PathModeListForAdapter != -1071774970 )
    {
      break;
    }
    if ( !v19[0] )
    {
      return (unsigned int)v16;
    }
    DxgkLogCodePointPacket(0x17u, v11++, (unsigned __int16)*v6, 0xC01E0306, *(_QWORD *)(a2 + 404));
    v6 += 2;
  }
  while ( v11 < 5 );
  if ( (int)v16 >= 0 )
  {
    v17 = WdLogNewEntry5_WdTrace(v15);
    *(_QWORD *)(v17 + 24) = v16;
    *(_QWORD *)(v17 + 32) = v11;
  }
  return (unsigned int)v16;
}
