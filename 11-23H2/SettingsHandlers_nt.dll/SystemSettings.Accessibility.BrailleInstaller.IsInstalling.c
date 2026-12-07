/*
 * XREFs of ?IsInstalling@BrailleInstaller@Accessibility@SystemSettings@@QEBA_NXZ
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

char __fastcall SystemSettings::Accessibility::BrailleInstaller::IsInstalling(void **this)
{
  char *v1; // rcx
  DWORD v2; // eax
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (char *)*this;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v2 = WaitForSingleObject(v1, 0);
    if ( v2 == 258 )
    {
      return 1;
    }
    if ( v2 )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1C8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
        v3);
    }
  }
  return 0;
}
