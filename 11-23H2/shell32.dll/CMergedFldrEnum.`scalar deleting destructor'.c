/*
 * XREFs of ??_GCMergedFldrEnum@@MEAAPEAXI@Z
 * Callers:
 *     ?Release@CMergedFldrEnum@@UEAAKXZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

CMergedFldrEnum *__fastcall CMergedFldrEnum::`scalar deleting destructor'(CMergedFldrEnum *this, char a2)
{
  *(_QWORD *)this = &CMergedFldrEnum::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
