/*
 * XREFs of ?IsAadAccountAttached@HomeFolderSettings@@SA_NXZ
 * Callers:
 *     ?AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0eeeab36575dc1b223580e7edf94bb3f___
 */

bool HomeFolderSettings::IsAadAccountAttached(void)
{
  bool BoolValueFromHKCUHKLM; // bl
  __int64 v1; // rcx
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v5; // [rsp+30h] [rbp+8h] BYREF

  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                            (PCWSTR)L"AadAccountAttached",
                            0);
  v5 = BoolValueFromHKCUHKLM;
  v2 = Windows::Internal::ComTaskPool::QueueTask__lambda_0eeeab36575dc1b223580e7edf94bb3f___(v1, &v5);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      450LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
      (const char *)(unsigned int)v2);
  }
  return BoolValueFromHKCUHKLM;
}
