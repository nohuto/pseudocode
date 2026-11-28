/*
 * XREFs of ?SetValue@CInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180170690
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ??$_Notify@V_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@Z @ 0x18016F518 (--$_Notify@V_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@-$CSingletonHelper@W4TouchpadSettingUpda.c)
 *     ?InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ @ 0x1801700B0 (-InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801785CC (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedTapGestureHandler::SetValue(
        SystemSettings::Input::CInputTouchPadAdvancedTapGestureHandler *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int inited; // eax
  signed int v5; // ebx
  __int64 v6; // rdi
  unsigned __int64 v7; // r14
  __int64 (__fastcall *v8)(struct Windows::Foundation::IPropertyValue *, HSTRING *); // rbx
  int v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  unsigned int v12; // r15d
  __int64 v13; // rcx
  __int64 v14; // rdx
  const WCHAR *v15; // rbx
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v17; // r8
  int v18; // eax
  int v19; // eax
  int v20; // eax
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rcx
  int v24; // eax
  _QWORD v26[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  int v28; // [rsp+70h] [rbp+30h] BYREF
  HSTRING string; // [rsp+80h] [rbp+40h] BYREF

  if ( *((_BYTE *)this + 240)
    || (inited = SystemSettings::Input::CInputTouchPadAdvancedGestureHandler::InitPossibleValues(this),
        v5 = inited,
        inited >= 0) )
  {
    v6 = *((_QWORD *)this + 11);
    v7 = *(_QWORD *)(v6 + 72);
    string = 0LL;
    v8 = *(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v9 = v8(a2, &string);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = (unsigned int)v9;
      v11 = 248LL;
      goto LABEL_15;
    }
    v12 = 0;
    v13 = *((_QWORD *)this + 31);
    if ( 0xAAAAAAAAAAAAAAABuLL * ((*((_QWORD *)this + 32) - v13) >> 3) )
    {
      v14 = 0LL;
      while ( 1 )
      {
        v15 = *(const WCHAR **)(v13 + 24 * v14);
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(StringRawBuffer, -1, v15, -1, 0) == 2 )
          break;
        ++v12;
        v13 = *((_QWORD *)this + 31);
        v14 = v12;
        if ( v12 >= 0xAAAAAAAAAAAAAAABuLL * ((*((_QWORD *)this + 32) - v13) >> 3) )
          goto LABEL_12;
      }
      v7 = v12;
    }
LABEL_12:
    if ( v7 <= *(_QWORD *)(v6 + 72) )
    {
      v17 = *(const WCHAR **)(v6 + 48);
      if ( v7 >= 5 )
      {
        v28 = 0xFFFF;
        v19 = _RegSetKeyValue(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
                v17,
                4u,
                (BYTE *)&v28,
                4u);
        v5 = v19;
        if ( v19 > 0 )
          v5 = (unsigned __int16)v19 | 0x80070000;
        if ( v5 < 0 )
        {
          v11 = 266LL;
          goto LABEL_14;
        }
      }
      else
      {
        v28 = *((_DWORD *)&unk_18027C748 + 4 * v7);
        v18 = _RegSetKeyValue(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
                v17,
                4u,
                (BYTE *)&v28,
                4u);
        v5 = v18;
        if ( v18 > 0 )
          v5 = (unsigned __int16)v18 | 0x80070000;
        if ( v5 < 0 )
        {
          v11 = 262LL;
          goto LABEL_14;
        }
      }
      v28 = *(_DWORD *)(*(_QWORD *)(v6 + 64) + 16 * v7 + 8);
      v20 = _RegSetKeyValue(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
              *(const WCHAR **)(v6 + 32),
              4u,
              (BYTE *)&v28,
              4u);
      v5 = v20;
      if ( v20 > 0 )
        v5 = (unsigned __int16)v20 | 0x80070000;
      if ( v5 >= 0 )
      {
        v22 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v21, *(unsigned int *)(v6 + 24));
        v5 = v22;
        if ( v22 >= 0 )
        {
          v24 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v23, *(unsigned int *)(v6 + 40));
          v5 = v24;
          if ( v24 >= 0 )
          {
            v26[0] = (char *)this + 208;
            v26[1] = v6 + 60;
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::_Notify<_lambda_db7b36091f34ca4ed4f3dc13bef22b23_>(
              (RTL_SRWLOCK *)(v6 + 60),
              (__int64)v26);
            v5 = 0;
            goto LABEL_34;
          }
          v10 = (unsigned int)v24;
          v11 = 270LL;
        }
        else
        {
          v10 = (unsigned int)v22;
          v11 = 269LL;
        }
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
          (const char *)v10);
LABEL_34:
        WindowsDeleteString(string);
        return (unsigned int)v5;
      }
      v11 = 268LL;
    }
    else
    {
      v5 = -2147467259;
      v11 = 257LL;
    }
LABEL_14:
    v10 = (unsigned int)v5;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF1,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
    (const char *)(unsigned int)inited);
  return (unsigned int)v5;
}
