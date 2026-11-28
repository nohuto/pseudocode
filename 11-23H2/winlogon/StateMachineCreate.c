/*
 * XREFs of StateMachineCreate @ 0x14000A634
 * Callers:
 *     ?WlStateMachineInitialize@@YAKXZ @ 0x14000C4A8 (-WlStateMachineInitialize@@YAKXZ.c)
 * Callees:
 *     SignalManagerCreate @ 0x140009D00 (SignalManagerCreate.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     StateMachineDestroy @ 0x1400332DC (StateMachineDestroy.c)
 */

__int64 StateMachineCreate()
{
  _DWORD *v0; // rax
  __int64 v1; // rbx
  LPVOID v2; // rax
  __int64 v3; // rcx
  unsigned int v4; // edi
  CUser *v5; // rcx
  __int64 v6; // rdx
  _QWORD *v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  v0 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
  v1 = (__int64)v0;
  v8 = v0;
  if ( !v0 )
  {
    v4 = 14;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_14;
    }
    v6 = 27LL;
LABEL_10:
    WPP_SF_(*((_QWORD *)v5 + 2), v6, &WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids);
    goto LABEL_14;
  }
  v0[10] = 2;
  v0[14] = 0;
  v2 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 4LL * (unsigned int)v0[10]);
  v1 = (__int64)v8;
  v8[6] = v2;
  if ( !v2 )
  {
    v4 = 14;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_14;
    }
    v6 = 28LL;
    goto LABEL_10;
  }
  *(_QWORD *)v1 = 0LL;
  v4 = SignalManagerCreate(v3, (_RTL_CRITICAL_SECTION **)v1);
  if ( !v4 )
  {
    *(_DWORD *)(v1 + 8) = 111;
    *(_QWORD *)(v1 + 16) = &g_rpWLGeneric_States;
    *(_DWORD *)(v1 + 24) = 47;
    *(_QWORD *)(v1 + 32) = &g_rpWLGeneric_Signals;
    *(_DWORD *)(v1 + 156) = 0;
  }
LABEL_14:
  if ( v4 )
    StateMachineDestroy(&v8);
  else
    qword_1400E41D8 = v1;
  return v4;
}
