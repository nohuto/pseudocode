/*
 * XREFs of TcpUpdateTcbSendWithLocation @ 0x1C00BCFFC
 * Callers:
 *     TcpUpdateTcbSend @ 0x1C00BCFB4 (TcpUpdateTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpUpdateTcbSendWithLocation(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 132) = *(_DWORD *)a2;
  result = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 480) = result;
  if ( *(_QWORD *)(a2 + 8) )
  {
    *(_QWORD *)(a1 + 488) = *(_QWORD *)(a2 + 16);
    *(_QWORD *)(a1 + 496) = *(_QWORD *)(a2 + 24);
    result = *(unsigned int *)(a2 + 32);
    *(_DWORD *)(a1 + 504) = result;
  }
  return result;
}
