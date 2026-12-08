/*
 * XREFs of ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z
 * Callers:
 *     ?CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     UHHeapFree
 *     WPP_SF_S
 */

BOOL __fastcall CGlobalStore::FreeCredentialContext(__int64 a1, int a2)
{
  void **v2; // rbx
  const char *v3; // r9
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  unsigned __int16 v5; // dx
  BOOL result; // eax

  if ( !a2 )
  {
    v2 = (void **)(a1 + 120);
    v3 = *(const char **)(a1 + 120);
    if ( !v3 )
    {
      return result;
    }
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
LABEL_15:
      result = UHHeapFree(v2);
      *v2 = 0LL;
      return result;
    }
    v5 = 24;
LABEL_14:
    WPP_SF_S(v4->Logger, v5, (__int64)&WPP_64707e219b8c3f4f5ae4096d9706c116_Traceguids, v3);
    goto LABEL_15;
  }
  v2 = (void **)(a1 + 128);
  v3 = *(const char **)(a1 + 128);
  if ( v3 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      goto LABEL_15;
    }
    v5 = 25;
    goto LABEL_14;
  }
  return result;
}
