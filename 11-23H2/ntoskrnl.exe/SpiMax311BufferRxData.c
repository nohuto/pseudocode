/*
 * XREFs of SpiMax311BufferRxData
 * Callers:
 *     SpiMax311PutByte
 *     SpiMax311RxReady
 *     SpiMax311TxEmpty
 * Callees:
 *     <none>
 */

__int64 __fastcall SpiMax311BufferRxData(__int16 a1)
{
  __int64 result; // rax
  int v2; // edx

  result = (unsigned int)qword_140D1B4D0;
  v2 = ((_WORD)qword_140D1B4D0 + 1) & 0x3FF;
  if ( v2 != HIDWORD(qword_140D1B4D0) )
  {
    word_140D1B4DA[(unsigned int)qword_140D1B4D0] = a1;
    LODWORD(qword_140D1B4D0) = v2;
  }
  return result;
}
