/*
 * XREFs of ?GetStride@CCompoundBitmapLock@@UEAAJPEAI@Z
 * Callers:
 *     ?GetStride@CCompoundBitmapLock@@W7EAAJPEAI@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCompoundBitmapLock::GetStride(CCompoundBitmapLock *this, unsigned int *a2)
{
  return (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)(*((_QWORD *)this + 2) + 72LL) + 40LL))(
           *((_QWORD *)this + 2) + 72LL,
           a2);
}
