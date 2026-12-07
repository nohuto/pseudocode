/*
 * XREFs of HUBUCX_ReleaseAddress0OwnershipFromUCX
 * Callers:
 *     HUBDSM_ReleasingAddressZeroOwnershipOnRenumRetry
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall HUBUCX_ReleaseAddress0OwnershipFromUCX(_QWORD *a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*a1 + 440LL))(*(_QWORD *)(*a1 + 248LL), a1[3]);
}
