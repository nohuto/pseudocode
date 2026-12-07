/*
 * XREFs of ?SetDisplayConfigHandlePreferredScaling@@YAJPEAUD3DKMT_GETPATHSMODALITY@@PEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 * Callers:
 *     DrvSetDisplayConfig
 * Callees:
 *     ?AllocPathsModality@@YAPEAUD3DKMT_GETPATHSMODALITY@@G@Z
 *     ?ConvertPreferredScalingToAdapterDefault@@YAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?FreePathsModality@@YAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?ReplacePreferredScaling@@YAJPEBUD3DKMT_GETPATHSMODALITY@@PEAU1@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall SetDisplayConfigHandlePreferredScaling(
        struct D3DKMT_GETPATHSMODALITY *a1,
        enum _DXGK_DIAG_SDC_STAGE *a2)
{
  __int64 v4; // rcx
  int v5; // edi
  int v6; // eax
  __int64 DxgkWin32kInterface; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  struct D3DKMT_GETPATHSMODALITY *v11; // [rsp+40h] [rbp+8h]

  if ( !*((_WORD *)a1 + 10) )
  {
    WdLogSingleEntry0(1LL);
  }
  v11 = AllocPathsModality(*((_WORD *)a1 + 10));
  if ( v11 )
  {
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v4);
    if ( (*(int (__fastcall **)(struct D3DKMT_GETPATHSMODALITY *, struct D3DKMT_GETPATHSMODALITY *))(DxgkWin32kInterface + 592))(
           v11,
           a1) < 0 )
    {
      WdLogSingleEntry0(1LL);
    }
    v9 = DxDdGetDxgkWin32kInterface(v8);
    if ( (*(int (__fastcall **)(__int64, struct D3DKMT_GETPATHSMODALITY *))(v9 + 144))(47LL, v11) < 0 )
    {
      ConvertPreferredScalingToAdapterDefault(a1);
    }
    else
    {
      v5 = ReplacePreferredScaling(v11, a1);
      if ( v5 < 0 )
      {
        v6 = 20;
        goto LABEL_10;
      }
    }
    v5 = 0;
    goto LABEL_13;
  }
  v5 = -1073741801;
  v6 = 19;
LABEL_10:
  *(_DWORD *)a2 = v6;
LABEL_13:
  FreePathsModality(v11);
  return (unsigned int)v5;
}
