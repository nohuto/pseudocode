/*
 * XREFs of NlsConvertGroupingStringToUINT @ 0x1800C4EFC
 * Callers:
 *     GetCurrencyFormatWorker @ 0x1800C33B8 (GetCurrencyFormatWorker.c)
 *     GetNumberFormatWorker @ 0x1800C4390 (GetNumberFormatWorker.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsConvertGroupingStringToUINT(_WORD *a1)
{
  _WORD *v1; // r8
  int v2; // r10d
  unsigned int v3; // edx
  unsigned __int16 v5; // r9

  v1 = a1;
  v2 = 0;
  v3 = 0;
  if ( !a1 )
    goto LABEL_2;
  v5 = *a1;
  if ( !*a1 )
    goto LABEL_2;
  do
  {
    if ( (unsigned __int16)(v5 - 48) <= 9u )
    {
      if ( v5 != 48 || v1[1] )
        v3 = v5 + 2 * (5 * v3 - 24);
      else
        v2 = 1;
    }
    v5 = *++v1;
  }
  while ( *v1 );
  if ( !v2 )
LABEL_2:
    v3 *= 10;
  return v3;
}
