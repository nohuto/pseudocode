/*
 * XREFs of MldpIsMulticastDiscoveryAllowed
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall MldpIsMulticastDiscoveryAllowed(__int64 a1)
{
  __int64 v2; // rax
  char v3; // cl

  v2 = *(_QWORD *)a1 - *(_QWORD *)in6addr_allnodesonlink.u.Byte;
  if ( *(_QWORD *)a1 == *(_QWORD *)in6addr_allnodesonlink.u.Byte )
  {
    v2 = *(_QWORD *)(a1 + 8) - *(_QWORD *)&in6addr_allnodesonlink.u.Word[4];
  }
  if ( !v2 )
  {
    return 0;
  }
  v3 = 1;
  if ( *(_BYTE *)a1 == 0xFF && (*(_BYTE *)(a1 + 1) & 0xF) == 1 )
  {
    return 0;
  }
  return v3;
}
