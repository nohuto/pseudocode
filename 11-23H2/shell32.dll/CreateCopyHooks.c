/*
 * XREFs of CreateCopyHooks
 * Callers:
 *     CallCopyHooks
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_Create
 *     DPA_InsertPtr
 *     SHExtCoCreateInstanceString
 *     SHPinDllOfCLSIDStr
 */

struct _DPA *__fastcall CreateCopyHooks(LPCWSTR lpSubKey)
{
  struct _DPA *v2; // rdi
  DWORD v3; // esi
  DWORD i; // edx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  LPVOID v9; // rbx
  HKEY hkey; // [rsp+48h] [rbp-C0h] BYREF
  void *p; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID pdwType; // [rsp+58h] [rbp-B0h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR pvData[128]; // [rsp+68h] [rbp-A0h] BYREF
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
        if ( SHExtCoCreateInstanceString(pvData, v5, v6, &GUID_000214fc_0000_0000_c000_000000000046, &p) < 0 )
        {
          if ( SHExtCoCreateInstanceString(pvData, v7, v8, &GUID_000214ef_0000_0000_c000_000000000046, &pdwType) < 0 )
          {
            goto LABEL_12;
          }
          v9 = pdwType;
          pdwType = 0LL;
        }
        else
        {
          v9 = p;
          p = 0LL;
        }
        if ( !SHPinDllOfCLSIDStr(pvData) || DPA_InsertPtr(v2, 0x7FFFFFFF, v9) == -1 )
        {
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
LABEL_12:
      ++v3;
    }
  }
  return v2;
}
