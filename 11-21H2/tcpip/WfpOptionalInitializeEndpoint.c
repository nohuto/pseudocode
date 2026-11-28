/*
 * XREFs of WfpOptionalInitializeEndpoint @ 0x1C0044CE0
 * Callers:
 *     InetInspectReceive @ 0x1C0044C1C (InetInspectReceive.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0011C00 (InitializeEndpointContextFromParentContext.c)
 */

__int64 __fastcall WfpOptionalInitializeEndpoint(__int64 a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( (*(_DWORD *)(a1 + 48) & 0x200) == 0 )
    return (unsigned int)InitializeEndpointContextFromParentContext((char *)a1);
  return v1;
}
