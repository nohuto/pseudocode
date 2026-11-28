/*
 * XREFs of ?WLGeneric_AbortPendingLockRequest_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14006D250
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 */

void __fastcall WLGeneric_AbortPendingLockRequest_Enter(struct _StateMachineCallContext *a1)
{
  _RPC_ASYNC_STATE *v1; // rbx
  CUser *v2; // rcx
  unsigned __int32 v3; // eax

  v1 = (_RPC_ASYNC_STATE *)*((_QWORD *)a1 + 5);
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 189LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  if ( v1 )
  {
    if ( v2 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 0x40) != 0 && *((_BYTE *)v2 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v2 + 2), 190LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
    v3 = RpcAsyncCompleteCall(v1, 0LL);
    if ( v3
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 191LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, v3);
    }
  }
}
