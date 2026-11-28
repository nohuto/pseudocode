/*
 * XREFs of RawCreateAndActivateEndpointCreateRequestComplete @ 0x1C015A0D0
 * Callers:
 *     RawCreateAndActivateEndpoint @ 0x1C0159FC4 (RawCreateAndActivateEndpoint.c)
 * Callees:
 *     RawCloseEndpoint @ 0x1C00A1FC8 (RawCloseEndpoint.c)
 *     RawActivateEndpoint @ 0x1C00A2554 (RawActivateEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RawCreateAndActivateEndpointCreateRequestComplete(PVOID P, __int64 a2, __int64 a3)
{
  if ( (int)a2 < 0 )
  {
    (*((void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))P + 2))(*((_QWORD *)P + 3), a2, 0LL, 0LL);
  }
  else if ( (int)RawActivateEndpoint(
                   a3,
                   *((_QWORD *)P + 2),
                   *((_QWORD *)P + 3),
                   (__int128 *)P + 3,
                   *((_QWORD *)P + 4),
                   *((_QWORD *)P + 5)) < 0 )
  {
    RawCloseEndpoint(a3, 0LL);
  }
  ExFreePoolWithTag(P, 0x57456152u);
}
