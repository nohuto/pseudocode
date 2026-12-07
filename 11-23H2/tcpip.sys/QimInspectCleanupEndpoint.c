/*
 * XREFs of QimInspectCleanupEndpoint
 * Callers:
 *     InetInspectCleanupEndpoint
 *     UdpCleanupEndpointWorkQueueRoutine
 * Callees:
 *     EQoSDereferenceQoSFlow
 *     EQoSDereferenceQoSProfile
 */

void __fastcall QimInspectCleanupEndpoint(__int64 a1, __int64 a2)
{
  __int64 *v2; // rbx
  int v4; // ecx
  __int64 v5; // rcx
  __int64 v6; // rcx

  v2 = *(__int64 **)(a1 + 656);
  if ( v2 )
  {
    if ( *v2 )
    {
      EQoSDereferenceQoSFlow(*v2, a2);
    }
    v4 = *(_DWORD *)(a1 + 648);
    if ( (v4 & 1) != 0 || (v4 & 2) != 0 && (v4 & 0x20) == 0 )
    {
      v5 = v2[1];
      if ( v5 )
      {
        EQoSDereferenceQoSProfile(v5, a2);
      }
      v6 = v2[2];
      if ( v6 )
      {
        EQoSDereferenceQoSFlow(v6, a2);
      }
    }
    ExFreePoolWithTag(v2, 'eSQE');
    *(_QWORD *)(a1 + 656) = 0LL;
  }
}
