/*
 * XREFs of ?SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180170420
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ??$_Notify@V_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@Z @ 0x18016F518 (--$_Notify@V_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@-$CSingletonHelper@W4TouchpadSettingUpda.c)
 *     ?InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ @ 0x1801700B0 (-InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ.c)
 *     ?GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z @ 0x18017834C (-GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801785CC (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::SetValue(
        SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int inited; // eax
  signed int v5; // ebx
  __int64 v6; // rdi
  unsigned __int64 v7; // r15
  __int64 (__fastcall *v8)(struct Windows::Foundation::IPropertyValue *, HSTRING *); // rbx
  int v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  unsigned int v12; // esi
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  const WCHAR *v15; // rbx
  const WCHAR *StringRawBuffer; // rax
  bool v17; // zf
  int v18; // eax
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  int SwipeSetFromSplitSwipeSettings; // eax
  int v23; // eax
  __int64 v24; // rcx
  int v25; // eax
  _QWORD v27[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  int v29; // [rsp+70h] [rbp+30h] BYREF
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
      v11 = 157LL;
      goto LABEL_15;
    }
    v12 = 0;
    v13 = *(_QWORD *)(v6 + 72);
    if ( v13 )
    {
      v14 = 0LL;
      while ( 1 )
      {
        v15 = *(const WCHAR **)(*((_QWORD *)this + 31) + 24 * v14);
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v17 = CompareStringOrdinal(StringRawBuffer, -1, v15, -1, 0) == 2;
        v13 = *(_QWORD *)(v6 + 72);
        if ( v17 )
          break;
        v14 = ++v12;
        if ( v12 >= v13 )
          goto LABEL_12;
      }
      v7 = v12;
    }
LABEL_12:
    if ( v7 <= v13 )
    {
      v29 = *(_DWORD *)(*(_QWORD *)(v6 + 64) + 16 * v7 + 8);
      v18 = _RegSetKeyValue(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
              *(const WCHAR **)(v6 + 32),
              4u,
              (BYTE *)&v29,
              4u);
      v5 = v18;
      if ( v18 > 0 )
        v5 = (unsigned __int16)v18 | 0x80070000;
      if ( v5 >= 0 )
      {
        v20 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v19, *(unsigned int *)(v6 + 24));
        v5 = v20;
        if ( v20 < 0 )
        {
          v10 = (unsigned int)v20;
          v11 = 173LL;
          goto LABEL_15;
        }
        SwipeSetFromSplitSwipeSettings = SystemSettings::Input::CInputTouchPadSingleton::GetSwipeSetFromSplitSwipeSettings(
                                           v21,
                                           *(unsigned int *)(v6 + 40),
                                           &v29);
        v5 = SwipeSetFromSplitSwipeSettings;
        if ( SwipeSetFromSplitSwipeSettings < 0 )
        {
          v10 = (unsigned int)SwipeSetFromSplitSwipeSettings;
          v11 = 177LL;
          goto LABEL_15;
        }
        v23 = _RegSetKeyValue(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
                *(const WCHAR **)(v6 + 48),
                4u,
                (BYTE *)&v29,
                4u);
        v5 = v23;
        if ( v23 > 0 )
          v5 = (unsigned __int16)v23 | 0x80070000;
        if ( v5 >= 0 )
        {
          v25 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v24, *(unsigned int *)(v6 + 40));
          v5 = v25;
          if ( v25 >= 0 )
          {
            v27[0] = (char *)this + 208;
            v27[1] = v6 + 60;
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::_Notify<_lambda_db7b36091f34ca4ed4f3dc13bef22b23_>(
              (RTL_SRWLOCK *)(v6 + 60),
              (__int64)v27);
            v5 = 0;
            goto LABEL_31;
          }
          v10 = (unsigned int)v25;
          v11 = 183LL;
LABEL_15:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v11,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
            (const char *)v10);
LABEL_31:
          WindowsDeleteString(string);
          return (unsigned int)v5;
        }
        v11 = 179LL;
      }
      else
      {
        v11 = 172LL;
      }
    }
    else
    {
      v5 = -2147467259;
      v11 = 166LL;
    }
    v10 = (unsigned int)v5;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x96,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
    (const char *)(unsigned int)inited);
  return (unsigned int)v5;
}
