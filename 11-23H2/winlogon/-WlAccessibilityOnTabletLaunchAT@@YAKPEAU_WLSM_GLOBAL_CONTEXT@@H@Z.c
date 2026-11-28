/*
 * XREFs of ?WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14007AE44
 * Callers:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14007B69C (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x140009284 (_tlgKeywordOn.c)
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001B700 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x140020424 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x14003E284 (-WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     WLGetTSActivityId @ 0x1400460E0 (WLGetTSActivityId.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x14007D1D4 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 */

__int64 __fastcall WlAccessibilityOnTabletLaunchAT(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  __int64 v4; // rcx
  unsigned int started; // ebx
  unsigned int v6; // r8d
  CUser *v7; // rcx
  HKEY hKey; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v10; // [rsp+38h] [rbp-E0h] BYREF
  GUID v11; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE v12[32]; // [rsp+50h] [rbp-C8h] BYREF
  __int64 *v13; // [rsp+70h] [rbp-A8h]
  int v14; // [rsp+78h] [rbp-A0h]
  int v15; // [rsp+7Ch] [rbp-9Ch]
  unsigned __int16 v16[64]; // [rsp+80h] [rbp-98h] BYREF

  hKey = 0LL;
  WLGetTSActivityId(&v11);
  if ( (unsigned int)dword_1400DE788 > 5 && tlgKeywordOn((__int64)&dword_1400DE788, 0x400000000000LL) )
  {
    v10 = 0x1000000LL;
    v13 = &v10;
    v14 = 8;
    v15 = 0;
    tlgWriteTransfer_EtwEventWriteTransfer(
      v4,
      (unsigned __int8 *)dword_1400C4F3E,
      &v11,
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  }
  started = WlAccessibilityCreateSessionKeyWithPermissions(a1, &hKey);
  if ( started )
    goto LABEL_17;
  if ( (int)StringCchPrintfW(v16, 64LL, L"%s %s", L"atbroker.exe") >= 0 )
  {
    started = WlAccessibilitypStartProcessInAtJob(a1, v16, v6, a2, (void **)L"/hardwarebuttonlaunch");
    if ( started )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_18;
      }
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 84LL, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
    }
    else
    {
      started = 0;
    }
LABEL_17:
    v7 = WPP_GLOBAL_Control;
    goto LABEL_18;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      started + 83,
      (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
    v7 = WPP_GLOBAL_Control;
  }
  started = 87;
LABEL_18:
  if ( hKey )
  {
    RegCloseKey(hKey);
    v7 = WPP_GLOBAL_Control;
  }
  if ( v7 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x40000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
    WPP_SF_l(*((_QWORD *)v7 + 2), 85LL, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
  return started;
}
