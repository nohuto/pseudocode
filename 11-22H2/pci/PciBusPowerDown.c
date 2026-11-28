/*
 * XREFs of PciBusPowerDown @ 0x1C0017380
 * Callers:
 *     PciBus_SetPower @ 0x1C0019330 (PciBus_SetPower.c)
 * Callees:
 *     ExpressBridgeDisableInterrupts @ 0x1C0020794 (ExpressBridgeDisableInterrupts.c)
 *     ExpressBridgePowerDown @ 0x1C00210CC (ExpressBridgePowerDown.c)
 */

__int64 __fastcall PciBusPowerDown(__int64 a1, __int64 a2)
{
  int v2; // r8d
  __int64 v4; // rcx
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 356);
  *(_DWORD *)(a1 + 356) = *(_DWORD *)(a2 + 24);
  v4 = *(_QWORD *)(a1 + 144);
  if ( !v4 || v2 != 1 )
    return 0LL;
  if ( *(_QWORD *)(v4 + 992) )
    ExpressBridgeDisableInterrupts();
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 144) + 992LL) )
    return 0LL;
  result = ExpressBridgePowerDown();
  if ( (int)result >= 0 )
    return 0LL;
  return result;
}
