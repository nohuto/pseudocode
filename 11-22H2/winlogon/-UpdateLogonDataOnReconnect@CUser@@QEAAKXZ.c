/*
 * XREFs of ?UpdateLogonDataOnReconnect@CUser@@QEAAKXZ @ 0x14009C98C
 * Callers:
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008F330 (-WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x1400372EC (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 */

__int64 __fastcall CUser::UpdateLogonDataOnReconnect(CUser *this)
{
  __int64 v2; // r8
  __int64 v3; // rax

  v2 = *((_QWORD *)this + 8) + 216LL;
  *(_QWORD *)(*((_QWORD *)this + 29) + 16LL) = *(_QWORD *)v2;
  *(_QWORD *)(*((_QWORD *)this + 29) + 32LL) = *(_QWORD *)(v2 + 8);
  *(_QWORD *)(*((_QWORD *)this + 29) + 40LL) = *(_QWORD *)(v2 + 16);
  *(_QWORD *)(*((_QWORD *)this + 29) + 48LL) = *(_QWORD *)(v2 + 24);
  *(_DWORD *)(*((_QWORD *)this + 29) + 152LL) = *(_DWORD *)(v2 + 88);
  *(_QWORD *)((char *)this + 244) = *(_QWORD *)(v2 + 32);
  v3 = *((_QWORD *)this + 9);
  *(_OWORD *)((char *)this + 168) = *(_OWORD *)(v2 + 40);
  *(_OWORD *)((char *)this + 184) = *(_OWORD *)(v2 + 56);
  *(_OWORD *)((char *)this + 200) = *(_OWORD *)(v2 + 72);
  *(_DWORD *)(v3 + 304) = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 103LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
  CUser::StartDeferredPostAuthenticationWork((PTP_TIMER *)this);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 104LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
  return 0LL;
}
