/*
 * XREFs of UdpCreateAndActivateEndpointCreateRequestComplete @ 0x1C0157400
 * Callers:
 *     UdpCreateAndActivateEndpoint @ 0x1C01572E4 (UdpCreateAndActivateEndpoint.c)
 * Callees:
 *     UdpCloseEndpoint @ 0x1C004EF88 (UdpCloseEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     UdpActivateEndpoint @ 0x1C0157078 (UdpActivateEndpoint.c)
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
  ExFreePoolWithTag(P, 0x57456455u);
}
