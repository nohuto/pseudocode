/*
 * XREFs of ?DoSetValue@CKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180070920
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::_anonymous_namespace_::SetFilterKeysFlag @ 0x1800713D4 (SystemSettings--DataModel--_anonymous_namespace_--SetFilterKeysFlag.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::SetStickyKeysFlag @ 0x180071540 (SystemSettings--DataModel--_anonymous_namespace_--SetStickyKeysFlag.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::SetToggleKeysFlag @ 0x1800715C4 (SystemSettings--DataModel--_anonymous_namespace_--SetToggleKeysFlag.c)
 *     ?DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18007F480 (-DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardAccessSPIBoolSetting::DoSetValue(
        SystemSettings::DataModel::CKeyboardAccessSPIBoolSetting *this,
        bool a2)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  const char *v9; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    v4 = *(unsigned int *)(*((_QWORD *)this + 11) + 64LL);
    if ( (_DWORD)v4 )
    {
      if ( (_DWORD)v4 == 1 )
      {
        LOBYTE(v4) = a2;
        SystemSettings::DataModel::_anonymous_namespace_::SetFilterKeysFlag(8LL, v4);
        LOBYTE(v5) = a2;
        SystemSettings::DataModel::_anonymous_namespace_::SetStickyKeysFlag(8LL, v5);
        LOBYTE(v6) = a2;
        SystemSettings::DataModel::_anonymous_namespace_::SetToggleKeysFlag(8LL, v6);
      }
    }
    else
    {
      LODWORD(v4) = a2;
      SystemSettings::DataModel::_anonymous_namespace_::SetFilterKeysFlag(16LL, v4);
      LOBYTE(v7) = a2;
      SystemSettings::DataModel::_anonymous_namespace_::SetStickyKeysFlag(16LL, v7);
      LOBYTE(v8) = a2;
      SystemSettings::DataModel::_anonymous_namespace_::SetToggleKeysFlag(16LL, v8);
    }
    SystemSettings::DataModel::CInBoxATRegBoolSetting::DoSetValue(this, a2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x498,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
                           v9);
  }
  return result;
}
