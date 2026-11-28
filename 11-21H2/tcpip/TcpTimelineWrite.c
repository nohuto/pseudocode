/*
 * XREFs of TcpTimelineWrite @ 0x1C0143EA8
 * Callers:
 *     TcpBeginTcbSend @ 0x1C0029690 (TcpBeginTcbSend.c)
 *     TcpTimelineWriteTail @ 0x1C0143F50 (TcpTimelineWriteTail.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall TcpTimelineWrite(unsigned __int16 *a1, int a2, int a3, char a4, unsigned int a5)
{
  int v6; // eax
  int v7; // eax

  LOWORD(v6) = a1[14];
  if ( (_WORD)v6 != 16 )
  {
    if ( !(_WORD)v6
      || a4
      || ((v7 = *a1, !(_WORD)v7) ? (v6 = 15) : (v6 = v7 - 1), (int)(a3 - *(_DWORD *)&a1[4 * v6 + 18] - (a5 >> 4)) >= 0) )
    {
      *(_DWORD *)&a1[4 * *a1 + 16] = a2;
      *(_DWORD *)&a1[4 * *a1 + 18] = a3;
      if ( a4 )
        RtlSetBit((PRTL_BITMAP)(a1 + 4), *a1);
      LOWORD(v6) = (*a1 + 1) & 0xF;
      ++a1[14];
      *a1 = v6;
    }
  }
  return v6;
}
