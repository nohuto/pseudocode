/*
 * XREFs of ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z
 * Callers:
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ
 * Callees:
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ
 *     ?GetNavTargetToSyncRoot@COpenDefaultLocationCommand@@SAJPEAPEAUIShellItem@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WinSEFileExperiences@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     SHCreateItemFromParsingName
 */

HRESULT __fastcall COpenDefaultLocationCommand::_GetNavTarget(
        COpenDefaultLocationCommand *this,
        struct IShellItem **a2,
        __int64 a3,
        int *a4)
{
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  int v13; // eax
  int v14; // eax
  __int64 v15; // r8
  int *v16; // r9
  int v17; // eax
  const WCHAR *v18; // rcx
  int v20; // eax
  _OWORD v21[5]; // [rsp+20h] [rbp-128h] BYREF
  WCHAR v22; // [rsp+70h] [rbp-D8h]
  _OWORD v23[8]; // [rsp+80h] [rbp-C8h] BYREF
  _OWORD v24[2]; // [rsp+100h] [rbp-48h] BYREF
  int v25; // [rsp+120h] [rbp-28h]

  *a2 = 0LL;
  v21[0] = *(_OWORD *)L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}";
  v21[2] = *(_OWORD *)L"-1069-A2D8-08002B30309D}";
  v21[4] = *(_OWORD *)L"B30309D}";
  v21[1] = *(_OWORD *)L"FE0-3AEA-1069-A2D8-08002B30309D}";
  v21[3] = *(_OWORD *)L"D8-08002B30309D}";
  v22 = a20d04fe03aea10[40];
  v5 = *(_OWORD *)L"FE0-3AEA-1069-A2D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v23[0] = *(_OWORD *)L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v6 = *(_OWORD *)L"-1069-A2D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v23[1] = v5;
  v7 = *(_OWORD *)L"D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v23[2] = v6;
  v8 = *(_OWORD *)L"B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v23[3] = v7;
  v9 = *(_OWORD *)L"\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v23[4] = v8;
  v10 = *(_OWORD *)L"E290-123F-4565-9164-39C4925E467B}";
  v23[5] = v9;
  v11 = *(_OWORD *)L"164-39C4925E467B}";
  v23[6] = v10;
  v23[7] = *(_OWORD *)L"F-4565-9164-39C4925E467B}";
  v12 = *(_OWORD *)L"925E467B}";
  v13 = *(_DWORD *)L"}";
  v24[0] = v11;
  v24[1] = v12;
  v25 = v13;
  v14 = GetFileExplorerDefaultNavigationTarget((__int64)v24, 128LL, a3, a4) - 1;
  if ( !v14 )
  {
    v18 = (const WCHAR *)v21;
    return SHCreateItemFromParsingName(v18, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  }
  v17 = v14 - 1;
  if ( !v17 )
  {
    v18 = L"shell:::{f874310e-b6b7-47dc-bc84-b9e6b38f5903}";
    return SHCreateItemFromParsingName(v18, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  }
  v20 = v17 - 1;
  if ( !v20 )
  {
    v18 = (const WCHAR *)v23;
    return SHCreateItemFromParsingName(v18, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  }
  if ( v20 != 1 )
  {
    return -2147467259;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinSEFileExperiences>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_WinSEFileExperiences>::GetImpl'::`2'::impl,
    1u,
    v15,
    v16);
  return COpenDefaultLocationCommand::GetNavTargetToSyncRoot(a2);
}
