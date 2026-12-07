/*
 * XREFs of KiSetSwitchingNpxState
 * Callers:
 *     KiInitializeContextThread
 * Callees:
 *     <none>
 */

void __fastcall KiSetSwitchingNpxState(__int64 a1, char a2, __int64 a3)
{
  unsigned __int64 v3; // r9

  v3 = a3 | SharedUserData.XState.EnabledFeatures & 0xFFFFFFFFFFFBFFFCuLL | (a2 == 0);
  if ( (*(_DWORD *)(a1 + 116) & 0x100000) != 0 )
  {
    v3 = a3 | SharedUserData.XState.EnabledFeatures & 0xFFFFFFFFFFFBFFFCuLL | (2049LL - (a2 != 0));
  }
  *(_QWORD *)(a1 + 592) = v3;
}
