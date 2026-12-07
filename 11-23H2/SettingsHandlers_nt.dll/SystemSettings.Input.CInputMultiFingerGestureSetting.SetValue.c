/*
 * XREFs of ?SetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@Z
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::SetValue(
        RTL_SRWLOCK *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int inited; // edi
  __int64 v5; // rdx
  char *Ptr; // r14
  unsigned __int64 v8; // rdi
  int v9; // eax
  const unsigned __int16 *v10; // r8
  unsigned int v11; // esi
  __int64 i; // rbp
  const WCHAR **v13; // rdx
  SystemSettings::Input::CInputTouchPadSingleton *v14; // rcx
  _QWORD v15[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  SystemSettings::DataModel *v17; // [rsp+50h] [rbp+8h] BYREF

  if ( !LOBYTE(this[37].Ptr) )
  {
    inited = SystemSettings::Input::CInputMultiFingerGestureSetting::InitPossibleValues((SystemSettings::Input::CInputMultiFingerGestureSetting *)this);
    if ( inited < 0 )
    {
      v5 = 135LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
        (const char *)(unsigned int)inited);
      return (unsigned int)inited;
    }
  }
  Ptr = (char *)this[11].Ptr;
  v8 = 0xAAAAAAAAAAAAAAABuLL * (((char *)this[34].Ptr - (char *)this[33].Ptr) >> 3);
  v9 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, SystemSettings::DataModel **))(*(_QWORD *)a2 + 152LL))(
         a2,
         &v17);
  v11 = v9;
  if ( v9 >= 0 )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v13 = (const WCHAR **)this[33].Ptr;
      if ( (unsigned int)i >= 0xAAAAAAAAAAAAAAABuLL * (((char *)this[34].Ptr - (char *)v13) >> 3) )
      {
        break;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(v17, v13[3 * i], v10) )
      {
        v8 = (unsigned int)i;
        break;
      }
    }
    if ( v8 < 0xAAAAAAAAAAAAAAABuLL * (((char *)this[34].Ptr - (char *)this[33].Ptr) >> 3) )
    {
      inited = SHRegSetDWORD(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
                 *((const unsigned __int16 **)Ptr + 4),
                 *((_DWORD *)this[30].Ptr + 4 * v8 + 2));
      if ( inited < 0 )
      {
        v5 = 153LL;
        goto LABEL_4;
      }
      inited = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v14, *((_DWORD *)Ptr + 6));
      if ( inited < 0 )
      {
        v5 = 154LL;
        goto LABEL_4;
      }
      v15[0] = (unsigned __int64)&this[26] & -(__int64)(this != 0LL);
      v15[1] = Ptr + 72;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::_Notify<_lambda_db7b36091f34ca4ed4f3dc13bef22b23_>(
        this + 26,
        (__int64)v15);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        150LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
        (const char *)0x80004005LL);
      return 2147500037LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      141LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
      (const char *)(unsigned int)v9);
    return v11;
  }
}
