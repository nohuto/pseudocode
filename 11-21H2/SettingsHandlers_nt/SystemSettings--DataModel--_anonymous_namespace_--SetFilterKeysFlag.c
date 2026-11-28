/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::SetFilterKeysFlag @ 0x1800713D4
 * Callers:
 *     ?DoSetValue@CKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180070920 (-DoSetValue@CKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004BB30 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_ @ 0x18006F574 (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagFILTERKEYS_50_.c)
 */

BOOL __fastcall SystemSettings::DataModel::_anonymous_namespace_::SetFilterKeysFlag(int a1, char a2)
{
  _DWORD *KeyState_tagFILTERKEYS_50; // rax
  __int64 v5; // xmm1_8
  BOOL result; // eax
  const char *v7; // r9
  __int128 pvParam; // [rsp+20h] [rbp-48h] BYREF
  __int64 v9; // [rsp+30h] [rbp-38h]
  _DWORD v10[10]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  KeyState_tagFILTERKEYS_50 = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_(v10);
  v5 = *((_QWORD *)KeyState_tagFILTERKEYS_50 + 2);
  pvParam = *(_OWORD *)KeyState_tagFILTERKEYS_50;
  if ( a2 )
    DWORD1(pvParam) |= a1;
  else
    DWORD1(pvParam) &= ~a1;
  v9 = v5;
  result = SystemParametersInfoW(0x33u, 0x18u, &pvParam, 3u);
  if ( !result )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x58,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
      v7);
  return result;
}
