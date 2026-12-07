/*
 * XREFs of ?BoostPriority@CHostExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?BoostPriorityHelper@CHostExperienceManager@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CHostExperienceManager::BoostPriority(CHostExperienceManager *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ++*((_DWORD *)this + 87);
  v1 = CHostExperienceManager::BoostPriorityHelper((CHostExperienceManager *)((char *)this - 16));
  v2 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      160LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      (const char *)(unsigned int)v1);
  }
  return v2;
}
