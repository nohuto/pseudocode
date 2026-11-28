/*
 * XREFs of TcpTimelineGetSeqByTimeStamp @ 0x1C0143DB0
 * Callers:
 *     TcpRackGetRecoverySeq @ 0x1C0141C40 (TcpRackGetRecoverySeq.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpTimelineGetSeqByTimeStamp(unsigned __int16 *a1, int a2, int a3, _DWORD *a4)
{
  char v4; // r10
  unsigned __int16 v5; // r11

  v4 = 0;
  if ( a1[14] )
  {
    v5 = *a1;
    while ( 1 )
    {
      if ( v5 )
        --v5;
      else
        v5 = 15;
      if ( *(_DWORD *)&a1[4 * v5 + 18] - a2 <= 0 )
        break;
      a3 = *(_DWORD *)&a1[4 * v5 + 16];
      if ( v5 == a1[1] )
        return v4;
    }
    *a4 = a3;
    return 1;
  }
  return v4;
}
