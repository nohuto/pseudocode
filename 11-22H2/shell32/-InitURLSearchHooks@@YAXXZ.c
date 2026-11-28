/*
 * XREFs of ?InitURLSearchHooks@@YAXXZ @ 0x18042D048
 * Callers:
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z @ 0x18042CD2C (-IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z.c)
 * Callees:
 *     SHCLSIDFromString @ 0x180055840 (SHCLSIDFromString.c)
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x180088EF8 (DPA_Create.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800A02C4 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void InitURLSearchHooks(void)
{
  struct _DPA *v0; // rdi
  DWORD v1; // ebx
  LSTATUS v2; // esi
  HKEY hkey; // [rsp+48h] [rbp-39h] BYREF
  void *p; // [rsp+50h] [rbp-31h] BYREF
  DWORD pcchValueName; // [rsp+58h] [rbp-29h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp-21h] BYREF
  WCHAR pszValueName[40]; // [rsp+78h] [rbp-9h] BYREF

  v0 = DPA_Create(4);
  if ( v0
    && (!RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Internet Explorer\\URLSearchHooks", 0, 0x20019u, &hkey)
     || !RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Internet Explorer\\URLSearchHooks",
           0,
           0x20019u,
           &hkey)) )
  {
    v1 = 0;
    do
    {
      while ( 1 )
      {
        pcchValueName = 39;
        v2 = SHEnumValueW(hkey, v1, pszValueName, &pcchValueName, 0LL, 0LL, 0LL);
        if ( v2
          || SHCLSIDFromString(pszValueName, &pclsid) < 0
          || (int)_SHCoCreateInstance(&pclsid, 0LL, v2 + 1, v2 + 1, 2u, &GUID_ac60f6a0_0fd9_11d0_99cb_00c04fd64497, &p) < 0
          || DPA_InsertPtr(v0, 0x7FFFFFFF, p) != -1 )
        {
          break;
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)p + 16LL))(p);
        ++v1;
      }
      ++v1;
    }
    while ( !v2 );
    RegCloseKey(hkey);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_hdpaHooks, (signed __int64)v0, 0LL) )
    DPA_DestroyCallback(v0, (PFNDAENUMCALLBACK)DPA_DestroyURLSearchHooksCallback, 0LL);
}
