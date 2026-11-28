/*
 * XREFs of ?ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140005C6C
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004E70 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?_InitializeFromRegistry@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEAUHKEY__@@PEBG_N@Z @ 0x1400014C4 (-_InitializeFromRegistry@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1400016F4 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x14006742C (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?CleanupCredentialContextReg@@YAXXZ @ 0x140088554 (-CleanupCredentialContextReg@@YAXXZ.c)
 */

void __fastcall ReadCredentialContextReg(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  LSTATUS v2; // eax
  __int64 v3; // r8
  int v4; // ebx
  CUser *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r9
  int v8; // eax
  BYTE *v9[5]; // [rsp+30h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  memset(v9, 0, 24);
  v2 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
         0,
         0x20019u,
         &hKey);
  v4 = v2;
  if ( v2 > 0 )
    v4 = (unsigned __int16)v2 | 0x80070000;
  if ( v4 >= 0
    && (v4 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_InitializeFromRegistry(
               v9,
               hKey,
               v3),
        RegCloseKey(hKey),
        v4 >= 0) )
  {
    if ( v9[0] )
    {
      v8 = CGlobalStore::SetCredentialContext(*(_QWORD *)a1, v9[0], 1LL);
      if ( v8 >= 0 )
      {
        CleanupCredentialContextReg();
        goto LABEL_10;
      }
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v6 = 136LL;
        v7 = (unsigned int)v8;
        goto LABEL_9;
      }
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v6 = 135LL;
      v7 = (unsigned int)v4;
LABEL_9:
      WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids, v7);
    }
  }
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v9);
}
