/*
 * XREFs of ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x18002E85C
 * Callers:
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x18002DF40 (-Execute@COpenDefaultLocationCommand@@UEAAJXZ.c)
 * Callees:
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@@XZ @ 0x180007E78 (-GetFileExplorerDefaultNavigationTarget@@YA-AW4NavigationTarget@@XZ.c)
 *     SHCreateItemFromParsingName @ 0x1800A95A0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

HRESULT __fastcall COpenDefaultLocationCommand::_GetNavTarget(
        COpenDefaultLocationCommand *this,
        struct IShellItem **a2)
{
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  int v11; // eax
  int v12; // eax
  int v13; // eax
  const WCHAR *v14; // rcx
  int v16; // eax
  _OWORD v17[5]; // [rsp+20h] [rbp-128h] BYREF
  WCHAR v18; // [rsp+70h] [rbp-D8h]
  _OWORD v19[10]; // [rsp+80h] [rbp-C8h] BYREF
  int v20; // [rsp+120h] [rbp-28h]

  v17[0] = *(_OWORD *)L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}";
  v17[2] = *(_OWORD *)L"-1069-A2D8-08002B30309D}";
  v17[4] = *(_OWORD *)L"B30309D}";
  v17[1] = *(_OWORD *)L"FE0-3AEA-1069-A2D8-08002B30309D}";
  v17[3] = *(_OWORD *)L"D8-08002B30309D}";
  v18 = a20d04fe03aea10[40];
  v3 = *(_OWORD *)L"FE0-3AEA-1069-A2D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v19[0] = *(_OWORD *)L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v4 = *(_OWORD *)L"-1069-A2D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v19[1] = v3;
  v5 = *(_OWORD *)L"D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v19[2] = v4;
  v6 = *(_OWORD *)L"B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v19[3] = v5;
  v7 = *(_OWORD *)L"\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v19[4] = v6;
  v8 = *(_OWORD *)L"E290-123F-4565-9164-39C4925E467B}";
  v19[5] = v7;
  v9 = *(_OWORD *)L"164-39C4925E467B}";
  v19[6] = v8;
  v19[7] = *(_OWORD *)L"F-4565-9164-39C4925E467B}";
  v10 = *(_OWORD *)L"925E467B}";
  v11 = *(_DWORD *)L"}";
  v19[8] = v9;
  v19[9] = v10;
  v20 = v11;
  v12 = GetFileExplorerDefaultNavigationTarget() - 1;
  if ( !v12 )
  {
    v14 = (const WCHAR *)v17;
    return SHCreateItemFromParsingName(v14, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v14 = L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}";
    return SHCreateItemFromParsingName(v14, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  }
  v16 = v13 - 1;
  if ( !v16 )
  {
    v14 = (const WCHAR *)v19;
    return SHCreateItemFromParsingName(v14, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  }
  if ( v16 == 1 )
  {
    v14 = L"shell:::{f874310e-b6b7-47dc-bc84-b9e6b38f5903}";
    return SHCreateItemFromParsingName(v14, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  }
  return -2147467259;
}
