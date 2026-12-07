/*
 * XREFs of ?_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z
 * Callers:
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z
 * Callees:
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z
 *     __security_check_cookie
 *     PathComparePaths
 */

_BOOL8 __fastcall CFSTransfer::_ShouldExcludeItem(CFSTransfer *this, struct IShellItem *a2)
{
  BOOL v2; // ebx
  int DriveNumberW; // eax
  int v4; // edi
  PCWSTR *v5; // rsi
  LPCWSTR pszPath; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszRoot; // [rsp+28h] [rbp-230h] BYREF
  WCHAR pszPathOut[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = 0;
  if ( (int)GetFileSystemOrPlaceholderPath(a2, (unsigned __int16 **)&pszPath) >= 0 )
  {
    DriveNumberW = PathGetDriveNumberW(pszPath);
    if ( DriveNumberW != -1 )
    {
      PathBuildRootW(&pszRoot, DriveNumberW);
      v4 = 0;
      v5 = (PCWSTR *)&off_18070EE60;
      do
      {
        if ( v4 )
        {
          break;
        }
        if ( PathCchCombine(pszPathOut, 0x104uLL, &pszRoot, *v5) >= 0 )
        {
          v2 = PathComparePaths(pszPathOut, pszPath) != 1;
        }
        v4 = 1;
        ++v5;
      }
      while ( !v2 );
    }
    CoTaskMemFree((LPVOID)pszPath);
  }
  return v2;
}
