/*
 * XREFs of UdpCreateAndActivateEndpointCreateRequestComplete
 * Callers:
 *     UdpCreateAndActivateEndpoint
 * Callees:
 *     _guard_dispatch_icall_nop
 *     UdpActivateEndpoint
 *     UdpCloseEndpoint
 */

void __fastcall UdpCreateAndActivateEndpointCreateRequestComplete(PVOID P, __int64 a2, __int64 a3)
{
  if ( (int)a2 < 0 )
  {
    (*((void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))P + 2))(*((_QWORD *)P + 3), a2, 0LL, 0LL);
  }
  else if ( (int)UdpActivateEndpoint(
                   a3,
                   *((_QWORD *)P + 2),
                   *((_QWORD *)P + 3),
                   (__int128 *)P + 3,
                   *((_QWORD *)P + 4),
                   *((_QWORD *)P + 5)) < 0 )
  {
    UdpCloseEndpoint(a3, 0LL);
  }
  ExFreePoolWithTag(P, 'WEdU');
}
