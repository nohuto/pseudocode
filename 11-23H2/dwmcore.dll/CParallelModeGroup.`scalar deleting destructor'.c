/*
 * XREFs of ??_GCParallelModeGroup@@QEAAPEAXI@Z
 * Callers:
 *     ??$?4U?$default_delete@VCSyncLockGroup@@@std@@$0A@@?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?erase@?$vector@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@V?$allocator@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@@std@@@std@@@2@@Z
 *     ?GetGroup@CSyncLockGroup@@SAPEAV1@I@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ?clear_region@?$vector_facade@PEAVIMonitorTarget@@V?$buffer_impl@PEAVIMonitorTarget@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 */

CParallelModeGroup *__fastcall CParallelModeGroup::`scalar deleting destructor'(CParallelModeGroup *this)
{
  void **v1; // rbx
  __int64 v3; // r8
  void *v4; // rcx
  bool v5; // zf

  v1 = (void **)((char *)this + 16);
  *(_QWORD *)this = &CSyncLockGroup::`vftable';
  v3 = (__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 2)) >> 3;
  if ( v3 )
  {
    detail::vector_facade<IMonitorTarget *,detail::buffer_impl<IMonitorTarget *,2,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)this + 2,
      0LL,
      v3);
  }
  v4 = *v1;
  v5 = *v1 == v1 + 3;
  *v1 = 0LL;
  if ( v5 )
  {
    v4 = 0LL;
  }
  operator delete(v4);
  operator delete(this);
  return this;
}
