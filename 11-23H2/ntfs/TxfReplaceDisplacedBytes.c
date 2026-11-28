/*
 * XREFs of TxfReplaceDisplacedBytes @ 0x1C0286AC0
 * Callers:
 *     TxfReadVersion @ 0x1C0285D9C (TxfReadVersion.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfReplaceDisplacedBytes(_BYTE *a1, unsigned __int16 a2, unsigned __int16 a3, __int64 a4)
{
  unsigned __int64 v6; // rax
  unsigned __int16 v7; // r9
  __int64 result; // rax

  if ( a2 <= 0xE01u )
  {
    do
    {
      if ( a3 )
      {
        if ( (a2 & 0x1FF) != 0 || (v6 = a2, ++a2, *a1 = *(_BYTE *)((v6 >> 8) + a4), ++a1, --a3, a3) )
        {
          if ( (a2 & 0x1FF) == 1 )
            *a1 = *(_BYTE *)(((unsigned __int64)a2 >> 8) + a4 + 1);
        }
      }
      v7 = (a2 + 511) & 0xFE00;
      result = v7;
      if ( a2 + (unsigned int)a3 <= v7 )
        break;
      a3 += a2 - v7;
      a1 += v7 - (unsigned __int64)a2;
      a2 = (a2 + 511) & 0xFE00;
    }
    while ( v7 <= 0xE01u );
  }
  return result;
}
