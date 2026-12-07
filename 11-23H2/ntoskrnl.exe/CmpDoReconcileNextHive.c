/*
 * XREFs of CmpDoReconcileNextHive
 * Callers:
 *     <none>
 * Callees:
 *     CmpFlushHive
 *     CmpFlushUnsupportedOperationTelemetry
 *     CmpGetNextActiveHive
 *     CmpIsHiveEligibleForLazyReconcile
 *     HvGetEffectiveLogSizeCapForHive
 *     KiQueryUnbiasedInterruptTime
 */

char __fastcall CmpDoReconcileNextHive(_BYTE *a1, unsigned __int64 *a2)
{
  char v2; // bp
  unsigned __int64 v3; // rsi
  _EX_RUNDOWN_REF *v6; // rcx
  __int64 v7; // rcx
  __int64 *NextActiveHive; // rbx
  unsigned __int64 v9; // rdi
  unsigned __int64 UnbiasedInterruptTime; // r14
  unsigned __int64 v11; // rcx
  unsigned int EffectiveLogSizeCapForHive; // eax

  v2 = 0;
  v3 = 10000000LL * (unsigned int)dword_140C02004;
  if ( !BYTE1(NlsMbOemCodePageTag) )
  {
    v6 = 0LL;
    while ( 1 )
    {
      NextActiveHive = CmpGetNextActiveHive(v6);
      if ( !NextActiveHive )
      {
        break;
      }
      LOBYTE(v7) = 1;
      v9 = -1LL;
      UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(v7);
      if ( CmpIsHiveEligibleForLazyReconcile((unsigned int *)NextActiveHive) )
      {
        EffectiveLogSizeCapForHive = HvGetEffectiveLogSizeCapForHive((unsigned int *)NextActiveHive);
        if ( (int)CmpFlushHive(
                    (ULONG_PTR)NextActiveHive,
                    *((_DWORD *)NextActiveHive + 45) < EffectiveLogSizeCapForHive ? 22 : 6) < 0 )
        {
          *a1 = 1;
          v9 = UnbiasedInterruptTime + 10000000LL * (unsigned int)dword_140C0200C;
        }
      }
      else if ( *((_DWORD *)NextActiveHive + 32) )
      {
        if ( (NextActiveHive[20] & 0x8001) == 0 )
        {
          v2 = 1;
          v11 = NextActiveHive[518] + 10000000LL * (unsigned int)dword_140C02000;
          if ( UnbiasedInterruptTime < v11 )
          {
            v9 = v11 - UnbiasedInterruptTime;
          }
        }
      }
      v6 = (_EX_RUNDOWN_REF *)NextActiveHive;
      if ( v9 >= v3 )
      {
        v9 = v3;
      }
      v3 = v9;
    }
    CmpFlushUnsupportedOperationTelemetry();
    if ( v2 )
    {
      *a2 = v3;
    }
  }
  return v2;
}
