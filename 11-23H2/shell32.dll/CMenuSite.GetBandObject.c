/*
 * XREFs of ?GetBandObject@CMenuSite@@UEAAJKAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMenuSite::GetBandObject(CMenuSite *this, int a2, const struct _GUID *a3, void **a4)
{
  __int64 (__fastcall ***v4)(_QWORD, const struct _GUID *, void **); // rcx

  v4 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 10);
  if ( v4 && !a2 )
  {
    return (**v4)(v4, a3, a4);
  }
  *a4 = 0LL;
  return 2147500034LL;
}
