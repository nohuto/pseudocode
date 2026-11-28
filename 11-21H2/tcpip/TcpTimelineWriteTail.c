/*
 * XREFs of TcpTimelineWriteTail @ 0x1C0143F50
 * Callers:
 *     TcpPtoTimeout @ 0x1C0064A24 (TcpPtoTimeout.c)
 * Callees:
 *     TcpTimelineWrite @ 0x1C0143EA8 (TcpTimelineWrite.c)
 */

__int16 __fastcall TcpTimelineWriteTail(unsigned __int16 *a1, int a2, int a3, char a4, unsigned int a5)
{
  unsigned __int16 i; // ax
  int v10; // ebx
  int v11; // eax
  unsigned __int16 *v12; // rcx
  unsigned __int16 v13; // bx

  for ( i = a1[14]; i; i = a1[14] )
  {
    v10 = *a1;
    v11 = (_WORD)v10 ? v10 - 1 : 15;
    v12 = &a1[4 * v11 + 16];
    if ( !v12 || a2 - *(_DWORD *)v12 > 0 )
      break;
    v13 = (_WORD)v10 ? v10 - 1 : 15;
    if ( !a1[14] )
      break;
    _bittest64(*((const signed __int64 **)a1 + 2), v13);
    RtlClearBit((PRTL_BITMAP)(a1 + 4), v13);
    *a1 = v13;
    --a1[14];
  }
  return TcpTimelineWrite(a1, a2, a3, a4, a5);
}
