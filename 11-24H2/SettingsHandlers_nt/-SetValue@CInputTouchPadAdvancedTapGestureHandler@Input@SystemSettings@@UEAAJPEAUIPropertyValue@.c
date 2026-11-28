/*
 * XREFs of ?SetValue@CInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801F8E90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800999E4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ??$_Notify@V_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@Z @ 0x1801F7FE0 (--$_Notify@V_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@-$CSingletonHelper@W4TouchpadSettingUpda.c)
 *     ?InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ @ 0x1801F8994 (-InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1802060F0 (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedTapGestureHandler::SetValue(
        SystemSettings::Input::CInputTouchPadAdvancedTapGestureHandler *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int inited; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbp
  unsigned __int64 v7; // rdi
  __int64 (__fastcall *v8)(struct Windows::Foundation::IPropertyValue *, HSTRING *); // rbx
  int v9; // eax
  const unsigned __int16 *v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 i; // rbx
  __int64 v14; // rcx
  const WCHAR *v15; // r8
  __int64 v16; // rdi
  int v17; // eax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  int v23; // eax
  _QWORD v25[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING string; // [rsp+50h] [rbp+8h] BYREF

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
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v14 = *((_QWORD *)this + 31);
        if ( (unsigned int)i >= 0xAAAAAAAAAAAAAAABuLL * ((*((_QWORD *)this + 32) - v14) >> 3) )
          break;
        if ( SystemSettings::DataModel::IsHstringEqual(
               (SystemSettings::DataModel *)string,
               *(const WCHAR **)(v14 + 24 * i),
               v10) )
        {
          v7 = (unsigned int)i;
          break;
        }
      }
      if ( v7 <= *(_QWORD *)(v6 + 72) )
      {
        v15 = *(const WCHAR **)(v6 + 48);
        if ( v7 >= 5 )
        {
          v18 = SHRegSetDWORD(
                  HKEY_CURRENT_USER,
                  (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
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
                  (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
                  v15,
                  *(_DWORD *)((char *)&unk_1803162E8 + v16));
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
                (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
                *(const WCHAR **)(v6 + 32),
                *(_DWORD *)(*(_QWORD *)(v6 + 64) + v16 + 8));
        v5 = v19;
        if ( v19 >= 0 )
        {
          v21 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v20, *(unsigned int *)(v6 + 24));
          v5 = v21;
          if ( v21 >= 0 )
          {
            v23 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v22, *(unsigned int *)(v6 + 40));
            v5 = v23;
            if ( v23 >= 0 )
            {
              v25[0] = ((unsigned __int64)this + 208) & -(__int64)(this != 0LL);
              v25[1] = v6 + 60;
              SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::_Notify<_lambda_db7b36091f34ca4ed4f3dc13bef22b23_>(
                (__int64)this + 208,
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
      (void *)v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
      (const char *)v11);
LABEL_27:
    WindowsDeleteString(string);
    return v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF1,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
    (const char *)(unsigned int)inited);
  return v5;
}
