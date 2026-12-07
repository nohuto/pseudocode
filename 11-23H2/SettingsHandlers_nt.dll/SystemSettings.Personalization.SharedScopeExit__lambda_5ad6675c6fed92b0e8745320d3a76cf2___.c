/*
 * XREFs of SystemSettings::Personalization::SharedScopeExit__lambda_5ad6675c6fed92b0e8745320d3a76cf2___
 * Callers:
 *     ?Invoke@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall SystemSettings::Personalization::SharedScopeExit__lambda_5ad6675c6fed92b0e8745320d3a76cf2___(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v3; // rbx
  _DWORD *v4; // rax
  const char *v5; // r9
  _QWORD *result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = *a2;
  try
  {
    v4 = operator new(32LL);
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = off_1802934E0;
    *((_QWORD *)v4 + 2) = v3;
    *((_BYTE *)v4 + 24) = 1;
    *a1 = v4 + 4;
    a1[1] = v4;
    result = a1;
  }
  catch ( ... )
  {
    wil::details::in1diag3::FailFast_CaughtException(
      retaddr,
      (void *)0x4B,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundslideshow.cpp",
      v5);
  }
  return result;
}
