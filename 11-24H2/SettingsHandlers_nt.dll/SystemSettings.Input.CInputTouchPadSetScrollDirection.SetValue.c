/*
 * XREFs of ?SetValue@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@AEAAJXZ
 *     ?Notify@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchpadSettingUpdate@Input@3@@Z
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCHPAD_PARAMETERS_INTERNAL@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSetScrollDirection::SetValue(
        SystemSettings::Input::CInputTouchPadSetScrollDirection *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  __int64 v4; // rcx
  int inited; // ebx
  __int64 v6; // rax
  unsigned int v7; // ebx
  const WCHAR *StringRawBuffer; // rax
  int v9; // eax
  SystemSettings::Input::CInputTouchPadSingleton *v10; // rcx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF

  inited = SystemSettings::Input::CInputTouchPadSetScrollDirection::_InitPossibleValues(this);
  if ( inited >= 0 )
  {
    v6 = *(_QWORD *)a2;
    string = 0LL;
    inited = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(v6 + 152))(
               a2,
               &string);
    if ( inited >= 0 )
    {
      v7 = 0;
      while ( 1 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * v7 + 30), -1, StringRawBuffer, -1, 0) == 2 )
        {
          break;
        }
        if ( ++v7 >= 2 )
        {
          inited = -2147467259;
          goto LABEL_13;
        }
      }
      dword_1803FC304 = dword_1803FC304 & 0xFFFFFDFF | (v7 != 0 ? 0x200 : 0);
      v9 = SystemSettings::Input::CInputTouchPadSingleton::SetTouchpadParameters(
             (SystemSettings::Input::CInputTouchPadSingleton *)(unsigned int)dword_1803FC304,
             (const struct tagTOUCHPAD_PARAMETERS_INTERNAL *)dword_1803FC2F4);
      inited = v9;
      if ( v9 >= 0 )
      {
        v9 = SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(v10);
        inited = v9;
        if ( v9 >= 0 )
        {
          inited = 0;
          goto LABEL_13;
        }
        v11 = 168LL;
      }
      else
      {
        v11 = 167LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
        (const char *)(unsigned int)v9);
    }
  }
LABEL_13:
  LODWORD(string) = 23;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(
    v4,
    (unsigned int *)&string);
  return (unsigned int)inited;
}
