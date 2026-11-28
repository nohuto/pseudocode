/*
 * XREFs of ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x18038B904
 * Callers:
 *     ?_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z @ 0x1801B487A (-_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z.c)
 *     ?Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z @ 0x18038B330 (-Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z.c)
 *     ?_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z @ 0x18038B84C (-_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x180078164 (DSA_Destroy.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_MakeComCatCacheKey@@YAJAEBU_GUID@@PEAGK@Z @ 0x1801B495C (-_MakeComCatCacheKey@@YAJAEBU_GUID@@PEAGK@Z.c)
 *     ?_ComCatCacheFromDSA@@YAJPEAU_DSA@@PEAPEAEPEAK@Z @ 0x18038B528 (-_ComCatCacheFromDSA@@YAJPEAU_DSA@@PEAPEAEPEAK@Z.c)
 *     ?_EnumerateGuids@@YAJPEAUIEnumGUID@@PEAPEAU_DSA@@@Z @ 0x18038B610 (-_EnumerateGuids@@YAJPEAUIEnumGUID@@PEAPEAU_DSA@@@Z.c)
 */

__int64 __fastcall _WriteClassesOfCategory(const struct _GUID *a1, int a2)
{
  int v4; // ebx
  const struct _GUID *v5; // rcx
  int ComCatCacheKey; // eax
  HKEY v7; // rdi
  LSTATUS v8; // eax
  bool v9; // zf
  const WCHAR *v10; // rdx
  BYTE *v11; // rsi
  DWORD cbData[2]; // [rsp+58h] [rbp-B0h] BYREF
  BYTE *lpData; // [rsp+60h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-A0h] BYREF
  struct IEnumGUID *v16; // [rsp+70h] [rbp-98h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp-90h] BYREF
  DWORD dwDisposition; // [rsp+80h] [rbp-88h] BYREF
  WCHAR SubKey[264]; // [rsp+88h] [rbp-80h] BYREF

  v4 = CoCreateInstance(&CLSID_StdComponentCategoriesMgr, 0LL, 1u, &GUID_0002e013_0000_0000_c000_000000000046, &ppv);
  if ( v4 >= 0 )
  {
    v5 = 0LL;
    if ( !a2 )
      v5 = a1;
    v4 = (*(__int64 (__fastcall **)(LPVOID, bool, unsigned __int64, bool, const struct _GUID *, struct IEnumGUID **))(*(_QWORD *)ppv + 40LL))(
           ppv,
           a2 != 0,
           (unsigned __int64)a1 & -(__int64)(a2 != 0),
           a2 == 0,
           v5,
           &v16);
    if ( v4 >= 0 )
    {
      hKey = 0LL;
      v4 = _EnumerateGuids(v16, (struct _DSA **)&hKey);
      if ( v4 >= 0 )
      {
        ComCatCacheKey = _MakeComCatCacheKey(a1, SubKey);
        v7 = hKey;
        v4 = ComCatCacheKey;
        if ( ComCatCacheKey >= 0 )
        {
          hKey = 0LL;
          v8 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x20006u, 0LL, &hKey, &dwDisposition);
          v4 = v8;
          if ( v8 > 0 )
            v4 = (unsigned __int16)v8 | 0x80070000;
          if ( v4 >= 0 )
          {
            v4 = _ComCatCacheFromDSA((unsigned int *)v7, &lpData, cbData);
            if ( v4 >= 0 )
            {
              v9 = a2 == 0;
              v10 = L"Implementing";
              v11 = lpData;
              if ( v9 )
                v10 = L"Requiring";
              v4 = RegSetValueExW(hKey, v10, 0, 3u, lpData, cbData[0]);
              if ( v11 )
                CZeroInitNew::operator delete(v11);
            }
            RegCloseKey(hKey);
          }
        }
        if ( v7 )
          DSA_Destroy((HDSA)v7);
      }
      ((void (__fastcall *)(struct IEnumGUID *))v16->lpVtbl->Release)(v16);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
