/*
 * XREFs of ?CreateViewObject@CFolder2Shim@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18053F150
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolder2Shim::CreateViewObject(CFolder2Shim *this, HWND a2, const struct _GUID *a3, void **a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, HWND, const struct _GUID *, void **))(**((_QWORD **)this + 3) + 64LL))(
           *((_QWORD *)this + 3),
           a2,
           a3,
           a4);
}
