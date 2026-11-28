/*
 * XREFs of TcpTimelineMarkRexmit @ 0x1C0143E10
 * Callers:
 *     TcpBeginTcbSend @ 0x1C0029690 (TcpBeginTcbSend.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpTimelineMarkRexmit(__int64 a1, int a2, int a3, int a4)
{
  unsigned __int16 v7; // bx

  if ( *(_WORD *)(a1 + 28) )
  {
    v7 = *(_WORD *)a1;
    do
    {
      if ( v7 )
        --v7;
      else
        v7 = 15;
      if ( a4 - a2 > 0 && a3 - *(_DWORD *)(a1 + 8LL * v7 + 32) > 0 )
        RtlSetBit((PRTL_BITMAP)(a1 + 8), v7);
      a4 = *(_DWORD *)(a1 + 8LL * v7 + 32);
    }
    while ( v7 != *(_WORD *)(a1 + 2) );
  }
}
