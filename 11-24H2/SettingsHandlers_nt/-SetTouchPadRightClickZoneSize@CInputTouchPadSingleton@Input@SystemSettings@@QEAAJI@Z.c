/*
 * XREFs of ?SetTouchPadRightClickZoneSize@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJI@Z @ 0x180206608
 * Callers:
 *     ?SetValue@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180201BB0 (-SetValue@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundat.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x18020616C (-OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     ?SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCHPAD_PARAMETERS_INTERNAL@@@Z @ 0x1802066D8 (-SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCHPAD_PARAME.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::SetTouchPadRightClickZoneSize(
        SystemSettings::Input::CInputTouchPadSingleton *this,
        int a2)
{
  int v2; // edx
  int v3; // edx
  int v4; // ebx
  __int64 v5; // rdx
  SystemSettings::Input::CInputTouchPadSingleton *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    v2 = a2 - 1;
    if ( v2 )
    {
      v3 = v2 - 1;
      if ( v3 )
      {
        if ( v3 != 1 )
        {
          v4 = -2147024809;
          v5 = 233LL;
LABEL_6:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v5,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
            (const char *)(unsigned int)v4);
          return (unsigned int)v4;
        }
        dword_1803FC318 = 50;
        dword_1803FC31C = 33;
      }
      else
      {
        dword_1803FC318 = 33;
        dword_1803FC31C = 25;
      }
    }
    else
    {
      dword_1803FC318 = 25;
      dword_1803FC31C = 10;
    }
  }
  else
  {
    dword_1803FC318 = 0;
    dword_1803FC31C = 0;
  }
  v4 = SystemSettings::Input::CInputTouchPadSingleton::SetTouchpadParameters(
         this,
         (const struct tagTOUCHPAD_PARAMETERS_INTERNAL *)dword_1803FC2F4);
  if ( v4 < 0 )
  {
    v5 = 235LL;
    goto LABEL_6;
  }
  v4 = SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(v7);
  if ( v4 < 0 )
  {
    v5 = 236LL;
    goto LABEL_6;
  }
  return 0LL;
}
