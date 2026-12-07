/*
 * XREFs of RaidAdapterPoFxActivateComponentFromMiniport
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     RaidAdapterPoFxActivateComponent
 */

__int64 __fastcall RaidAdapterPoFxActivateComponentFromMiniport(__int64 a1, ULONG a2, ULONG a3)
{
  char v4; // al

  v4 = RaidAdapterPoFxActivateComponent(a1, a2, a3);
  _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 4896) + 80LL));
  _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 4896) + 88LL));
  return v4 == 0 ? 0xC100000C : 0;
}
