/*
 * XREFs of WfpOptionalInitializeEndpoint @ 0x1C002B77C
 * Callers:
 *     InetInspectReceive @ 0x1C002B6B8 (InetInspectReceive.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0059160 (InitializeEndpointContextFromParentContext.c)
 */

__int64 __fastcall WfpOptionalInitializeEndpoint(__int64 a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( (*(_DWORD *)(a1 + 48) & 0x200) == 0 )
    return (unsigned int)InitializeEndpointContextFromParentContext((PKSPIN_LOCK)a1);
  return v1;
}
