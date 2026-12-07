/*
 * XREFs of SpiMax311GetByte
 * Callers:
 *     <none>
 * Callees:
 *     SpiSend16
 */

__int64 __fastcall SpiMax311GetByte(__int64 *a1, _BYTE *a2, __int64 a3)
{
  __int16 v4; // cx
  unsigned __int16 v6; // ax

  if ( !a1 || !*a1 )
  {
    return 3LL;
  }
  if ( HIDWORD(qword_140D1B4D0) == (_DWORD)qword_140D1B4D0 )
  {
    v6 = SpiSend16(a1, 0LL, a3);
    if ( (v6 & 0x8000u) == 0 )
    {
      return 1LL;
    }
    else
    {
      *a2 = v6;
      return (v6 >> 9) & 2;
    }
  }
  else
  {
    v4 = word_140D1B4DA[HIDWORD(qword_140D1B4D0)];
    *a2 = v4;
    HIDWORD(qword_140D1B4D0) = (WORD2(qword_140D1B4D0) + 1) & 0x3FF;
    if ( (v4 & 0x400) != 0 )
    {
      return 2LL;
    }
    else
    {
      return 0LL;
    }
  }
}
