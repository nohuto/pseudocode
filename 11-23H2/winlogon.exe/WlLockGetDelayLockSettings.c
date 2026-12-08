/*
 * XREFs of ?WlLockGetDelayLockSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z
 * Callers:
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z
 * Callees:
 *     __security_check_cookie
 *     WPP_SF_l
 */

void __fastcall WlLockGetDelayLockSettings(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int *a2)
{
  int v3; // esi
  int v4; // ebx
  __int64 v5; // rcx
  LSTATUS v6; // eax
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  HKEY v8; // rcx
  HKEY phkResult; // [rsp+38h] [rbp-250h] BYREF
  DWORD cbData; // [rsp+40h] [rbp-248h] BYREF
  DWORD Type; // [rsp+44h] [rbp-244h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-240h] BYREF
  BYTE Data[528]; // [rsp+50h] [rbp-238h] BYREF

  phkResult = 0LL;
  hKey = 0LL;
  v3 = 0;
  v4 = -1;
  v5 = *((_QWORD *)a1 + 4);
  if ( v5 )
  {
    v8 = *(HKEY *)(v5 + 224);
    phkResult = v8;
LABEL_9:
    if ( !RegOpenKeyExW(v8, L"Control Panel\\Desktop", 0, 0x20019u, &hKey) )
    {
      cbData = 520;
      if ( !RegQueryValueExW(hKey, L"DelayLockInterval", 0LL, &Type, Data, &cbData) && Type == 4 )
      {
        v4 = *(_DWORD *)Data;
      }
      RegCloseKey(hKey);
    }
    goto LABEL_14;
  }
  v6 = RegOpenKeyExW(HKEY_USERS, L".DEFAULT", 0, 0x20019u, &phkResult);
  if ( !v6 )
  {
    v3 = 1;
    v8 = phkResult;
    goto LABEL_9;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_l(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids, v6);
LABEL_14:
    v7 = WPP_GLOBAL_Control;
  }
  if ( phkResult && v3 )
  {
    RegCloseKey(phkResult);
    v7 = WPP_GLOBAL_Control;
  }
  if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7->Flags[0] & 1) != 0 && v7->Level >= 4u )
  {
    WPP_SF_l(v7->Logger, 0xBu, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids, v4);
  }
  *a2 = v4;
}
