/*
 * XREFs of ?WlLockGetDelayLockSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140088344
 * Callers:
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140088108 (-WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 */

void __fastcall WlLockGetDelayLockSettings(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int *a2)
{
  int v3; // esi
  unsigned int v4; // ebx
  __int64 v5; // rcx
  CUser *v6; // rcx
  HKEY v7; // rcx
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
    v7 = *(HKEY *)(v5 + 224);
    phkResult = v7;
LABEL_9:
    if ( !RegOpenKeyExW(v7, L"Control Panel\\Desktop", 0, 0x20019u, &hKey) )
    {
      cbData = 520;
      if ( !RegQueryValueExW(hKey, L"DelayLockInterval", 0LL, &Type, Data, &cbData) && Type == 4 )
        v4 = *(_DWORD *)Data;
      RegCloseKey(hKey);
    }
    goto LABEL_14;
  }
  if ( !RegOpenKeyExW(HKEY_USERS, L".DEFAULT", 0, 0x20019u, &phkResult) )
  {
    v3 = 1;
    v7 = phkResult;
    goto LABEL_9;
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
LABEL_14:
    v6 = WPP_GLOBAL_Control;
  }
  if ( phkResult && v3 )
  {
    RegCloseKey(phkResult);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v6 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 1) != 0 && *((_BYTE *)v6 + 25) >= 4u )
    WPP_SF_l(*((_QWORD *)v6 + 2), 11LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  *a2 = v4;
}
