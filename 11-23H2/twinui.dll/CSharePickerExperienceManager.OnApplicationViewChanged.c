/*
 * XREFs of ?OnApplicationViewChanged@CSharePickerExperienceManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ
 */

__int64 __fastcall CSharePickerExperienceManager::OnApplicationViewChanged(__int64 a1, struct IUnknown *a2, int a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  int *v6; // r9
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 != 1 )
  {
    return 0LL;
  }
  if ( !(unsigned int)SHIsSameObject(*(struct IUnknown **)(a1 + 64), a2) )
  {
    return 0LL;
  }
  v7 = CSharePickerExperienceManager::TryDismissShareExperience((CSharePickerExperienceManager *)(a1 - 16), v4, v5, v6);
  v8 = v7;
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    630LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
