/*
 * XREFs of ?DoSetValue@CKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     SystemSettings::DataModel::_anonymous_namespace_::GetFlagsFromBool
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagSTICKYKEYS_58_
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_
 *     SystemSettings::DataModel::_anonymous_namespace_::SetKeyFlag_tagFILTERKEYS_50_51_
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardAccessSPIBoolSetting::DoSetValue(
        SystemSettings::DataModel::CKeyboardAccessSPIBoolSetting *this,
        char a2)
{
  __int64 v4; // r8
  int v5; // edx
  const char *v6; // r9
  const char *v7; // r9
  const char *v8; // r9
  const char *v9; // r9
  const char *v10; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 pvParam; // [rsp+30h] [rbp+8h] BYREF

  try
  {
    v4 = *((_QWORD *)this + 11);
    v5 = *(_DWORD *)(v4 + 64);
    if ( v5 )
    {
      if ( v5 == 1 )
      {
        SystemSettings::DataModel::_anonymous_namespace_::SetKeyFlag_tagFILTERKEYS_50_51_(8, a2, v4);
        pvParam = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagSTICKYKEYS_58_();
        HIDWORD(pvParam) = SystemSettings::DataModel::_anonymous_namespace_::GetFlagsFromBool(HIDWORD(pvParam), 8, a2);
        if ( !SystemParametersInfoW(0x3Bu, 8u, &pvParam, 3u) )
        {
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x58,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
            v6);
        }
        pvParam = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_();
        HIDWORD(pvParam) = SystemSettings::DataModel::_anonymous_namespace_::GetFlagsFromBool(HIDWORD(pvParam), 8, a2);
        if ( !SystemParametersInfoW(0x35u, 8u, &pvParam, 3u) )
        {
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x58,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
            v7);
        }
      }
    }
    else
    {
      SystemSettings::DataModel::_anonymous_namespace_::SetKeyFlag_tagFILTERKEYS_50_51_(16, a2, v4);
      pvParam = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagSTICKYKEYS_58_();
      HIDWORD(pvParam) = SystemSettings::DataModel::_anonymous_namespace_::GetFlagsFromBool(HIDWORD(pvParam), 16, a2);
      if ( !SystemParametersInfoW(0x3Bu, 8u, &pvParam, 3u) )
      {
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x58,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
          v8);
      }
      pvParam = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_();
      HIDWORD(pvParam) = SystemSettings::DataModel::_anonymous_namespace_::GetFlagsFromBool(HIDWORD(pvParam), 16, a2);
      if ( !SystemParametersInfoW(0x35u, 8u, &pvParam, 3u) )
      {
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x58,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
          v9);
      }
    }
    SystemSettings::DataModel::CInBoxATRegBoolSetting::DoSetValue(this, a2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x498,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
                           v10);
  }
  return result;
}
