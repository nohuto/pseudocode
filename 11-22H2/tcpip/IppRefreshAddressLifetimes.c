/*
 * XREFs of IppRefreshAddressLifetimes @ 0x1C0095888
 * Callers:
 *     IppReconnectAddresses @ 0x1C0093F70 (IppReconnectAddresses.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C00943B0 (Ipv6pResetAutoConfiguredAddresses.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C0096530 (IppCreateLocalTemporaryAddress.c)
 * Callees:
 *     IppTraceAddressLifetimes @ 0x1C00AB0AC (IppTraceAddressLifetimes.c)
 */

__int64 __fastcall IppRefreshAddressLifetimes(int a1, _DWORD *a2)
{
  unsigned int v2; // r8d
  int v4; // ebx
  int v5; // eax
  unsigned int v6; // r9d
  unsigned int v8; // edx
  int v9; // ecx

  v2 = a2[44];
  v4 = a2[45];
  v5 = 0;
  v6 = a2[43];
  v8 = a1 - v4;
  if ( v2 == -1 )
  {
    v9 = -1;
  }
  else if ( v8 >= v2 )
  {
    v9 = 0;
  }
  else
  {
    v9 = v2 - v8;
  }
  a2[44] = v9;
  if ( v6 == -1 )
  {
    v5 = -1;
  }
  else if ( v8 < v6 )
  {
    v5 = v6 - v8;
  }
  a2[43] = v5;
  a2[45] = a1;
  return IppTraceAddressLifetimes(a1, (_DWORD)a2, v4, v6, v2);
}
