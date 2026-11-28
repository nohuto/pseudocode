/*
 * XREFs of ?WLGeneric_AccessNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14009EE60
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14007B69C (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 */

void __fastcall WLGeneric_AccessNotify_Enter(struct _StateMachineCallContext *a1)
{
  CUser *v2; // rcx
  int v3; // r9d
  __int64 v4; // rdx

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 57LL, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  v3 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 1) + 16LL) + 144LL);
  if ( (v3 & 0xFFFFFFFD) != 0 )
  {
    if ( v2 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 3u )
    {
      v4 = 59LL;
LABEL_15:
      WPP_SF_l(*((_QWORD *)v2 + 2), v4, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
    }
  }
  else if ( (unsigned int)WlAccessibilityStartShortcutTool(*((struct _WLSM_GLOBAL_CONTEXT **)a1 + 1), v3 == 0) )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v4 = 58LL;
      goto LABEL_15;
    }
  }
}
