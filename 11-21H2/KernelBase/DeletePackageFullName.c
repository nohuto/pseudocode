/*
 * XREFs of DeletePackageFullName @ 0x1800CD774
 * Callers:
 *     RemoveExtensionProgIds @ 0x180126330 (RemoveExtensionProgIds.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegQueryInfoKeyW @ 0x1800447E0 (RegQueryInfoKeyW.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     RegDeleteValueW @ 0x18006B980 (RegDeleteValueW.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800B04E4 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 */

__int64 __fastcall DeletePackageFullName(HKEY *a1, const unsigned __int16 *a2, const WCHAR *a3, bool *a4)
{
  LSTATUS v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  HKEY v9; // rcx
  LSTATUS v10; // eax
  unsigned __int64 v11; // r9
  DWORD cSubKeys; // [rsp+60h] [rbp-18h] BYREF
  DWORD cValues; // [rsp+64h] [rbp-14h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  hKey = 0LL;
  v6 = Common::RegistryKey::OpenSubKey(a1, a2, 0x2011Fu, &hKey);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 65LL;
LABEL_10:
    v11 = (unsigned int)v6;
    goto LABEL_11;
  }
  v9 = hKey;
  *a4 = 0;
  v10 = RegDeleteValueW(v9, a3);
  v7 = v10;
  if ( v10 > 0 )
    v7 = (unsigned __int16)v10 | 0x80070000;
  if ( v7 + 2147024894 > 1 && (v7 & 0x80000000) != 0 )
  {
    v11 = v7;
    v8 = 73LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)v11);
    goto LABEL_13;
  }
  cSubKeys = 0;
  cValues = 0;
  v6 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 77LL;
    goto LABEL_10;
  }
  v7 = 0;
  *a4 = cValues + cSubKeys == 0;
LABEL_13:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return v7;
}
