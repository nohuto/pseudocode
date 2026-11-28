/*
 * XREFs of ?WLGeneric_DisplayLegalNotice_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400015F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400249BC (-DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 */

unsigned int __fastcall WLGeneric_DisplayLegalNotice_Unlock_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  CUser *v2; // rcx
  unsigned int v3; // ecx

  v1 = *((_QWORD *)a1 + 1);
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 68LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 376LL) )
  {
    if ( v2 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)v2 + 2), 69LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids);
      v2 = WPP_GLOBAL_Control;
    }
    if ( *(_QWORD *)(*(_QWORD *)v1 + 128LL) )
    {
      if ( v2 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v2 + 2), 70LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids);
    }
    else
    {
      if ( DisplayLegalNotices((struct _WLSM_GLOBAL_CONTEXT *)v1) )
      {
        v3 = 1;
        return WlStateMachineSetSignal(v3, 0LL);
      }
      *(_DWORD *)(*(_QWORD *)(v1 + 16) + 376LL) = 0;
    }
  }
  v3 = 0;
  return WlStateMachineSetSignal(v3, 0LL);
}
