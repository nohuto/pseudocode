/*
 * XREFs of ?_IsHistoryItem@@YA_NPEAUIShellItem2@@@Z @ 0x18026266C
 * Callers:
 *     ?GetSortedAccountHistory@@YAJPEAV?$CCoSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@@Z @ 0x1802623B0 (-GetSortedAccountHistory@@YAJPEAV-$CCoSimpleArray@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPP.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006899C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall _IsHistoryItem(struct IShellItem2 *a1)
{
  struct IShellItem2Vtbl *lpVtbl; // rax
  bool v3; // si
  HRESULT (__stdcall *GetDisplayName)(IShellItem2 *, SIGDN, LPWSTR *); // rbx
  const WCHAR *ExtensionW; // rax
  int ValueW; // eax
  bool v7; // sf
  WCHAR v8; // cx
  const WCHAR *FileNameW; // rax
  DWORD pcbData[2]; // [rsp+48h] [rbp-C0h] BYREF
  LPCWSTR pszPath; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+58h] [rbp-B0h]
  __int64 v14; // [rsp+60h] [rbp-A8h]
  WCHAR String2[264]; // [rsp+68h] [rbp-A0h] BYREF

  lpVtbl = a1->lpVtbl;
  pszPath = 0LL;
  v13 = 0LL;
  v3 = 0;
  v14 = 0LL;
  GetDisplayName = lpVtbl->GetDisplayName;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v13 = -1LL;
  v14 = -1LL;
  if ( ((int (__fastcall *)(struct IShellItem2 *, __int64, LPCWSTR *))GetDisplayName)(a1, 2147844096LL, &pszPath) < 0 )
    goto LABEL_12;
  ExtensionW = PathFindExtensionW(pszPath);
  if ( CompareStringOrdinal(ExtensionW, -1, L".accountpicture-ms", -1, 1) != 2 )
    goto LABEL_12;
  pcbData[0] = 520;
  v3 = 1;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture",
             L"SourceId",
             2u,
             0LL,
             String2,
             pcbData);
  v7 = ValueW < 0;
  if ( !ValueW )
  {
    v8 = String2[0];
    goto LABEL_7;
  }
  v8 = 0;
  String2[0] = 0;
  if ( ValueW > 0 )
  {
    ValueW = (unsigned __int16)ValueW | 0x80070000;
LABEL_7:
    v7 = ValueW < 0;
  }
  if ( !v7 && v8 && (int)StringCchCatW((unsigned __int16 *)String2, 260LL, L".accountpicture-ms") >= 0 )
  {
    FileNameW = PathFindFileNameW(pszPath);
    v3 = CompareStringOrdinal(FileNameW, -1, String2, -1, 1) != 2;
  }
LABEL_12:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  return v3;
}
