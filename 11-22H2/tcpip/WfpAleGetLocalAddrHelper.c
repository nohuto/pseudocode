/*
 * XREFs of WfpAleGetLocalAddrHelper @ 0x1C01691F4
 * Callers:
 *     WfpAleCopyEndpointToPublic @ 0x1C0168978 (WfpAleCopyEndpointToPublic.c)
 *     WfpAleDoesEndpointMatchEnumTemplate @ 0x1C0168BB8 (WfpAleDoesEndpointMatchEnumTemplate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleGetLocalAddrHelper(__int64 a1, __int64 a2)
{
  __int64 v3; // rax

  if ( (*(_DWORD *)(a2 + 48) & 2) != 0 )
    return *(_QWORD *)(a2 + 480);
  if ( *(_DWORD *)(a1 + 40) == 6 && (*(_DWORD *)(a1 + 48) & 0x10) == 0 || (*(_DWORD *)(a1 + 52) & 0x10) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 472);
    if ( v3 )
      return **(_QWORD **)(v3 + 16);
  }
  return 0LL;
}
