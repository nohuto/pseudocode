/*
 * XREFs of ?WlAccessibilityOnCtrlWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callers:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_l
 */

__int64 __fastcall WlAccessibilityOnCtrlWinEnter(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // r8
  CUser *v7; // rcx
  int started; // eax
  HKEY hKey; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v11; // [rsp+38h] [rbp-E0h] BYREF
  GUID v12; // [rsp+40h] [rbp-D8h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+50h] [rbp-C8h] BYREF
  __int64 *v14; // [rsp+70h] [rbp-A8h]
  int v15; // [rsp+78h] [rbp-A0h]
  int v16; // [rsp+7Ch] [rbp-9Ch]
  unsigned __int16 v17[64]; // [rsp+80h] [rbp-98h] BYREF

  hKey = 0LL;
  WLGetTSActivityId(&v12);
  if ( (unsigned int)dword_1400DE788 > 5 && tlgKeywordOn((__int64)&dword_1400DE788, 0x400000000000LL) )
  {
    v11 = 0x1000000LL;
    v14 = &v11;
    v15 = 8;
    v16 = 0;
    tlgWriteTransfer_EtwEventWriteTransfer(v4, (unsigned __int8 *)dword_1400C4F03, &v12, 0LL, 3u, &v13);
  }
  v5 = WlAccessibilityCreateSessionKeyWithPermissions(a1, &hKey);
  if ( v5 )
  {
    goto LABEL_17;
  }
  if ( (int)StringCchPrintfW(v17, 64LL, L"%s %s %s", L"atbroker.exe", L"/start narrator", L"/hardwarebuttonlaunch") >= 0 )
  {
    started = WlAccessibilitypStartProcessInAtJob((CSession **)a1, (char *)v17, v6, a2);
    v5 = started;
    if ( started )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_18;
      }
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x57u,
        (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids,
        started);
    }
    else
    {
      v5 = 0;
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), v5 + 86, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
    v7 = WPP_GLOBAL_Control;
  }
  v5 = 87;
LABEL_18:
  if ( hKey )
  {
    RegCloseKey(hKey);
    v7 = WPP_GLOBAL_Control;
  }
  if ( v7 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x40000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
  {
    WPP_SF_l(*((_QWORD *)v7 + 2), 0x58u, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, v5);
  }
  return v5;
}
