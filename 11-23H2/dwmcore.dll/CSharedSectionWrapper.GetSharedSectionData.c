/*
 * XREFs of ?GetSharedSectionData@CSharedSectionWrapper@@QEBA?AV?$span@E$0?0@gsl@@XZ
 * Callers:
 *     ?OnSceneFrameTick@CSceneMesh@@EEAAJPEAUISpectreRenderer@@_K@Z
 *     _lambda_05398b4549421d065ab404e0dbeea144_::operator()
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?ResolveAllocation@CSharedSectionBase@@QEAAPEAX_K0@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     ModuleFailFastForHRESULT
 */

gsl::details *__fastcall CSharedSectionWrapper::GetSharedSectionData(__int64 a1, gsl::details *a2)
{
  unsigned int v3; // r8d
  void *v4; // rdi
  gsl::details *v5; // rcx
  bool v6; // zf
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_QWORD *)(a1 + 64) )
  {
    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  if ( *(_DWORD *)(a1 + 76) == -1 )
  {
    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  v4 = CSharedSectionBase::ResolveAllocation(
         *(CSharedSectionBase **)(a1 + 64),
         *(unsigned int *)(a1 + 72),
         *(unsigned int *)(a1 + 76));
  gsl::details::extent_type<-1>::extent_type<-1>(a2, v3);
  v6 = *(_QWORD *)a2 == -1LL;
  *((_QWORD *)a2 + 1) = v4;
  if ( v6 || !v4 && *(_QWORD *)a2 )
  {
    gsl::details::terminate(v5);
    JUMPOUT(0x18025159DLL);
  }
  return a2;
}
