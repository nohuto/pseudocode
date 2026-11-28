/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::SetKeyFlag_tagFILTERKEYS_50_51_ @ 0x1800C05B8
 * Callers:
 *     ?DoSetValue@CKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800C13F0 (-DoSetValue@CKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18008F710 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_ @ 0x1800C009C (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagFILTERKEYS_50_.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetFlagsFromBool @ 0x1800C163C (SystemSettings--DataModel--_anonymous_namespace_--GetFlagsFromBool.c)
 */

BOOL __fastcall SystemSettings::DataModel::_anonymous_namespace_::SetKeyFlag_tagFILTERKEYS_50_51_(
        unsigned int a1,
        char a2)
{
  _QWORD *KeyState_tagFILTERKEYS_50; // rax
  __int64 v5; // r8
  __int64 v6; // xmm1_8
  BOOL result; // eax
  const char *v8; // r9
  __int128 v9; // [rsp+20h] [rbp-48h]
  __int128 pvParam; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  KeyState_tagFILTERKEYS_50 = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_(&pvParam);
  LOBYTE(v5) = a2;
  v6 = KeyState_tagFILTERKEYS_50[2];
  v9 = *(_OWORD *)KeyState_tagFILTERKEYS_50;
  DWORD1(v9) = SystemSettings::DataModel::_anonymous_namespace_::GetFlagsFromBool(
                 HIDWORD(*KeyState_tagFILTERKEYS_50),
                 a1,
                 v5);
  v11 = v6;
  pvParam = v9;
  result = SystemParametersInfoW(0x33u, 0x18u, &pvParam, 3u);
  if ( !result )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x5D,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
      v8);
  return result;
}
