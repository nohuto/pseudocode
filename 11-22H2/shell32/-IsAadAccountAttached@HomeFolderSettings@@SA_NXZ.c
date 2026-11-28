/*
 * XREFs of ?IsAadAccountAttached@HomeFolderSettings@@SA_NXZ @ 0x1805C6EC8
 * Callers:
 *     ?AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1805EC2C0 (-AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0eeeab36575dc1b223580e7edf94bb3f___ @ 0x18013AE88 (Windows--Internal--ComTaskPool--QueueTask__lambda_0eeeab36575dc1b223580e7edf94bb3f___.c)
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
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1C2,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
      (const char *)(unsigned int)v2);
  return BoolValueFromHKCUHKLM;
}
