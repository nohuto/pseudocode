/*
 * XREFs of PciBusPowerDown
 * Callers:
 *     PciBus_SetPower
 * Callees:
 *     ExpressBridgeDisableInterrupts
 *     ExpressBridgePowerDown
 */

__int64 __fastcall PciBusPowerDown(__int64 a1, __int64 a2)
{
  int v2; // r8d
  __int64 v4; // rcx
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 356);
  *(_DWORD *)(a1 + 356) = *(_DWORD *)(a2 + 24);
  v4 = *(_QWORD *)(a1 + 144);
  if ( !v4 || v2 != 1 )
  {
    return 0LL;
  }
  v5 = *(_DWORD **)(v4 + 992);
  if ( v5 )
  {
    ExpressBridgeDisableInterrupts(v5);
  }
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 992LL);
  if ( !v6 )
  {
    return 0LL;
  }
  result = ExpressBridgePowerDown(v6);
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  return result;
}
