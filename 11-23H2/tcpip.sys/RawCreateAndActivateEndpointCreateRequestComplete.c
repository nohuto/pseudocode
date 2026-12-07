/*
 * XREFs of RawCreateAndActivateEndpointCreateRequestComplete
 * Callers:
 *     RawCreateAndActivateEndpoint
 * Callees:
 *     _guard_dispatch_icall_nop
 *     RawActivateEndpoint
 *     RawCloseEndpoint
 */

void __fastcall RawCreateAndActivateEndpointCreateRequestComplete(PVOID P, __int64 a2, void *a3)
{
  if ( (int)a2 < 0 )
  {
    (*((void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))P + 2))(*((_QWORD *)P + 3), a2, 0LL, 0LL);
  }
  else if ( (int)RawActivateEndpoint(
                   (__int64)a3,
                   *((_QWORD *)P + 2),
                   *((_QWORD *)P + 3),
                   (__int128 *)P + 3,
                   *((_QWORD *)P + 4),
                   *((_QWORD *)P + 5)) < 0 )
  {
    RawCloseEndpoint(a3, 0LL);
  }
  ExFreePoolWithTag(P, 'WEaR');
}
