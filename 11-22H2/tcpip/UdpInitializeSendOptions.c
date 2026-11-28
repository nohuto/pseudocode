/*
 * XREFs of UdpInitializeSendOptions @ 0x1C0158B68
 * Callers:
 *     UdpSendMessages @ 0x1C0037510 (UdpSendMessages.c)
 * Callees:
 *     <none>
 */

char __fastcall UdpInitializeSendOptions(__int64 a1, char a2, __int64 a3)
{
  int v3; // eax

  *(_BYTE *)(a3 + 26) = a2 != 0;
  if ( a2 )
  {
    *(_WORD *)(a3 + 24) = *(_WORD *)(a1 + 274);
    *(_BYTE *)(a3 + 27) = (*(_DWORD *)(a1 + 20) & 0x200000) != 0;
    LOBYTE(v3) = (*(_DWORD *)(a1 + 20) & 0x400000) != 0;
    *(_BYTE *)(a3 + 28) = v3;
    *(_OWORD *)(a3 + 8) = *(_OWORD *)(a1 + 360);
  }
  else
  {
    v3 = *(_DWORD *)(a1 + 360);
    *(_DWORD *)(a3 + 8) = v3;
  }
  return v3;
}
