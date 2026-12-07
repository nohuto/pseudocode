/*
 * XREFs of ?SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@Z
 *     ?GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z
 *     ?InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::SetValue(
        RTL_SRWLOCK *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int inited; // eax
  unsigned int v5; // ebx
  char *Ptr; // rdi
  unsigned __int64 v7; // rbp
  __int64 (__fastcall *v8)(struct Windows::Foundation::IPropertyValue *, HSTRING *); // rbx
  int v9; // eax
  const unsigned __int16 *v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 i; // rbx
  int v14; // eax
  SystemSettings::Input::CInputTouchPadSingleton *v15; // rcx
  int v16; // eax
  SystemSettings::Input::CInputTouchPadSingleton *v17; // rcx
  int SwipeSetFromSplitSwipeSettings; // eax
  int v19; // eax
  SystemSettings::Input::CInputTouchPadSingleton *v20; // rcx
  int v21; // eax
  _QWORD v23[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v25; // [rsp+50h] [rbp+8h] BYREF
  HSTRING string; // [rsp+60h] [rbp+18h] BYREF

  if ( LOBYTE(this[30].Ptr)
    || (inited = SystemSettings::Input::CInputTouchPadAdvancedGestureHandler::InitPossibleValues((SystemSettings::Input::CInputTouchPadAdvancedGestureHandler *)this),
        v5 = inited,
        inited >= 0) )
  {
    Ptr = (char *)this[11].Ptr;
    v7 = *((_QWORD *)Ptr + 9);
    string = 0LL;
    v8 = *(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v9 = v8(a2, &string);
    v5 = v9;
    if ( v9 >= 0 )
    {
      for ( i = 0LL; (unsigned __int64)(unsigned int)i < *((_QWORD *)Ptr + 9); i = (unsigned int)(i + 1) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(
               (SystemSettings::DataModel *)string,
               *((const WCHAR **)this[31].Ptr + 3 * i),
               v10) )
        {
          v7 = (unsigned int)i;
          break;
        }
      }
      if ( v7 <= *((_QWORD *)Ptr + 9) )
      {
        v14 = SHRegSetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
                *((const unsigned __int16 **)Ptr + 4),
                *(_DWORD *)(*((_QWORD *)Ptr + 8) + 16 * v7 + 8));
        v5 = v14;
        if ( v14 >= 0 )
        {
          v16 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v15, *((_DWORD *)Ptr + 6));
          v5 = v16;
          if ( v16 >= 0 )
          {
            SwipeSetFromSplitSwipeSettings = SystemSettings::Input::CInputTouchPadSingleton::GetSwipeSetFromSplitSwipeSettings(
                                               v17,
                                               *((_DWORD *)Ptr + 10),
                                               (int *)&v25);
            v5 = SwipeSetFromSplitSwipeSettings;
            if ( SwipeSetFromSplitSwipeSettings >= 0 )
            {
              v19 = SHRegSetDWORD(
                      HKEY_CURRENT_USER,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
                      *((const unsigned __int16 **)Ptr + 6),
                      v25);
              v5 = v19;
              if ( v19 >= 0 )
              {
                v21 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v20, *((_DWORD *)Ptr + 10));
                v5 = v21;
                if ( v21 >= 0 )
                {
                  v23[0] = (unsigned __int64)&this[26] & -(__int64)(this != 0LL);
                  v23[1] = Ptr + 60;
                  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::_Notify<_lambda_db7b36091f34ca4ed4f3dc13bef22b23_>(
                    this + 26,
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
      v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
      (const char *)v11);
LABEL_25:
    WindowsDeleteString(string);
    return v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    150LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
    (const char *)(unsigned int)inited);
  return v5;
}
