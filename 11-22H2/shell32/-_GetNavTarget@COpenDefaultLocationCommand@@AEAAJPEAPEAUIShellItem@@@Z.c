/*
 * XREFs of ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180031638
 * Callers:
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x180031490 (-Execute@COpenDefaultLocationCommand@@UEAAJXZ.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x1800240F0 (SHCreateItemFromParsingName.c)
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ @ 0x180031760 (-GetFileExplorerDefaultNavigationTarget@@YA-AW4NavigationTarget@FileExplorer@Shell@Internal@Wind.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WinSEFileExperiences@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180031828 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WinSEFileExperiences@@@details@wil@@QEAAX.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetNavTargetToSyncRoot@COpenDefaultLocationCommand@@SAJPEAPEAUIShellItem@@@Z @ 0x1804FE6E0 (-GetNavTargetToSyncRoot@COpenDefaultLocationCommand@@SAJPEAPEAUIShellItem@@@Z.c)
 */

HRESULT __fastcall COpenDefaultLocationCommand::_GetNavTarget(
        COpenDefaultLocationCommand *this,
        struct IShellItem **a2,
        __int64 a3,
        __int64 a4)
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
  __int64 v15; // rdx
  int v16; // eax
  const WCHAR *v17; // rcx
  int v19; // eax
  _OWORD v20[5]; // [rsp+20h] [rbp-128h] BYREF
  WCHAR v21; // [rsp+70h] [rbp-D8h]
  _OWORD v22[8]; // [rsp+80h] [rbp-C8h] BYREF
  _OWORD v23[2]; // [rsp+100h] [rbp-48h] BYREF
  int v24; // [rsp+120h] [rbp-28h]

  *a2 = 0LL;
  v20[0] = *(_OWORD *)L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}";
  v20[2] = *(_OWORD *)L"-1069-A2D8-08002B30309D}";
  v20[4] = *(_OWORD *)L"B30309D}";
  v20[1] = *(_OWORD *)L"FE0-3AEA-1069-A2D8-08002B30309D}";
  v20[3] = *(_OWORD *)L"D8-08002B30309D}";
  v21 = a20d04fe03aea10[40];
  v5 = *(_OWORD *)L"FE0-3AEA-1069-A2D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v22[0] = *(_OWORD *)L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v6 = *(_OWORD *)L"-1069-A2D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v22[1] = v5;
  v7 = *(_OWORD *)L"D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v22[2] = v6;
  v8 = *(_OWORD *)L"B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v22[3] = v7;
  v9 = *(_OWORD *)L"\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v22[4] = v8;
  v10 = *(_OWORD *)L"E290-123F-4565-9164-39C4925E467B}";
  v22[5] = v9;
  v11 = *(_OWORD *)L"164-39C4925E467B}";
  v22[6] = v10;
  v22[7] = *(_OWORD *)L"F-4565-9164-39C4925E467B}";
  v12 = *(_OWORD *)L"925E467B}";
  v13 = *(_DWORD *)L"}";
  v23[0] = v11;
  v23[1] = v12;
  v24 = v13;
  v14 = GetFileExplorerDefaultNavigationTarget(
          v23,
          128LL,
          a3,
          a4,
          *(_QWORD *)L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}",
          *(_QWORD *)L"0D04FE0-3AEA-1069-A2D8-08002B30309D}",
          *(_QWORD *)L"FE0-3AEA-1069-A2D8-08002B30309D}",
          *(_QWORD *)L"3AEA-1069-A2D8-08002B30309D}",
          *(_QWORD *)L"-1069-A2D8-08002B30309D}",
          *(_QWORD *)L"9-A2D8-08002B30309D}",
          *(_QWORD *)L"D8-08002B30309D}")
      - 1;
  if ( !v14 )
  {
    v17 = (const WCHAR *)v20;
    return SHCreateItemFromParsingName(v17, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  }
  v16 = v14 - 1;
  if ( !v16 )
  {
    v17 = L"shell:::{f874310e-b6b7-47dc-bc84-b9e6b38f5903}";
    return SHCreateItemFromParsingName(v17, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  }
  v19 = v16 - 1;
  if ( !v19 )
  {
    v17 = (const WCHAR *)v22;
    return SHCreateItemFromParsingName(v17, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  }
  if ( v19 != 1 )
    return -2147467259;
  LOBYTE(v15) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinSEFileExperiences>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_WinSEFileExperiences>::GetImpl'::`2'::impl,
    v15);
  return COpenDefaultLocationCommand::GetNavTargetToSyncRoot(a2);
}
