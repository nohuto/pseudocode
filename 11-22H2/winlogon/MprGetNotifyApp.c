/*
 * XREFs of MprGetNotifyApp @ 0x1400A791C
 * Callers:
 *     MprNotifyAppStart @ 0x14000AB14 (MprNotifyAppStart.c)
 * Callees:
 *     WlSecureDesktop_midl_user_allocate @ 0x140002800 (WlSecureDesktop_midl_user_allocate.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140006D30 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140078D50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

BYTE *MprGetNotifyApp()
{
  BYTE *v0; // rbx
  LSTATUS v1; // edi
  unsigned __int16 *v2; // rax
  DWORD cbData; // [rsp+60h] [rbp+8h] BYREF
  DWORD Type; // [rsp+68h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF

  v0 = 0LL;
  hKey = 0LL;
  Type = 0;
  cbData = 0;
  v1 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
         0,
         0x20019u,
         &hKey);
  if ( !v1 )
  {
    v1 = RegQueryValueExW(hKey, L"mpnotify", 0LL, &Type, 0LL, &cbData);
    if ( !v1 )
    {
      v0 = (BYTE *)WlSecureDesktop_midl_user_allocate(cbData);
      if ( v0 )
      {
        v1 = RegQueryValueExW(hKey, L"mpnotify", 0LL, &Type, v0, &cbData);
        if ( !v1 && (Type != 1 || cbData < 2 || *(_WORD *)&v0[2 * ((unsigned __int64)cbData >> 1) - 2]) )
          v1 = 2;
      }
    }
  }
  if ( v1 )
  {
    if ( v0 )
      MemoryFree(v0);
    v2 = (unsigned __int16 *)WlSecureDesktop_midl_user_allocate(0x1AuLL);
    v0 = (BYTE *)v2;
    if ( v2 )
      StringCchCopyW(v2, 0xDuLL, (size_t *)L"mpnotify.exe");
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v0;
}
