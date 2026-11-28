/*
 * XREFs of CreateCopyHooks @ 0x180081BB8
 * Callers:
 *     CallCopyHooks @ 0x180081DDC (CallCopyHooks.c)
 * Callees:
 *     SHCLSIDFromString @ 0x180081DA0 (SHCLSIDFromString.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800892A8 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     DPA_InsertPtr @ 0x18009BCB0 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x18009BDB0 (DPA_Create.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHExtCoCreateInstanceString @ 0x1802F4F7C (SHExtCoCreateInstanceString.c)
 */

struct _DPA *__fastcall CreateCopyHooks(LPCWSTR lpSubKey)
{
  struct _DPA *v2; // rdi
  DWORD v3; // esi
  DWORD i; // edx
  int v5; // edx
  int v6; // r8d
  void *v7; // rbx
  HKEY hKey; // [rsp+48h] [rbp-C0h] BYREF
  void *p; // [rsp+50h] [rbp-B8h]
  void *v11; // [rsp+58h] [rbp-B0h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp-A8h] BYREF
  CLSID pclsid; // [rsp+68h] [rbp-A0h] BYREF
  CLSID v14; // [rsp+78h] [rbp-90h] BYREF
  WCHAR psz[128]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR Name[128]; // [rsp+188h] [rbp+80h] BYREF

  v2 = DPA_Create(4);
  if ( v2 && !RegOpenKeyExW(HKEY_CLASSES_ROOT, lpSubKey, 0, 9u, &hKey) )
  {
    v3 = 0;
    for ( i = 0; ; i = v3 )
    {
      if ( RegEnumKeyW(hKey, i, Name, 0x80u) )
      {
        RegCloseKey(hKey);
        return v2;
      }
      pcbData = 256;
      if ( !SHRegGetValueW(hKey, Name, 0LL, 2, 0LL, psz, &pcbData) )
      {
        p = 0LL;
        if ( SHCLSIDFromString(psz, &pclsid) < 0 || (int)_SHCoCreateInstance(&pclsid, 0LL, 1025LL, 1LL) < 0 )
        {
          if ( (int)SHExtCoCreateInstanceString(
                      (unsigned int)psz,
                      v5,
                      v6,
                      (unsigned int)&GUID_000214ef_0000_0000_c000_000000000046,
                      (__int64)&v11) < 0 )
            goto LABEL_12;
          v7 = v11;
          v11 = 0LL;
        }
        else
        {
          v7 = p;
          p = 0LL;
        }
        if ( SHCLSIDFromString(psz, &v14) < 0 || !SHPinDllOfCLSID(&v14) || DPA_InsertPtr(v2, 0x7FFFFFFF, v7) == -1 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
      }
LABEL_12:
      ++v3;
    }
  }
  return v2;
}
