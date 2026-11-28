/*
 * XREFs of TcpTimelineAdvance @ 0x1C0143CA8
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0025B40 (TcpDequeueTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C0140D7C (TcpEnqueueTcbSack.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTimelineAdvance(unsigned __int16 *a1, int a2, int a3)
{
  unsigned int v3; // edi
  unsigned int v7; // r15d
  char v8; // bp
  unsigned __int64 v9; // r9
  unsigned __int16 *v10; // r8
  int v11; // ecx
  unsigned __int8 v12; // bl

  v3 = 0;
  v7 = 0;
  v8 = 0;
  while ( a1[14] )
  {
    v9 = a1[1];
    v10 = &a1[4 * v9 + 16];
    if ( !v10 || a2 - *(_DWORD *)v10 <= 0 )
      break;
    v7 = *((_DWORD *)v10 + 1);
    v11 = (v9 + 1) & 0xF;
    if ( (v11 == *a1 || a2 - *(_DWORD *)&a1[4 * v11 + 16] < 0) && a2 != a3 )
    {
      *(_DWORD *)v10 = a2;
      v8 |= _bittest64(*((const signed __int64 **)a1 + 2), a1[1]);
    }
    else
    {
      v12 = _bittest64(*((const signed __int64 **)a1 + 2), v9);
      RtlClearBit((PRTL_BITMAP)(a1 + 4), v9);
      a1[1] = (a1[1] + 1) & 0xF;
      --a1[14];
      v8 |= v12;
    }
  }
  if ( !v8 )
    return v7;
  return v3;
}
