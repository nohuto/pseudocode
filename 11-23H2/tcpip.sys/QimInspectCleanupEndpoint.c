/*
 * XREFs of QimInspectCleanupEndpoint
 * Callers:
 *     InetInspectCleanupEndpoint
 *     UdpCleanupEndpointWorkQueueRoutine
 * Callees:
 *     EQoSDereferenceQoSFlow
 *     EQoSDereferenceQoSProfile
 */

void __fastcall QimInspectCleanupEndpoint(__int64 a1)
{
  __int64 *v1; // rbx
  int v3; // ecx
  __int64 v4; // rcx
  __int64 v5; // rcx

  v1 = *(__int64 **)(a1 + 656);
  if ( v1 )
  {
    if ( *v1 )
    {
      EQoSDereferenceQoSFlow(*v1);
    }
    v3 = *(_DWORD *)(a1 + 648);
    if ( (v3 & 1) != 0 || (v3 & 2) != 0 && (v3 & 0x20) == 0 )
    {
      v4 = v1[1];
      if ( v4 )
      {
        EQoSDereferenceQoSProfile(v4);
      }
      v5 = v1[2];
      if ( v5 )
      {
        EQoSDereferenceQoSFlow(v5);
      }
    }
    ExFreePoolWithTag(v1, 'eSQE');
    *(_QWORD *)(a1 + 656) = 0LL;
  }
}
