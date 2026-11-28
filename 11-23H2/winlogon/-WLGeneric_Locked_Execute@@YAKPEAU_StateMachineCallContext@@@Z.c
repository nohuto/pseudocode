/*
 * XREFs of ?WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400040B0
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400091FC (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140011100 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WluiReleaseContext @ 0x14001FF24 (WluiReleaseContext.c)
 */

unsigned int __fastcall WLGeneric_Locked_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx

  v1 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  WluiReleaseContext();
  CGlobalStore::FreeCredentials(*(CGlobalStore **)v1);
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 244LL) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    }
    RecordBlackboxInfo(L"WaitForLsmSyncEventOnCacheTerminalSession", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    WaitForSingleObject(*(HANDLE *)(*(_QWORD *)(v1 + 16) + 296LL), 0xFFFFFFFF);
    RecordBlackboxInfo(L"WaitForLsmSyncEventOnCacheTerminalSession", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    }
    *((_DWORD *)qword_1400E4520 + 61) = 0;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    }
  }
  return WlStateMachineSetSignal(0, 0LL);
}
