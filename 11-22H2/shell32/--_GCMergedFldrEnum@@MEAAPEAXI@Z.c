/*
 * XREFs of ??_GCMergedFldrEnum@@MEAAPEAXI@Z @ 0x180454200
 * Callers:
 *     ?Release@CMergedFldrEnum@@UEAAKXZ @ 0x180456850 (-Release@CMergedFldrEnum@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

CMergedFldrEnum *__fastcall CMergedFldrEnum::`scalar deleting destructor'(CMergedFldrEnum *this, char a2)
{
  *(_QWORD *)this = &CMergedFldrEnum::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
