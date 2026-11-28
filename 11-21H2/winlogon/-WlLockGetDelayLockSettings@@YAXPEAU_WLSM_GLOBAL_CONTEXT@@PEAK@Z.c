/*
 * XREFs of ?WlLockGetDelayLockSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x14006FFD4
 * Callers:
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x14006FD98 (-WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 */

void __fastcall WlLockGetDelayLockSettings(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int *a2)
{
  int v3; // esi
  unsigned int v4; // ebx
  __int64 v5; // rcx
  unsigned __int32 v6; // eax
  CUser *v7; // rcx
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
        v4 = *(_DWORD *)Data;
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
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, v6);
LABEL_14:
    v7 = WPP_GLOBAL_Control;
  }
  if ( phkResult && v3 )
  {
    RegCloseKey(phkResult);
    v7 = WPP_GLOBAL_Control;
  }
  if ( v7 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 1) != 0 && *((_BYTE *)v7 + 25) >= 4u )
    WPP_SF_l(*((_QWORD *)v7 + 2), 11LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, v4);
  *a2 = v4;
}
