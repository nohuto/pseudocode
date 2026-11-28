/*
 * XREFs of sub_1800BC1D4 @ 0x1800BC1D4
 * Callers:
 *     sub_180042954 @ 0x180042954 (sub_180042954.c)
 * Callees:
 *     sub_18008B13C @ 0x18008B13C (sub_18008B13C.c)
 *     sub_1800D7D44 @ 0x1800D7D44 (sub_1800D7D44.c)
 */

void __fastcall sub_1800BC1D4(int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _TP_TIMER *v4; // rcx

  if ( a1 )
  {
    if ( a1 == 1 && pv )
    {
      v4 = (_TP_TIMER *)*((_QWORD *)pv + 3);
      if ( v4 )
        sub_18008B13C(v4);
      pv = 0LL;
    }
  }
  else if ( !pv )
  {
    pv = (PVOID)sub_1800D7D44(&unk_180384350, *a4);
  }
}
