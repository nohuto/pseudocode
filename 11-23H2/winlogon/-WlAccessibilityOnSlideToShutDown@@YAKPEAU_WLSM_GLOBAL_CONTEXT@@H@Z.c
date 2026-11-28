/*
 * XREFs of ?WlAccessibilityOnSlideToShutDown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14007AC8C
 * Callers:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14007B69C (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x14007D1D4 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 */

__int64 __fastcall WlAccessibilityOnSlideToShutDown(struct _WLSM_GLOBAL_CONTEXT *a1, int a2, unsigned int a3)
{
  unsigned int started; // ebx
  CUser *v4; // rcx
  void **v6; // [rsp+20h] [rbp-18h]

  started = WlAccessibilitypStartProcessInAtJob(a1, L"SlideToShutDown.exe", a3, a2, v6);
  if ( !started )
    goto LABEL_6;
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control )
    return started;
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 94LL, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
LABEL_6:
    v4 = WPP_GLOBAL_Control;
  }
  if ( v4 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v4 + 7) & 0x40000) != 0 && *((_BYTE *)v4 + 25) >= 4u )
    WPP_SF_l(*((_QWORD *)v4 + 2), 95LL, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
  return started;
}
