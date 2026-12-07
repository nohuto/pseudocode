/*
 * XREFs of ??$SharedScopeExit@V_lambda_3cd80329d7b3febe233b0ee8a608bc3a_@@@DataModel@SystemSettings@@YA?A_P$$QEAV_lambda_3cd80329d7b3febe233b0ee8a608bc3a_@@@Z
 * Callers:
 *     ?Invoke@CImagePicker@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall SystemSettings::DataModel::SharedScopeExit<_lambda_3cd80329d7b3febe233b0ee8a608bc3a_>(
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
    *(_QWORD *)v4 = &std::_Ref_count_obj2<wil::details::lambda_call<_lambda_3cd80329d7b3febe233b0ee8a608bc3a_>>::`vftable';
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
      (void *)0x2CC,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\image.cpp",
      v5);
  }
  return result;
}
