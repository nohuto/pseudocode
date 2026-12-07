/*
 * XREFs of SpiMax311RxReady
 * Callers:
 *     <none>
 * Callees:
 *     SpiMax311BufferRxData
 *     SpiSend16
 */

bool __fastcall SpiMax311RxReady(__int64 *a1, __int64 a2, __int64 a3)
{
  __int16 v4; // ax

  if ( !a1 || !*a1 )
  {
    return 0;
  }
  while ( 1 )
  {
    v4 = SpiSend16(a1, 0LL, a3);
    if ( v4 >= 0 )
    {
      break;
    }
    SpiMax311BufferRxData(v4);
  }
  return (_DWORD)qword_140D1B4D0 != HIDWORD(qword_140D1B4D0);
}
