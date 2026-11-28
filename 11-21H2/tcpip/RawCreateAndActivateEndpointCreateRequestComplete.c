/*
 * XREFs of RawCreateAndActivateEndpointCreateRequestComplete @ 0x1C0146FE0
 * Callers:
 *     RawCreateAndActivateEndpoint @ 0x1C0146ED4 (RawCreateAndActivateEndpoint.c)
 * Callees:
 *     RawCloseEndpoint @ 0x1C00A9988 (RawCloseEndpoint.c)
 *     RawActivateEndpoint @ 0x1C00A9ED4 (RawActivateEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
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
