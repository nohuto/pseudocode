/*
 * XREFs of ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x140003254
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400018A0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002C70 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027D10 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x14006742C (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006EF60 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400770C0 (-WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140088680 (-CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     WPP_SF_S @ 0x140011E50 (WPP_SF_S.c)
 */

__int64 __fastcall CGlobalStore::FreeCredentialContext(__int64 a1, int a2)
{
  _QWORD *v2; // rbx
  CUser *v3; // rcx
  __int64 v4; // rdx
  __int64 result; // rax

  if ( !a2 )
  {
    v2 = (_QWORD *)(a1 + 120);
    if ( !*(_QWORD *)(a1 + 120) )
      return result;
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
LABEL_15:
      result = UHHeapFree(v2);
      *v2 = 0LL;
      return result;
    }
    v4 = 24LL;
LABEL_14:
    WPP_SF_S(*((_QWORD *)v3 + 2), v4, &WPP_02327e447112368b3f5f4576892f82f4_Traceguids);
    goto LABEL_15;
  }
  v2 = (_QWORD *)(a1 + 128);
  if ( *(_QWORD *)(a1 + 128) )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_15;
    }
    v4 = 25LL;
    goto LABEL_14;
  }
  return result;
}
