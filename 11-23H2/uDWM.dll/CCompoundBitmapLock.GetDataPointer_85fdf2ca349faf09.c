/*
 * XREFs of ?GetDataPointer@CCompoundBitmapLock@@UEAAJPEAIPEAPEAE@Z
 * Callers:
 *     ?GetDataPointer@CCompoundBitmapLock@@W7EAAJPEAIPEAPEAE@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCompoundBitmapLock::GetDataPointer(
        CCompoundBitmapLock *this,
        unsigned int *a2,
        unsigned __int8 **a3)
{
  return (*(__int64 (__fastcall **)(__int64, unsigned int *, unsigned __int8 **))(*(_QWORD *)(*((_QWORD *)this + 2)
                                                                                            + 72LL)
                                                                                + 48LL))(
           *((_QWORD *)this + 2) + 72LL,
           a2,
           a3);
}
