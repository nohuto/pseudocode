/*
 * XREFs of ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x1801FF350
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801FCB8C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z @ 0x1801FF088 (-CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z.c)
 *     ?OpenSessionKey@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@K@Z @ 0x1801FF428 (-OpenSessionKey@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@K@Z.c)
 *     ?OpenUserConfigKey@SettingsCopier@@CAJAEAVCRegKey@ATL@@K@Z @ 0x1801FF6C0 (-OpenUserConfigKey@SettingsCopier@@CAJAEAVCRegKey@ATL@@K@Z.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x1801FF7AC (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SettingsCopier::InteractiveDesktopCopy(SettingsCopier *this)
{
  unsigned int v2; // edx
  SettingsCopier *v3; // rcx
  unsigned int v4; // r8d
  HKEY v5; // rcx
  int v7; // eax
  HKEY v8[3]; // [rsp+20h] [rbp-30h] BYREF
  HKEY hKey[3]; // [rsp+38h] [rbp-18h] BYREF

  if ( !CATUtils::IsInteractiveUser() )
    return 2147500037LL;
  memset(v8, 0, sizeof(v8));
  if ( (int)SettingsCopier::OpenUserConfigKey((struct ATL::CRegKey *)v8, v2) < 0 )
  {
LABEL_7:
    if ( v8[0] )
      RegCloseKey(v8[0]);
    return 2147500037LL;
  }
  memset(hKey, 0, sizeof(hKey));
  if ( SettingsCopier::OpenSessionKey(v3, (struct ATL::CRegKey *)hKey, v4) < 0 )
  {
    v5 = hKey[0];
    goto LABEL_5;
  }
  v7 = SettingsCopier::CopyATSettings(this, v8, hKey);
  v5 = hKey[0];
  if ( v7 < 0 )
  {
LABEL_5:
    if ( v5 )
      RegCloseKey(v5);
    goto LABEL_7;
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  if ( v8[0] )
    RegCloseKey(v8[0]);
  return 0LL;
}
