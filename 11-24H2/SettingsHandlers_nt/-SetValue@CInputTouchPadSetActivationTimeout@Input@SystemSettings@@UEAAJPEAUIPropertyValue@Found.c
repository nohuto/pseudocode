/*
 * XREFs of ?SetValue@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180201D90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Notify@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchpadSettingUpdate@Input@3@@Z @ 0x180200F48 (-Notify@-$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettin.c)
 *     ?_InitPossibleValues@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@AEAAJXZ @ 0x1802027CC (-_InitPossibleValues@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@AEAAJXZ.c)
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x18020616C (-OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     ?SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCHPAD_PARAMETERS_INTERNAL@@@Z @ 0x1802066D8 (-SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCHPAD_PARAME.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSetActivationTimeout::SetValue(
        SystemSettings::Input::CInputTouchPadSetActivationTimeout *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  SystemSettings::Input::CInputTouchPadSingleton *v4; // rcx
  int inited; // ebx
  __int64 v6; // rax
  unsigned int i; // ebx
  const WCHAR *StringRawBuffer; // rax
  int v9; // eax
  SystemSettings::Input::CInputTouchPadSingleton *v10; // rcx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF

  inited = SystemSettings::Input::CInputTouchPadSetActivationTimeout::_InitPossibleValues(this);
  if ( inited >= 0 )
  {
    v6 = *(_QWORD *)a2;
    string = 0LL;
    inited = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(v6 + 152))(
               a2,
               &string);
    if ( inited >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= *((_DWORD *)this + 84) )
          goto LABEL_14;
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * i + 30), -1, StringRawBuffer, -1, 0) == 2 )
          break;
      }
      if ( i >= 4 )
      {
LABEL_14:
        inited = -2147467259;
      }
      else
      {
        dword_1803FC308 = i;
        v9 = SystemSettings::Input::CInputTouchPadSingleton::SetTouchpadParameters(
               v4,
               (const struct tagTOUCHPAD_PARAMETERS_INTERNAL *)dword_1803FC2F4);
        inited = v9;
        if ( v9 < 0 )
        {
          v11 = 276LL;
LABEL_10:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v11,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
            (const char *)(unsigned int)v9);
          goto LABEL_15;
        }
        v9 = SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(v10);
        inited = v9;
        if ( v9 < 0 )
        {
          v11 = 277LL;
          goto LABEL_10;
        }
        inited = 0;
      }
    }
  }
LABEL_15:
  LODWORD(string) = 24;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(
    (__int64)v4,
    (unsigned int *)&string);
  return (unsigned int)inited;
}
