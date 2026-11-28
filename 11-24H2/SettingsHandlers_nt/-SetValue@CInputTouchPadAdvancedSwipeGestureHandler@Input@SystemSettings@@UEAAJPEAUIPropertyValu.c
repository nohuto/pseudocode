/*
 * XREFs of ?SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801F8CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800999E4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ??$_Notify@V_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@Z @ 0x1801F7FE0 (--$_Notify@V_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@-$CSingletonHelper@W4TouchpadSettingUpda.c)
 *     ?InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ @ 0x1801F8994 (-InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ.c)
 *     ?GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z @ 0x180205D0C (-GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1802060F0 (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::SetValue(
        SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int inited; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  unsigned __int64 v7; // r15
  __int64 (__fastcall *v8)(struct Windows::Foundation::IPropertyValue *, HSTRING *); // rbx
  int v9; // eax
  const unsigned __int16 *v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 i; // rbx
  int v14; // eax
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  int SwipeSetFromSplitSwipeSettings; // eax
  int v19; // eax
  __int64 v20; // rcx
  int v21; // eax
  _QWORD v23[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int v25; // [rsp+60h] [rbp+30h] BYREF
  HSTRING string; // [rsp+70h] [rbp+40h] BYREF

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
    if ( v9 >= 0 )
    {
      for ( i = 0LL; (unsigned __int64)(unsigned int)i < *(_QWORD *)(v6 + 72); i = (unsigned int)(i + 1) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(
               (SystemSettings::DataModel *)string,
               *(const WCHAR **)(*((_QWORD *)this + 31) + 24 * i),
               v10) )
        {
          v7 = (unsigned int)i;
          break;
        }
      }
      if ( v7 <= *(_QWORD *)(v6 + 72) )
      {
        v14 = SHRegSetDWORD(
                HKEY_CURRENT_USER,
                (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
                *(const WCHAR **)(v6 + 32),
                *(_DWORD *)(*(_QWORD *)(v6 + 64) + 16 * v7 + 8));
        v5 = v14;
        if ( v14 >= 0 )
        {
          v16 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v15, *(unsigned int *)(v6 + 24));
          v5 = v16;
          if ( v16 >= 0 )
          {
            v25 = 0;
            SwipeSetFromSplitSwipeSettings = SystemSettings::Input::CInputTouchPadSingleton::GetSwipeSetFromSplitSwipeSettings(
                                               v17,
                                               *(unsigned int *)(v6 + 40),
                                               &v25);
            v5 = SwipeSetFromSplitSwipeSettings;
            if ( SwipeSetFromSplitSwipeSettings >= 0 )
            {
              v19 = SHRegSetDWORD(
                      HKEY_CURRENT_USER,
                      (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
                      *(const WCHAR **)(v6 + 48),
                      v25);
              v5 = v19;
              if ( v19 >= 0 )
              {
                v21 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(
                        v20,
                        *(unsigned int *)(v6 + 40));
                v5 = v21;
                if ( v21 >= 0 )
                {
                  v23[0] = ((unsigned __int64)this + 208) & -(__int64)(this != 0LL);
                  v23[1] = v6 + 60;
                  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::_Notify<_lambda_db7b36091f34ca4ed4f3dc13bef22b23_>(
                    (__int64)this + 208,
                    (__int64)v23);
                  v5 = 0;
                  goto LABEL_25;
                }
                v11 = (unsigned int)v21;
                v12 = 183LL;
              }
              else
              {
                v11 = (unsigned int)v19;
                v12 = 179LL;
              }
            }
            else
            {
              v11 = (unsigned int)SwipeSetFromSplitSwipeSettings;
              v12 = 177LL;
            }
          }
          else
          {
            v11 = (unsigned int)v16;
            v12 = 173LL;
          }
        }
        else
        {
          v11 = (unsigned int)v14;
          v12 = 172LL;
        }
      }
      else
      {
        v5 = -2147467259;
        v11 = 2147500037LL;
        v12 = 166LL;
      }
    }
    else
    {
      v11 = (unsigned int)v9;
      v12 = 157LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
      (const char *)v11);
LABEL_25:
    WindowsDeleteString(string);
    return v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x96,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
    (const char *)(unsigned int)inited);
  return v5;
}
