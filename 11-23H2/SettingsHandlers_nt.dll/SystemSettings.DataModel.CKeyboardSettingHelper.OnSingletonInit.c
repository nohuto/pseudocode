/*
 * XREFs of ?OnSingletonInit@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagSTICKYKEYS_58_
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardSettingHelper::OnSingletonInit(
        SystemSettings::DataModel::CKeyboardSettingHelper *this)
{
  char *v2; // rdx
  char *v3; // rcx
  int InitResultWait; // eax
  const char *v5; // r9
  int v6; // eax
  __int64 KeyState_tagSTICKYKEYS_58; // rax
  __int64 result; // rax
  int pvParam; // [rsp+20h] [rbp-28h] BYREF
  char pvParam_4; // [rsp+24h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (char *)this - 32;
  v3 = (char *)*((_QWORD *)this + 22);
  try
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
      v3,
      (__int64)v2);
    InitResultWait = SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)SystemSettings::DataModel::g_WorkerWindowSingletonSta);
    if ( InitResultWait < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        172LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
        (const char *)(unsigned int)InitResultWait,
        pvParam);
    }
    *((_BYTE *)this + 184) = 1;
    v6 = *((_DWORD *)this + 43);
    switch ( v6 )
    {
      case ':':
        KeyState_tagSTICKYKEYS_58 = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagSTICKYKEYS_58_();
        break;
      case '4':
        KeyState_tagSTICKYKEYS_58 = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_();
        break;
      case '2':
        SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_(&pvParam);
        BYTE4(KeyState_tagSTICKYKEYS_58) = pvParam_4;
        break;
      default:
        return 0LL;
    }
    *((_BYTE *)this + 168) = BYTE4(KeyState_tagSTICKYKEYS_58) & 1;
    return 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC1,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
                           v5);
  }
  return result;
}
