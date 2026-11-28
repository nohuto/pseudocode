/*
 * XREFs of ?ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140002658
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400039B0 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?_InitializeFromRegistry@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEAUHKEY__@@PEBG_N@Z @ 0x140002834 (-_InitializeFromRegistry@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x140002B8C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_d @ 0x14003DD48 (WPP_SF_d_ea_14003DD48.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x14007E52C (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?CleanupCredentialContextReg@@YAXXZ @ 0x14009EB40 (-CleanupCredentialContextReg@@YAXXZ.c)
 */

void __fastcall ReadCredentialContextReg(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  LSTATUS v2; // eax
  signed int v3; // ebx
  CUser *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r9
  int v7; // eax
  _QWORD v8[5]; // [rsp+30h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  memset(v8, 0, 24);
  v2 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
         0,
         0x20019u,
         &hKey);
  v3 = v2;
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x80070000;
  if ( v3 >= 0
    && (v3 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_InitializeFromRegistry(
               v8,
               hKey),
        RegCloseKey(hKey),
        v3 >= 0) )
  {
    if ( v8[0] )
    {
      v7 = CGlobalStore::SetCredentialContext(*(_QWORD *)a1, v8[0], 1LL);
      v6 = (unsigned int)v7;
      if ( v7 >= 0 )
      {
        CleanupCredentialContextReg();
        goto LABEL_10;
      }
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v5 = 136LL;
        goto LABEL_9;
      }
    }
  }
  else
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v5 = 135LL;
      v6 = (unsigned int)v3;
LABEL_9:
      WPP_SF_d(*((_QWORD *)v4 + 2), v5, &WPP_63c1c2e21d2630237ee7190a7a76c431_Traceguids, v6);
    }
  }
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(v8);
}
