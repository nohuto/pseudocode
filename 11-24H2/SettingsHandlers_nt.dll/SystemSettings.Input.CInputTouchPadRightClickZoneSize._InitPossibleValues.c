/*
 * XREFs of ?_InitPossibleValues@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?GetPossibleValues@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?SetValue@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?GetTouchPadRightClickZoneSize@CInputTouchPadSingleton@Input@SystemSettings@@QEAAIXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadRightClickZoneSize::_InitPossibleValues(char **this)
{
  __int64 i; // rbp
  char **v3; // rbx
  SystemSettings::DataModel *v4; // rcx
  unsigned __int16 **v5; // r8
  int ResourceStringById; // ebx
  __int64 v7; // rdx
  int TouchPadRightClickZoneSize; // eax
  unsigned __int16 **v10; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 372) )
  {
    for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
    {
      v3 = &this[3 * i + 30];
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v3);
      v3[1] = (char *)-1LL;
      v4 = (SystemSettings::DataModel *)off_180316A08[i];
      v3[2] = (char *)-1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v4, v3, v5);
      if ( ResourceStringById < 0 )
      {
        v7 = 566LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v7,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
          (const char *)(unsigned int)ResourceStringById);
        return (unsigned int)ResourceStringById;
      }
    }
    TouchPadRightClickZoneSize = SystemSettings::Input::CInputTouchPadSingleton::GetTouchPadRightClickZoneSize((SystemSettings::Input::CInputTouchPadSingleton *)this);
    *((_BYTE *)this + 360) = TouchPadRightClickZoneSize == 4;
    if ( TouchPadRightClickZoneSize == 4 )
    {
      *((_DWORD *)this + 91) = dword_1803FC318;
      *((_DWORD *)this + 92) = dword_1803FC31C;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 42));
      this[43] = (char *)-1LL;
      this[44] = (char *)-1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Input_Touch_RightClickZoneSize_Custom",
                             this + 42,
                             v10);
      if ( ResourceStringById < 0 )
      {
        v7 = 574LL;
        goto LABEL_7;
      }
    }
    *((_BYTE *)this + 372) = 1;
  }
  return 0LL;
}
