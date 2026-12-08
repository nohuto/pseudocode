/*
 * XREFs of ?WlAccessibilityOnWinPlus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callers:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z
 *     __security_check_cookie
 *     WPP_SF_
 *     WPP_SF_l
 */

__int64 __fastcall WlAccessibilityOnWinPlus(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  BOOL v4; // ebx
  HANDLE MutexW; // rsi
  unsigned int v6; // ebx
  __int64 v7; // r8
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  int started; // eax
  HKEY hKey; // [rsp+38h] [rbp-B0h] BYREF
  unsigned __int16 v12[64]; // [rsp+40h] [rbp-A8h] BYREF

  hKey = 0LL;
  v4 = 0;
  MutexW = CreateMutexW(0LL, 1, L"MSScreenMagnifierAlreadyExistsMutex");
  if ( MutexW )
  {
    v4 = GetLastError() == 183;
    CloseHandle(MutexW);
  }
  if ( v4 )
  {
    goto LABEL_16;
  }
  v6 = WlAccessibilityCreateSessionKeyWithPermissions(a1, &hKey);
  if ( v6 )
  {
    goto LABEL_17;
  }
  if ( (int)StringCchPrintfW(v12, 64LL, L"%s %s", L"atbroker.exe", L"/start magnifierpane") >= 0 )
  {
    started = WlAccessibilitypStartProcessInAtJob((CSession **)a1, (char *)v12, v7, a2);
    v6 = started;
    if ( started )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_18;
      }
      WPP_SF_l(WPP_GLOBAL_Control->Logger, 0x5Au, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, started);
LABEL_17:
      v8 = WPP_GLOBAL_Control;
      goto LABEL_18;
    }
LABEL_16:
    v6 = 0;
    goto LABEL_17;
  }
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, v6 + 89, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
    v8 = WPP_GLOBAL_Control;
  }
  v6 = 87;
LABEL_18:
  if ( hKey )
  {
    RegCloseKey(hKey);
    v8 = WPP_GLOBAL_Control;
  }
  if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 0x40000) != 0 && v8->Level >= 4u )
  {
    WPP_SF_l(v8->Logger, 0x5Bu, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, v6);
  }
  return v6;
}
