/*
 * XREFs of ?SetValue@CInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@Z
 *     ?InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedTapGestureHandler::SetValue(
        RTL_SRWLOCK *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int inited; // eax
  unsigned int v5; // ebx
  char *Ptr; // rbp
  unsigned __int64 v7; // rdi
  __int64 (__fastcall *v8)(struct Windows::Foundation::IPropertyValue *, HSTRING *); // rbx
  int v9; // eax
  const unsigned __int16 *v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 i; // rbx
  const WCHAR **v14; // rcx
  const unsigned __int16 *v15; // r8
  __int64 v16; // rdi
  int v17; // eax
  int v18; // eax
  int v19; // eax
  SystemSettings::Input::CInputTouchPadSingleton *v20; // rcx
  int v21; // eax
  SystemSettings::Input::CInputTouchPadSingleton *v22; // rcx
  int v23; // eax
  _QWORD v25[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING string; // [rsp+50h] [rbp+8h] BYREF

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
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v14 = (const WCHAR **)this[31].Ptr;
        if ( (unsigned int)i >= 0xAAAAAAAAAAAAAAABuLL * (((char *)this[32].Ptr - (char *)v14) >> 3) )
        {
          break;
        }
        if ( SystemSettings::DataModel::IsHstringEqual((SystemSettings::DataModel *)string, v14[3 * i], v10) )
        {
          v7 = (unsigned int)i;
          break;
        }
      }
      if ( v7 <= *((_QWORD *)Ptr + 9) )
      {
        v15 = (const unsigned __int16 *)*((_QWORD *)Ptr + 6);
        if ( v7 >= 5 )
        {
          v18 = SHRegSetDWORD(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
                  v15,
                  0xFFFF);
          v5 = v18;
          if ( v18 < 0 )
          {
            v11 = (unsigned int)v18;
            v12 = 266LL;
            goto LABEL_13;
          }
          v16 = 16 * v7;
        }
        else
        {
          v16 = 16 * v7;
          v17 = SHRegSetDWORD(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
                  v15,
                  *(_DWORD *)((char *)&unk_1802B0BF8 + v16));
          v5 = v17;
          if ( v17 < 0 )
          {
            v11 = (unsigned int)v17;
            v12 = 262LL;
            goto LABEL_13;
          }
        }
        v19 = SHRegSetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
                *((const unsigned __int16 **)Ptr + 4),
                *(_DWORD *)(*((_QWORD *)Ptr + 8) + v16 + 8));
        v5 = v19;
        if ( v19 >= 0 )
        {
          v21 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v20, *((_DWORD *)Ptr + 6));
          v5 = v21;
          if ( v21 >= 0 )
          {
            v23 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v22, *((_DWORD *)Ptr + 10));
            v5 = v23;
            if ( v23 >= 0 )
            {
              v25[0] = (unsigned __int64)&this[26] & -(__int64)(this != 0LL);
              v25[1] = Ptr + 60;
              SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::_Notify<_lambda_db7b36091f34ca4ed4f3dc13bef22b23_>(
                this + 26,
                (__int64)v25);
              v5 = 0;
              goto LABEL_27;
            }
            v11 = (unsigned int)v23;
            v12 = 270LL;
          }
          else
          {
            v11 = (unsigned int)v21;
            v12 = 269LL;
          }
        }
        else
        {
          v11 = (unsigned int)v19;
          v12 = 268LL;
        }
      }
      else
      {
        v5 = -2147467259;
        v11 = 2147500037LL;
        v12 = 257LL;
      }
    }
    else
    {
      v11 = (unsigned int)v9;
      v12 = 248LL;
    }
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
      (const char *)v11);
LABEL_27:
    WindowsDeleteString(string);
    return v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    241LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
    (const char *)(unsigned int)inited);
  return v5;
}
