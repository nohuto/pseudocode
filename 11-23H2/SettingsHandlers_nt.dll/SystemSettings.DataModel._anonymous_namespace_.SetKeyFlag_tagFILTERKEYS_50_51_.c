/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::SetKeyFlag_tagFILTERKEYS_50_51_
 * Callers:
 *     ?DoSetValue@CKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     SystemSettings::DataModel::_anonymous_namespace_::GetFlagsFromBool
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_
 */

BOOL __fastcall SystemSettings::DataModel::_anonymous_namespace_::SetKeyFlag_tagFILTERKEYS_50_51_(int a1, char a2)
{
  _QWORD *KeyState_tagFILTERKEYS_50; // rax
  __int64 v5; // xmm1_8
  __int64 v6; // rcx
  BOOL result; // eax
  const char *v8; // r9
  __int128 pvParam; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+30h] [rbp-38h]
  _DWORD v11[10]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  KeyState_tagFILTERKEYS_50 = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_(v11);
  v5 = KeyState_tagFILTERKEYS_50[2];
  v6 = HIDWORD(*KeyState_tagFILTERKEYS_50);
  pvParam = *(_OWORD *)KeyState_tagFILTERKEYS_50;
  DWORD1(pvParam) = SystemSettings::DataModel::_anonymous_namespace_::GetFlagsFromBool(v6, a1, a2);
  v10 = v5;
  result = SystemParametersInfoW(0x33u, 0x18u, &pvParam, 3u);
  if ( !result )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x58,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
      v8);
  }
  return result;
}
