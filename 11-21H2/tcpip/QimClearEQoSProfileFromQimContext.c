/*
 * XREFs of QimClearEQoSProfileFromQimContext @ 0x1C0164DC4
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00327D0 (IppInspectLocalDatagramsOut.c)
 *     QimInspectBindEndpoint @ 0x1C005A0AC (QimInspectBindEndpoint.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C0165208 (QimUpdateUDPEndpointOnPolicyChange.c)
 * Callees:
 *     QimIsEndpointQoSContextEmpty @ 0x1C01650E0 (QimIsEndpointQoSContextEmpty.c)
 */

void __fastcall QimClearEQoSProfileFromQimContext(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) = 0LL;
  if ( (unsigned __int8)QimIsEndpointQoSContextEmpty() )
  {
    ExFreePoolWithTag(*(PVOID *)(v2 + 24), 0x65535145u);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
