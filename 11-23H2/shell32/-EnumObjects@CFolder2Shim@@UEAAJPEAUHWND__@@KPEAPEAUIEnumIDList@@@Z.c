/*
 * XREFs of ?EnumObjects@CFolder2Shim@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18053EAE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolder2Shim::EnumObjects(CFolder2Shim *this, HWND a2, __int64 a3, struct IEnumIDList **a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, HWND, __int64, struct IEnumIDList **))(**((_QWORD **)this + 3) + 32LL))(
           *((_QWORD *)this + 3),
           a2,
           a3,
           a4);
}
