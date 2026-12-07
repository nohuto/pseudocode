/*
 * XREFs of SpiMax311PutByte
 * Callers:
 *     <none>
 * Callees:
 *     SpiMax311BufferRxData
 *     SpiMax311TxEmpty
 *     SpiSend16
 */

__int64 __fastcall SpiMax311PutByte(__int64 *a1, __int64 a2, __int64 a3)
{
  unsigned __int16 v3; // di
  __int64 v5; // rdx
  __int16 v6; // cx

  v3 = (unsigned __int8)a2;
  if ( !a1 || !*a1 )
  {
    return 3LL;
  }
  if ( (_BYTE)a3 )
  {
    while ( !SpiMax311TxEmpty(a1, a2, a3) )
    {
      ;
    }
    goto LABEL_7;
  }
  if ( !SpiMax311TxEmpty(a1, a2, a3) )
  {
    return 3LL;
  }
LABEL_7:
  v5 = v3;
  LOWORD(v5) = v3 | 0x8000;
  while ( 1 )
  {
    v6 = SpiSend16(a1, v5, a3);
    if ( v6 >= 0 )
    {
      break;
    }
    SpiMax311BufferRxData(v6);
    v5 = 0LL;
  }
  return 0LL;
}
