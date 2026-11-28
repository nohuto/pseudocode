/*
 * XREFs of ?SetLockScreenInputDesktop@LockAppHelpers@@YAKPEBG@Z @ 0x140034FB8
 * Callers:
 *     _lambda_98887b0312f75a4da1aee871a7ce0ce4_::operator() @ 0x14005454C (_lambda_98887b0312f75a4da1aee871a7ce0ce4_--operator().c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x140035088 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 */

__int64 __fastcall LockAppHelpers::SetLockScreenInputDesktop(_WORD *lpData, const unsigned __int16 *a2)
{
  unsigned __int32 v3; // ebx
  __int64 v4; // rax
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v3 = RegCreateKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\VolatileData",
         0,
         0LL,
         1u,
         0x20006u,
         0LL,
         &hKey,
         0LL);
  if ( !v3 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( lpData[v4] );
    v3 = RegSetKeyValueW(hKey, 0LL, L"LockScreenInputDesktopName", 1u, lpData, 2 * v4 + 2);
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v3;
}
