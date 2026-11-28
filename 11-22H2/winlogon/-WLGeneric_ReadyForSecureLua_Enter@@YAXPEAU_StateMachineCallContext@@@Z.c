/*
 * XREFs of ?WLGeneric_ReadyForSecureLua_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400944E0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 */

void __fastcall WLGeneric_ReadyForSecureLua_Enter(struct _StateMachineCallContext *a1)
{
  __int128 v1; // xmm1
  __int64 v2; // rbx
  __int64 v3; // xmm0_8
  CUser *v4; // rcx
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  v1 = *(_OWORD *)((char *)a1 + 40);
  v2 = *((_QWORD *)a1 + 1);
  v3 = *((_QWORD *)a1 + 7);
  v5 = v1;
  v6 = v3;
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 49LL, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 144LL) == 2 )
  {
    if ( RpcAsyncCompleteCall((PRPC_ASYNC_STATE)v1, 0LL) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
      }
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
    }
  }
  else
  {
    if ( v4 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 1) != 0 && *((_BYTE *)v4 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v4 + 2), 52LL, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
    Sleep(0x7D0u);
    WlStateMachineSetSignal(17LL, (struct _StateMachineSignalData *)&v5);
  }
}
