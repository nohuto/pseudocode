/*
 * XREFs of TcpRoundTcbRcvBuf @ 0x1C008C41C
 * Callers:
 *     TcpAdjustDefaultTcbRcvBuf @ 0x1C000212C (TcpAdjustDefaultTcbRcvBuf.c)
 *     TcpDeliverDataToClient @ 0x1C0020E60 (TcpDeliverDataToClient.c)
 *     TcpTcbApplyRcvWndScaleFactor @ 0x1C00A7FF0 (TcpTcbApplyRcvWndScaleFactor.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpRoundTcbRcvBuf(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // r9d
  __int64 v4; // r8
  __int64 v5; // rcx
  unsigned int v6; // r10d

  v3 = 0xFFFF << *(_BYTE *)(a1 + 709);
  v4 = *(unsigned int *)(a1 + 164);
  if ( (_DWORD)v4 )
  {
    v5 = *(unsigned int *)(a1 + 664);
    result = *(_DWORD *)(a1 + 664) / (unsigned int)v4;
    v6 = result;
    if ( (unsigned int)result < 4 )
    {
      v5 = (unsigned int)(4 * v4);
    }
    else
    {
      result = (unsigned int)(result * v4);
      if ( (_DWORD)v5 != (_DWORD)result )
      {
        result = ++v6;
        v5 = v6 * v4;
      }
    }
    if ( v5 > v3 )
    {
      result = v6 * (unsigned int)v4;
      if ( v3 == (_DWORD)result )
      {
        LODWORD(v5) = v3;
      }
      else
      {
        result = v3 / (unsigned int)v4;
        LODWORD(v5) = v3 - v3 % (unsigned int)v4;
      }
    }
    *(_DWORD *)(a1 + 664) = v5;
  }
  return result;
}
