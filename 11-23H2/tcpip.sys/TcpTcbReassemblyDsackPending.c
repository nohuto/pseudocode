/*
 * XREFs of TcpTcbReassemblyDsackPending
 * Callers:
 *     TcpInjectFin
 *     TcpTcbHeaderSend
 * Callees:
 *     <none>
 */

bool __fastcall TcpTcbReassemblyDsackPending(__int64 a1)
{
  char v1; // dl

  v1 = 0;
  if ( (*(_DWORD *)(a1 + 120) & 0x10) != 0 )
  {
    return *(_DWORD *)(*(_QWORD *)(a1 + 944) + 48LL) != 0;
  }
  return v1;
}
