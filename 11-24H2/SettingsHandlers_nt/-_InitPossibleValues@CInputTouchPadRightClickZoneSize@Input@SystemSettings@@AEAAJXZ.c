/*
 * XREFs of ?_InitPossibleValues@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@AEAAJXZ @ 0x1802026B8
 * Callers:
 *     ?GetPossibleValues@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801FF770 (-GetPossibleValues@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAPEAUIInspectab.c)
 *     ?GetValue@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180200110 (-GetValue@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180201BB0 (-SetValue@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundat.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800980EC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetTouchPadRightClickZoneSize@CInputTouchPadSingleton@Input@SystemSettings@@QEAAIXZ @ 0x180205F18 (-GetTouchPadRightClickZoneSize@CInputTouchPadSingleton@Input@SystemSettings@@QEAAIXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadRightClickZoneSize::_InitPossibleValues(
        SystemSettings::Input::CInputTouchPadRightClickZoneSize *this)
{
  __int64 i; // rbp
  char *v3; // rbx
  SystemSettings::DataModel *v4; // rcx
  unsigned __int16 **v5; // r8
  int ResourceStringById; // ebx
  __int64 v7; // rdx
  unsigned int TouchPadRightClickZoneSize; // eax
  unsigned __int16 **v10; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 372) )
  {
    for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
    {
      v3 = (char *)this + 24 * i + 240;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v3);
      *((_QWORD *)v3 + 1) = -1LL;
      v4 = (SystemSettings::DataModel *)off_180316A08[i];
      *((_QWORD *)v3 + 2) = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v4, (const unsigned __int16 *)v3, v5);
      if ( ResourceStringById < 0 )
      {
        v7 = 566LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v7,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
          (const char *)(unsigned int)ResourceStringById);
        return (unsigned int)ResourceStringById;
      }
    }
    TouchPadRightClickZoneSize = SystemSettings::Input::CInputTouchPadSingleton::GetTouchPadRightClickZoneSize(this);
    *((_BYTE *)this + 360) = TouchPadRightClickZoneSize == 4;
    if ( TouchPadRightClickZoneSize == 4 )
    {
      *((_DWORD *)this + 91) = dword_1803FC318;
      *((_DWORD *)this + 92) = dword_1803FC31C;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 336);
      *((_QWORD *)this + 43) = -1LL;
      *((_QWORD *)this + 44) = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Input_Touch_RightClickZoneSize_Custom",
                             (const unsigned __int16 *)this + 168,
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
