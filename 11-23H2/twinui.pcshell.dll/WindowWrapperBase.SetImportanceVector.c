/*
 * XREFs of ?SetImportanceVector@WindowWrapperBase@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall WindowWrapperBase::SetImportanceVector(WindowWrapperBase *this, __int64 a2)
{
  return (*(__int64 (__fastcall **)(WindowWrapperBase *, __int64, __int64))(*(_QWORD *)this + 72LL))(
           this,
           a2,
           0xFFFFFFFFLL);
}
