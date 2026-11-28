/*
 * XREFs of ?_CanEmail@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802B79E0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _CanEmail(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, unsigned int *a4)
{
  HKEY phkResult; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-C8h] BYREF
  DWORD pcbData; // [rsp+3Ch] [rbp-C4h] BYREF
  _WORD pvData[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SubKey[288]; // [rsp+250h] [rbp+150h] BYREF

  pcbData = 520;
  v8 = 0;
  if ( !SHRegGetValueFromHKCUHKLM(L"Software\\Clients\\Mail", &pszStart, 2, 0LL, pvData, &pcbData)
    && pvData[0]
    && (int)StringCchPrintfW(SubKey, 283LL, L"%ws\\%ws", L"Software\\Clients\\Mail", pvData) >= 0
    && (!RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &phkResult)
     || !RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, &phkResult)) )
  {
    if ( a2 )
      ((void (__fastcall *)(struct IShellItemArray *, __int64, __int64, unsigned int *))a2->lpVtbl->GetAttributes)(
        a2,
        3LL,
        0x40000000LL,
        &v8);
    RegCloseKey(phkResult);
  }
  *a4 = ~(v8 >> 29) & 2;
  return 0LL;
}
