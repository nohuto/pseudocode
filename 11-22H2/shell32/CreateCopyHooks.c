/*
 * XREFs of CreateCopyHooks @ 0x1802C1E94
 * Callers:
 *     CallCopyHooks @ 0x1802C19B0 (CallCopyHooks.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x180088EF8 (DPA_Create.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SHExtCoCreateInstanceString @ 0x18034896C (SHExtCoCreateInstanceString.c)
 *     SHPinDllOfCLSIDStr @ 0x180348AF4 (SHPinDllOfCLSIDStr.c)
 */

struct _DPA *__fastcall CreateCopyHooks(LPCWSTR lpSubKey)
{
  struct _DPA *v2; // rdi
  DWORD v3; // esi
  DWORD i; // edx
  int v5; // edx
  int v6; // r8d
  int v7; // edx
  int v8; // r8d
  void *v9; // rbx
  HKEY hkey; // [rsp+48h] [rbp-C0h] BYREF
  void *p; // [rsp+50h] [rbp-B8h] BYREF
  void *pdwType; // [rsp+58h] [rbp-B0h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE pvData[256]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR pszSubKey[128]; // [rsp+168h] [rbp+60h] BYREF

  v2 = DPA_Create(4);
  if ( v2 && !RegOpenKeyExW(HKEY_CLASSES_ROOT, lpSubKey, 0, 9u, &hkey) )
  {
    v3 = 0;
    for ( i = 0; ; i = v3 )
    {
      if ( RegEnumKeyW(hkey, i, pszSubKey, 0x80u) )
      {
        RegCloseKey(hkey);
        return v2;
      }
      pcbData = 256;
      if ( !SHRegGetValueW(hkey, pszSubKey, 0LL, 2, 0LL, pvData, &pcbData) )
      {
        if ( (int)SHExtCoCreateInstanceString(
                    (unsigned int)pvData,
                    v5,
                    v6,
                    (unsigned int)&GUID_000214fc_0000_0000_c000_000000000046,
                    (__int64)&p) < 0 )
        {
          if ( (int)SHExtCoCreateInstanceString(
                      (unsigned int)pvData,
                      v7,
                      v8,
                      (unsigned int)&GUID_000214ef_0000_0000_c000_000000000046,
                      (__int64)&pdwType) < 0 )
            goto LABEL_12;
          v9 = pdwType;
          pdwType = 0LL;
        }
        else
        {
          v9 = p;
          p = 0LL;
        }
        if ( !SHPinDllOfCLSIDStr(pvData) || DPA_InsertPtr(v2, 0x7FFFFFFF, v9) == -1 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
      }
LABEL_12:
      ++v3;
    }
  }
  return v2;
}
