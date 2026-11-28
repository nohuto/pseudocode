/*
 * XREFs of TcpTcbReassemblyDsackPending @ 0x1C012F3D0
 * Callers:
 *     TcpTcbHeaderSend @ 0x1C002E9F0 (TcpTcbHeaderSend.c)
 *     TcpInjectFin @ 0x1C013AD7C (TcpInjectFin.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpTcbReassemblyDsackPending(__int64 a1)
{
  char v1; // dl

  v1 = 0;
  if ( (*(_BYTE *)(a1 + 120) & 0x10) != 0 )
    return *(_DWORD *)(*(_QWORD *)(a1 + 840) + 48LL) != 0;
  return v1;
}
