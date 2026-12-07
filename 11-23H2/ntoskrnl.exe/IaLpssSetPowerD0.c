/*
 * XREFs of IaLpssSetPowerD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     IaLpssPciSetPower
 *     Uart16550InitializePortCommon
 */

__int64 __fastcall IaLpssSetPowerD0(__int64 a1)
{
  unsigned int v2; // edx
  __int64 v3; // rdx
  unsigned int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx

  if ( a1 && *(_QWORD *)a1 )
  {
    v2 = IaLpssPciSetPower(0);
    if ( !v2 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))off_140C06B10[0])(*(_QWORD *)a1 + 129LL, 0LL) & 7) != 0 )
      {
        return 2;
      }
      else
      {
        v3 = (unsigned int)IaLpssClockParams;
        if ( IaLpssClockParams )
        {
          LODWORD(v3) = IaLpssClockParams | 0x80000000;
          ((void (__fastcall *)(__int64, __int64))off_140C06B38[0])(*(_QWORD *)a1 + 128LL, v3);
          v4 = ((__int64 (__fastcall *)(__int64))off_140C06B30[0])(*(_QWORD *)a1 + 128LL);
          v5 = v4;
          LODWORD(v5) = v4 & 0x7FFFFFFF;
          ((void (__fastcall *)(__int64, __int64))off_140C06B38[0])(*(_QWORD *)a1 + 128LL, v5);
        }
        LOBYTE(v3) = 7;
        ((void (__fastcall *)(__int64, __int64))off_140C06B18[0])(*(_QWORD *)a1 + 129LL, v3);
        *(_WORD *)(a1 + 12) = 0;
        return Uart16550InitializePortCommon(v6, a1, 1, 1, 8u) != 1 ? 2 : 0;
      }
    }
  }
  else
  {
    return 3;
  }
  return v2;
}
