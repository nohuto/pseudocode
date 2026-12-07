/*
 * XREFs of TcpSecuritySetAllParameters
 * Callers:
 *     TcpSetAllSecurityParameters
 *     TcpStartSecurityModule
 * Callees:
 *     TcpMppSetAllParameters
 *     TcpUpdateRateLimitingSetting
 */

__int64 __fastcall TcpSecuritySetAllParameters(__int64 a1, char a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( *(int *)(a1 + 4) >= 3 || *(int *)(a1 + 8) >= 2 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    if ( *(_BYTE *)a1 != 0xFF )
    {
      TcpUpdateRateLimitingSetting((char *)a1);
    }
    if ( *(_DWORD *)(a1 + 4) != -1 || *(_DWORD *)(a1 + 8) != -1 )
    {
      TcpMppSetAllParameters(a1, a2);
    }
  }
  return v2;
}
