/*
 * XREFs of ?WlAccessibilityOnDisplaySwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14007AA50
 * Callers:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14007B69C (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_ll @ 0x14003A098 (WPP_SF_ll.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x14007D1D4 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 */

__int64 __fastcall WlAccessibilityOnDisplaySwitch(struct _WLSM_GLOBAL_CONTEXT *a1, int a2, unsigned int a3)
{
  unsigned int started; // ebx
  int v4; // edi
  int v5; // r9d
  const unsigned __int16 *v6; // rdx
  CUser *v7; // rcx
  void **v9; // [rsp+20h] [rbp-18h]

  started = 87;
  v4 = *(_DWORD *)(*(_QWORD *)a1 + 176LL);
  switch ( v4 )
  {
    case -3:
      v5 = a2;
      v6 = L"DisplaySwitch.exe";
      break;
    case -4:
      v5 = a2;
      v6 = L"DisplaySwitch.exe 0";
      break;
    case -5:
      v5 = a2;
      v6 = L"DisplaySwitch.exe 5";
      break;
    default:
      goto LABEL_8;
  }
  started = WlAccessibilitypStartProcessInAtJob(a1, v6, a3, v5, v9);
  if ( !started )
  {
LABEL_12:
    v7 = WPP_GLOBAL_Control;
    goto LABEL_13;
  }
LABEL_8:
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control )
    return started;
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_ll(*((_QWORD *)WPP_GLOBAL_Control + 2), 92LL, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
    goto LABEL_12;
  }
LABEL_13:
  if ( v7 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x40000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
    WPP_SF_l(*((_QWORD *)v7 + 2), 93LL, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
  return started;
}
