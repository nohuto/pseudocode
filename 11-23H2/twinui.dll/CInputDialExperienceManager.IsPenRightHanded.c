/*
 * XREFs of ?IsPenRightHanded@CInputDialExperienceManager@@CAJPEAE@Z
 * Callers:
 *     ?AnimateIn@CInputDialExperienceManager@@UEAAJXZ
 * Callees:
 *     ?IsUiLanguageRtl@@YA_NXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CInputDialExperienceManager::IsPenRightHanded(bool *a1)
{
  const char *v3; // r9
  __int64 result; // rax
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int pvParam; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 1;
  pvParam = 1;
  if ( !SystemParametersInfoW(0x1Bu, 0, &pvParam, 0) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x588,
             (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
             v3);
  }
  *a1 = pvParam == 1;
  try
  {
    if ( IsUiLanguageRtl() )
    {
      *a1 = !*a1;
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x594,
                           (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                           v5);
  }
  return result;
}
