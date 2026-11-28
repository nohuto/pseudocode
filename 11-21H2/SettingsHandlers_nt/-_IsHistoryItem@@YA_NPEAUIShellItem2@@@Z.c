/*
 * XREFs of ?_IsHistoryItem@@YA_NPEAUIShellItem2@@@Z @ 0x1801DE0DC
 * Callers:
 *     ?GetSortedAccountHistory@@YAJPEAV?$CCoSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@@Z @ 0x1801DDC78 (-GetSortedAccountHistory@@YAJPEAV-$CCoSimpleArray@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPP.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001BF24 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall _IsHistoryItem(struct IShellItem2 *a1)
{
  struct IShellItem2Vtbl *lpVtbl; // rax
  bool v2; // bl
  const WCHAR *ExtensionW; // rax
  int ValueW; // eax
  bool v5; // sf
  WCHAR v6; // cx
  const WCHAR *FileNameW; // rax
  DWORD pcbData[2]; // [rsp+48h] [rbp-C0h] BYREF
  LPCWSTR pszPath[3]; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR String2[264]; // [rsp+68h] [rbp-A0h] BYREF

  lpVtbl = a1->lpVtbl;
  pszPath[0] = 0LL;
  v2 = 0;
  pszPath[1] = (LPCWSTR)-1LL;
  pszPath[2] = (LPCWSTR)-1LL;
  if ( ((int (__fastcall *)(struct IShellItem2 *, __int64, LPCWSTR *))lpVtbl->GetDisplayName)(a1, 2147844096LL, pszPath) < 0 )
    goto LABEL_12;
  ExtensionW = PathFindExtensionW(pszPath[0]);
  if ( CompareStringOrdinal(ExtensionW, -1, L".accountpicture-ms", -1, 1) != 2 )
    goto LABEL_12;
  pcbData[0] = 520;
  v2 = 1;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture",
             L"SourceId",
             2u,
             0LL,
             String2,
             pcbData);
  v5 = ValueW < 0;
  if ( !ValueW )
  {
    v6 = String2[0];
    goto LABEL_7;
  }
  v6 = 0;
  String2[0] = 0;
  if ( ValueW > 0 )
  {
    ValueW = (unsigned __int16)ValueW | 0x80070000;
LABEL_7:
    v5 = ValueW < 0;
  }
  if ( !v5 && v6 && (int)StringCchCatW((unsigned __int16 *)String2, 260LL, (char *)L".accountpicture-ms") >= 0 )
  {
    FileNameW = PathFindFileNameW(pszPath[0]);
    v2 = CompareStringOrdinal(FileNameW, -1, String2, -1, 1) != 2;
  }
LABEL_12:
  if ( pszPath[0] )
    CoTaskMemFree((LPVOID)pszPath[0]);
  return v2;
}
