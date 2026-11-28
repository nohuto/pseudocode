/*
 * XREFs of ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ @ 0x1802236E8
 * Callers:
 *     ?GetStorePolicy@Policy@CreativeFramework@@YA?AW4StorePolicy@12@XZ @ 0x180222D88 (-GetStorePolicy@Policy@CreativeFramework@@YA-AW4StorePolicy@12@XZ.c)
 * Callees:
 *     _Init_thread_footer @ 0x180012698 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180012700 (_Init_thread_header.c)
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180054290 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 */

char IsStoreBlockedByRemoveStorePolicy(void)
{
  char v0; // bl
  __int64 v1; // rdi
  bool v3; // al
  bool v4; // al
  DWORD pdwValue; // [rsp+30h] [rbp+10h] BYREF

  v0 = 1;
  v1 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( __TSS0__1__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA > *(_DWORD *)(v1 + 4) )
  {
    Init_thread_header(&__TSS0__1__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA);
    if ( __TSS0__1__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA == -1 )
    {
      pdwValue = 0;
      v3 = SLGetWindowsInformationDWORD(L"WindowsStore-Enabled", &pdwValue) >= 0 && !pdwValue;
      `IsStoreBlockedByRemoveStorePolicy'::`2'::disableResult = v3;
      Init_thread_footer(&__TSS0__1__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA);
    }
  }
  if ( `IsStoreBlockedByRemoveStorePolicy'::`2'::disableResult )
    return v0;
  if ( __TSS1__6__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA > *(_DWORD *)(v1 + 4) )
  {
    Init_thread_header(&__TSS1__6__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA);
    if ( __TSS1__6__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA == -1 )
    {
      pdwValue = 0;
      v4 = SLGetWindowsInformationDWORD(L"InstallAgent-AllowGPOForBlockingStore", &pdwValue) >= 0 && pdwValue;
      `IsStoreBlockedByRemoveStorePolicy'::`7'::allowGPOResult = v4;
      Init_thread_footer(&__TSS1__6__IsStoreBlockedByRemoveStorePolicy__YA_NXZ_4HA);
    }
  }
  if ( `IsStoreBlockedByRemoveStorePolicy'::`7'::allowGPOResult )
  {
    if ( ((int)SHRegGetBOOL(
                 HKEY_LOCAL_MACHINE,
                 (const WCHAR *)L"Software\\Policies\\Microsoft\\WindowsStore",
                 (const WCHAR *)L"RemoveWindowsStore",
                 (int *)&pdwValue) < 0
       || !pdwValue)
      && ((int)SHRegGetBOOL(
                 HKEY_CURRENT_USER,
                 (const WCHAR *)L"Software\\Policies\\Microsoft\\WindowsStore",
                 (const WCHAR *)L"RemoveWindowsStore",
                 (int *)&pdwValue) < 0
       || !pdwValue)
      && ((int)SHRegGetBOOL(
                 HKEY_LOCAL_MACHINE,
                 (const WCHAR *)L"Software\\Policies\\Microsoft\\WindowsStore",
                 (const WCHAR *)L"DisableStoreApps",
                 (int *)&pdwValue) < 0
       || !pdwValue)
      && ((int)SHRegGetBOOL(
                 HKEY_CURRENT_USER,
                 (const WCHAR *)L"Software\\Policies\\Microsoft\\WindowsStore",
                 (const WCHAR *)L"DisableStoreApps",
                 (int *)&pdwValue) < 0
       || !pdwValue) )
    {
      return 0;
    }
    return v0;
  }
  return 0;
}
