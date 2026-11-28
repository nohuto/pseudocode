/*
 * XREFs of ?SetValue@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801750A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001B0E0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitPossibleValues@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@AEAAJXZ @ 0x180175660 (-_InitPossibleValues@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@AEAAJXZ.c)
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x180178654 (-OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSetActivationTimeout::SetValue(
        SystemSettings::Input::CInputTouchPadSetActivationTimeout *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int inited; // ebx
  unsigned int i; // edi
  const WCHAR *StringRawBuffer; // rax
  SystemSettings::Input::CInputTouchPadSingleton *v7; // rcx
  const char *v8; // r9
  int LastError; // eax
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF

  inited = SystemSettings::Input::CInputTouchPadSetActivationTimeout::_InitPossibleValues(this);
  if ( inited >= 0 )
  {
    inited = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
               a2,
               &string);
    if ( inited >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= *((_DWORD *)this + 84) )
          return (unsigned int)-2147467259;
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * i + 30), -1, StringRawBuffer, -1, 0) == 2 )
          break;
      }
      if ( i >= 4 )
      {
        return (unsigned int)-2147467259;
      }
      else
      {
        DWORD2(xmmword_1803371C4) = i;
        if ( !SystemParametersInfoW(0xAFu, 0x18u, &xmmword_1803371C4, 3u) )
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0xDC,
                        (int)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\TouchpadSingleton.h",
                        v8);
          inited = LastError;
          if ( LastError < 0 )
          {
            v10 = 168LL;
LABEL_11:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v10,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
              (const char *)(unsigned int)LastError);
            return (unsigned int)inited;
          }
        }
        LastError = SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(v7);
        inited = LastError;
        if ( LastError < 0 )
        {
          v10 = 169LL;
          goto LABEL_11;
        }
        return 0;
      }
    }
  }
  return (unsigned int)inited;
}
