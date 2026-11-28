/*
 * XREFs of ?SetValue@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801A4980
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitPossibleValues@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@AEAAJXZ @ 0x1801A4E20 (-_InitPossibleValues@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@AEAAJXZ.c)
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x1801A7C60 (-OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     ?SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCH_PAD_PARAMETERS_V0@@@Z @ 0x1801A7EE8 (-SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCH_PAD_PARAM.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSetActivationTimeout::SetValue(
        SystemSettings::Input::CInputTouchPadSetActivationTimeout *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int inited; // ebx
  int v5; // eax
  unsigned int v6; // ebx
  const WCHAR *StringRawBuffer; // rax
  SystemSettings::Input::CInputTouchPadSingleton *v8; // rcx
  int v9; // eax
  SystemSettings::Input::CInputTouchPadSingleton *v10; // rcx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF

  inited = SystemSettings::Input::CInputTouchPadSetActivationTimeout::_InitPossibleValues(this);
  if ( inited >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
           a2,
           &string);
    inited = v5;
    if ( v5 >= 0 )
    {
      v6 = 0;
      if ( v5 < 0LL )
      {
        return (unsigned int)-2147467259;
      }
      else
      {
        while ( 1 )
        {
          if ( v6 >= *((_DWORD *)this + 84) )
            return (unsigned int)-2147467259;
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * v6 + 30), -1, StringRawBuffer, -1, 0) == 2 )
            break;
          ++v6;
        }
        if ( v6 >= 4 )
          return (unsigned int)-2147467259;
        dword_180389C8C = v6;
        v9 = SystemSettings::Input::CInputTouchPadSingleton::SetTouchpadParameters(
               v8,
               (const struct tagTOUCH_PAD_PARAMETERS_V0 *)&stru_180389C78.Data4[4]);
        inited = v9;
        if ( v9 < 0 )
        {
          v11 = 168LL;
LABEL_10:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v11,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
            (const char *)(unsigned int)v9);
          return (unsigned int)inited;
        }
        v9 = SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(v10);
        inited = v9;
        if ( v9 < 0 )
        {
          v11 = 169LL;
          goto LABEL_10;
        }
        return 0;
      }
    }
  }
  return (unsigned int)inited;
}
