/*
 * XREFs of ?GetLeftProcessFrameCount@CBaseStreamGroupProxy@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CBaseStreamGroupProxy::GetLeftProcessFrameCount(CBaseStreamGroupProxy *this, unsigned int *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 10) + 72LL))(
           *((_QWORD *)this + 10),
           a2);
}
