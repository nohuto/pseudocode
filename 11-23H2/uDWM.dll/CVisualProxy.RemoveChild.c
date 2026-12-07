/*
 * XREFs of ?RemoveChild@CVisualProxy@@QEAAJPEAV1@@Z
 * Callers:
 *     ?ConnectToParent@CVisual@@QEAAJ_N@Z
 *     ?ShowWindow@CTopLevelWindow@@QEAAJ_N@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CVisualProxy::RemoveChild(CVisualProxy *this, struct CVisualProxy *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 2) + 16LL) + 392LL))(
           *(_QWORD *)(*((_QWORD *)this + 2) + 16LL),
           *(unsigned int *)(*((_QWORD *)this + 2) + 24LL),
           *(unsigned int *)(*((_QWORD *)a2 + 2) + 24LL));
}
