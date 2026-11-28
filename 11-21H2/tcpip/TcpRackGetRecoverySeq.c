/*
 * XREFs of TcpRackGetRecoverySeq @ 0x1C0141C40
 * Callers:
 *     TcpEnqueueTcbSack @ 0x1C0140D7C (TcpEnqueueTcbSack.c)
 * Callees:
 *     TcpTimelineGetSeqByTimeStamp @ 0x1C0143DB0 (TcpTimelineGetSeqByTimeStamp.c)
 */

__int64 __fastcall TcpRackGetRecoverySeq(__int64 a1, int a2, unsigned int a3)
{
  _WORD *v4; // rcx
  int v7; // edx
  unsigned __int16 v8; // r8
  unsigned int v9; // eax
  int v10; // r8d
  unsigned int v12; // [rsp+40h] [rbp+18h] BYREF

  v4 = (_WORD *)(a1 + 920);
  v7 = 0;
  v8 = v4[1];
  if ( v4[14] )
  {
    do
    {
      if ( a2 - *(_DWORD *)&v4[4 * v8 + 16] <= 0 )
        break;
      v7 = *(_DWORD *)&v4[4 * v8 + 18];
      v8 = ((_BYTE)v8 + 1) & 0xF;
    }
    while ( v8 != *v4 );
    if ( v7 )
    {
      v9 = *(_DWORD *)(a1 + 624) >> 2;
      v10 = 1000;
      v12 = 0;
      if ( v9 > 0x3E8 )
        v10 = v9;
      if ( (unsigned __int8)TcpTimelineGetSeqByTimeStamp(
                              v4,
                              (unsigned int)(v7 - v10),
                              *(unsigned int *)(a1 + 132),
                              &v12)
        && (int)(v12 - a3) > 0 )
      {
        return v12;
      }
    }
  }
  return a3;
}
