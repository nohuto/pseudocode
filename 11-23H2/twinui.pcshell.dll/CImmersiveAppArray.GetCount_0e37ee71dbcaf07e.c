/*
 * XREFs of ?GetCount@CImmersiveAppArray@@UEAAJPEAI@Z
 * Callers:
 *     ?GetCount@CImmersiveAppArray@@W7EAAJPEAI@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CImmersiveAppArray::GetCount(CImmersiveAppArray *this, unsigned int *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 3) + 24LL))(*((_QWORD *)this + 3), a2);
}
