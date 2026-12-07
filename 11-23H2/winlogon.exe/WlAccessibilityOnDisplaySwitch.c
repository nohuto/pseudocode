/*
 * XREFs of ?WlAccessibilityOnDisplaySwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callers:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callees:
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z
 *     WPP_SF_l
 *     WPP_SF_ll
 */

__int64 __fastcall WlAccessibilityOnDisplaySwitch(CSession **a1, int a2, __int64 a3)
{
  unsigned int started; // ebx
  int v4; // edi
  int v5; // r9d
  wchar_t *v6; // rdx
  CUser *v7; // rcx

  started = 87;
  v4 = *((_DWORD *)*a1 + 44);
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
      v6 = (wchar_t *)L"DisplaySwitch.exe 5";
      break;
    default:
      goto LABEL_8;
  }
  started = WlAccessibilitypStartProcessInAtJob(a1, (char *)v6, a3, v5);
  if ( !started )
  {
LABEL_12:
    v7 = WPP_GLOBAL_Control;
    goto LABEL_13;
  }
LABEL_8:
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control )
  {
    return started;
  }
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_ll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x5Cu,
      (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids,
      started,
      v4);
    goto LABEL_12;
  }
LABEL_13:
  if ( v7 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x40000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
  {
    WPP_SF_l(*((_QWORD *)v7 + 2), 0x5Du, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, started);
  }
  return started;
}
