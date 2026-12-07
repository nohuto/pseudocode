/*
 * XREFs of IpSecShouldReclassifyPacketOutbound
 * Callers:
 *     <none>
 * Callees:
 *     IPSecCleanupOutboundPacketState
 *     IPSecDerefNsConnEntry
 *     IPsecGetNattWireRemotePortOutbound
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe
 *     IpSecGetSecurityContext
 */

__int64 __fastcall IpSecShouldReclassifyPacketOutbound(__int64 a1, __int64 a2, _WORD *a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  __int64 v9; // rcx
  char v11; // al
  __int64 v12; // rdx
  int v13; // r8d
  _BYTE *v14; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  v14 = 0LL;
  if ( a1 )
  {
    IPSecGetNsConnectionEntryFromEndpointHeaderSafe(a1, &v14, (int)a3);
    if ( v14 )
    {
      v11 = v14[64];
      if ( (v11 == 6 || v11 == 17) && *((_WORD *)v14 + 33) != *((_WORD *)v14 + 34) )
      {
        if ( IpSecGetSecurityContext(a2) )
        {
          IPSecCleanupOutboundPacketState(a2);
        }
        v4 = 1;
        if ( a3 )
        {
          *a3 = IPsecGetNattWireRemotePortOutbound(a1, v12, v13);
        }
        if ( a4 )
        {
          *a4 = 128;
        }
      }
      IPSecDerefNsConnEntry(v9, (PVOID *)&v14);
    }
  }
  return v4;
}
