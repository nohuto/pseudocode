/*
 * XREFs of EtwTraceContextSwap
 * Callers:
 *     KiSwapThread
 *     SwapContext
 * Callees:
 *     EtwpCoverageSamplerContextSwap
 *     EtwpLogContextSwapEvent
 *     PsGetEffectiveServerSilo
 */

void __fastcall EtwTraceContextSwap(__int64 a1, __int64 a2)
{
  _EJOB *v4; // rcx
  PESILO EffectiveServerSilo; // rbx
  _EJOB *v6; // rcx
  PESILO v7; // rdi
  _ESERVERSILO_GLOBALS *v8; // rax
  _ESERVERSILO_GLOBALS *ServerSiloGlobals; // rcx
  __int64 EtwSiloState; // r14
  __int64 v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx

  v4 = *(_EJOB **)(a1 + 1624);
  if ( v4 == (_EJOB *)-3LL )
  {
    EffectiveServerSilo = *(PESILO *)(*(_QWORD *)(a1 + 544) + 2160LL);
  }
  else
  {
    EffectiveServerSilo = PsGetEffectiveServerSilo(v4);
  }
  v6 = *(_EJOB **)(a2 + 1624);
  if ( v6 == (_EJOB *)-3LL )
  {
    v7 = *(PESILO *)(*(_QWORD *)(a2 + 544) + 2160LL);
  }
  else
  {
    v7 = PsGetEffectiveServerSilo(v6);
  }
  v8 = (_ESERVERSILO_GLOBALS *)&PspHostSiloGlobals;
  if ( EffectiveServerSilo )
  {
    ServerSiloGlobals = EffectiveServerSilo->ServerSiloGlobals;
  }
  else
  {
    ServerSiloGlobals = (_ESERVERSILO_GLOBALS *)&PspHostSiloGlobals;
  }
  EtwSiloState = (__int64)ServerSiloGlobals->EtwSiloState;
  if ( v7 )
  {
    v8 = v7->ServerSiloGlobals;
  }
  v11 = (__int64)v8->EtwSiloState;
  if ( EtwpHostSiloState != -4572 && (*(_DWORD *)(EtwpHostSiloState + 4576) & 4) != 0 )
  {
    EtwpCoverageSamplerContextSwap((_KTHREAD *)a2);
  }
  EtwpLogContextSwapEvent(EtwpHostSiloState, a1, a2);
  if ( EffectiveServerSilo == v7 )
  {
    if ( EffectiveServerSilo && EtwSiloState )
    {
      v12 = a1;
      v13 = EtwSiloState;
LABEL_27:
      EtwpLogContextSwapEvent(v13, v12, a2);
      return;
    }
  }
  else if ( EffectiveServerSilo && EtwSiloState )
  {
    EtwpLogContextSwapEvent(EtwSiloState, a1, 0LL);
  }
  if ( v7 && v11 )
  {
    v12 = 0LL;
    v13 = v11;
    goto LABEL_27;
  }
}
