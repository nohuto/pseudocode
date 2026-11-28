/*
 * XREFs of TcpSecuritySetAllParameters @ 0x1C00CF0F4
 * Callers:
 *     TcpStartSecurityModule @ 0x1C00CEFF0 (TcpStartSecurityModule.c)
 *     TcpSetAllSecurityParameters @ 0x1C0143D70 (TcpSetAllSecurityParameters.c)
 * Callees:
 *     TcpUpdateRateLimitingSetting @ 0x1C00CF260 (TcpUpdateRateLimitingSetting.c)
 *     TcpMppSetAllParameters @ 0x1C00CF2A0 (TcpMppSetAllParameters.c)
 */

__int64 __fastcall TcpSecuritySetAllParameters(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  char v3; // si

  v2 = 0;
  v3 = a2;
  if ( *(int *)(a1 + 4) >= 3 || *(int *)(a1 + 8) >= 2 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    if ( *(_BYTE *)a1 != 0xFF )
      TcpUpdateRateLimitingSetting();
    if ( *(_DWORD *)(a1 + 4) != -1 || *(_DWORD *)(a1 + 8) != -1 )
    {
      LOBYTE(a2) = v3;
      TcpMppSetAllParameters(a1, a2);
    }
  }
  return v2;
}
