/*
 * XREFs of TcpCcmIncreaseCwndInSlowStart @ 0x1C015245C
 * Callers:
 *     DctcpCumulativeAck @ 0x1C0153D2C (DctcpCumulativeAck.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpCcmIncreaseCwndInSlowStart(
        unsigned int *a1,
        unsigned int a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int v6; // r10d
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // r8d
  __int64 result; // rax

  v6 = *a1;
  v7 = a5;
  if ( 8 * a3 < a5 )
    v7 = 8 * a3;
  if ( v6 + v7 / a6 < a4 )
  {
    v8 = a5;
    if ( 8 * a3 < a5 )
      v8 = 8 * a3;
    a4 = v6 + v8 / a6;
  }
  if ( a4 < a2 )
  {
    v9 = 0;
  }
  else
  {
    a4 = a2;
    v9 = v6 - a2 + a5;
  }
  result = v9;
  *a1 = a4;
  return result;
}
