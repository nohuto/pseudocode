/*
 * XREFs of ?ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_InitializeFromRegistry@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEAUHKEY__@@PEBG_N@Z
 *     ?CleanupCredentialContextReg@@YAXXZ
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z
 *     WPP_SF_d
 */

void __fastcall ReadCredentialContextReg(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  LSTATUS v2; // eax
  __int64 v3; // r8
  int v4; // ebx
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  unsigned __int16 v6; // dx
  int v7; // r9d
  BYTE *v8[5]; // [rsp+30h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  memset(v8, 0, 24);
  v2 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
         0,
         0x20019u,
         &hKey);
  v4 = v2;
  if ( v2 > 0 )
  {
    v4 = (unsigned __int16)v2 | 0x80070000;
  }
  if ( v4 >= 0
    && (v4 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_InitializeFromRegistry(
               v8,
               hKey,
               v3),
        RegCloseKey(hKey),
        v4 >= 0) )
  {
    if ( v8[0] )
    {
      v7 = CGlobalStore::SetCredentialContext(*(_QWORD *)a1, (_WORD *)v8[0], 1);
      if ( v7 >= 0 )
      {
        CleanupCredentialContextReg();
        goto LABEL_10;
      }
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        v6 = 136;
        goto LABEL_9;
      }
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      v6 = 135;
      v7 = v4;
LABEL_9:
      WPP_SF_d(v5->Logger, v6, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids, v7);
    }
  }
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v8);
}
