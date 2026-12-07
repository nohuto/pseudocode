/*
 * XREFs of GetPathsModality
 * Callers:
 *     ?DrvCreatePathModalityFromAllPaths@@YAJPEAPEAUD3DKMT_GETPATHSMODALITY@@I0@Z
 *     ?SetDisplayConfigGetActualPathsModality@@YAJPEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?SetDisplayConfigHandleBrokerProvidedPaths@@YAJPEAX_NIPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAPEAUD3DKMT_GETPATHSMODALITY@@PEA_NPEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 *     ?SetDisplayConfigHandleOnlyProvidedPath@@YAJPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAPEAUD3DKMT_GETPATHSMODALITY@@PEA_NPEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 *     DrvDisplayConfigSetDeviceInfo
 *     DrvSetDisplayConfig
 * Callees:
 *     ?AllocPathsModality@@YAPEAUD3DKMT_GETPATHSMODALITY@@G@Z
 *     ?FreePathsModality@@YAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall GetPathsModality(
        __int64 a1,
        struct D3DKMT_GETPATHSMODALITY **a2,
        unsigned int a3,
        unsigned __int16 a4)
{
  int v4; // esi
  unsigned __int16 i; // ax
  bool v8; // zf
  struct D3DKMT_GETPATHSMODALITY *v9; // rax
  __int64 DxgkWin32kInterface; // rax
  int v11; // edi
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // [rsp+48h] [rbp+20h] BYREF

  v4 = a4;
  if ( a3 == 32 )
  {
    WdLogSingleEntry0(1LL);
  }
  for ( i = v4 + 8; ; i = v4 + v13 )
  {
    v8 = *a2 == 0LL;
    v14 = i;
    if ( v8 )
    {
      v9 = AllocPathsModality(i);
      *a2 = v9;
      if ( !v9 )
      {
        break;
      }
    }
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(a1);
    v11 = (*(__int64 (__fastcall **)(_QWORD, struct D3DKMT_GETPATHSMODALITY *, unsigned __int16 *))(DxgkWin32kInterface
                                                                                                  + 144))(
            a3,
            *a2,
            &v14);
    if ( v11 != -1073741789 )
    {
      if ( v11 < 0 )
      {
        FreePathsModality(*a2);
        *a2 = 0LL;
        return (unsigned int)v11;
      }
      if ( v4 + (unsigned int)*((unsigned __int16 *)*a2 + 10) <= *((unsigned __int16 *)*a2 + 11) )
      {
        return (unsigned int)v11;
      }
    }
    FreePathsModality(*a2);
    v13 = v14;
    *a2 = 0LL;
  }
  WdLogSingleEntry1(2LL, v14);
  return 3221225495LL;
}
