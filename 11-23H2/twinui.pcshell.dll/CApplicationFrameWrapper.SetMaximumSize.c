/*
 * XREFs of ?SetMaximumSize@CApplicationFrameWrapper@@UEAAJPEBUtagSIZE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CApplicationFrameWrapper::SetMaximumSize(CApplicationFrameWrapper *this, const struct tagSIZE *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, const struct tagSIZE *))(**((_QWORD **)this + 13) + 88LL))(
           *((_QWORD *)this + 13),
           a2);
}
