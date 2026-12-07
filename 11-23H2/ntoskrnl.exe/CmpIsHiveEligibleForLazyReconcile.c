/*
 * XREFs of CmpIsHiveEligibleForLazyReconcile
 * Callers:
 *     CmpDoReconcileNextHive
 * Callees:
 *     HvGetEffectiveLogSizeCapForHive
 *     KiQueryUnbiasedInterruptTime
 */

bool __fastcall CmpIsHiveEligibleForLazyReconcile(unsigned int *a1)
{
  unsigned int EffectiveLogSizeCapForHive; // eax
  __int64 v3; // rcx
  unsigned int v4; // r10d
  __int64 v5; // r11
  int v6; // r9d
  unsigned int v7; // edx
  unsigned int v8; // eax
  _BYTE *v9; // r8
  unsigned __int64 UnbiasedInterruptTime; // rax
  __int64 v11; // r11

  if ( (a1[40] & 0x8001) != 0 || !a1[32] || CmpHoldLazyFlush )
  {
    return 0;
  }
  if ( !CmpUserPresent )
  {
    return 1;
  }
  EffectiveLogSizeCapForHive = HvGetEffectiveLogSizeCapForHive(a1);
  if ( *(_DWORD *)(v5 + 180) >= EffectiveLogSizeCapForHive )
  {
    return 1;
  }
  v6 = *(_DWORD *)(v5 + 168);
  v7 = v4;
  if ( v6 == 1 )
  {
    return 1;
  }
  v8 = v4;
  v9 = (_BYTE *)(v5 + 192);
  do
  {
    if ( v8 != v6 && *v9 == (_BYTE)v4 )
    {
      ++v7;
    }
    ++v8;
    ++v9;
  }
  while ( v8 < 2 );
  if ( !v7 )
  {
    return 1;
  }
  LOBYTE(v3) = 1;
  UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(v3);
  return UnbiasedInterruptTime >= *(_QWORD *)(v11 + 4144) + 10000000 * (unsigned __int64)(unsigned int)dword_140C02000;
}
