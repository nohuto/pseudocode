/*
 * XREFs of ?SetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180205580
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800999E4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ??$_Notify@V_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@Z @ 0x1801F7FE0 (--$_Notify@V_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@-$CSingletonHelper@W4TouchpadSettingUpda.c)
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x18020533C (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1802060F0 (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::SetValue(
        SystemSettings::Input::CInputMultiFingerGestureSetting *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int inited; // edi
  __int64 v5; // rdx
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // r14
  unsigned __int64 v10; // rdi
  int v11; // eax
  const unsigned __int16 *v12; // r8
  unsigned int v13; // esi
  __int64 i; // rbp
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD v17[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  SystemSettings::DataModel *v19; // [rsp+50h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 296) )
  {
    inited = SystemSettings::Input::CInputMultiFingerGestureSetting::InitPossibleValues(this);
    if ( inited < 0 )
    {
      v5 = 136LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
        (const char *)(unsigned int)inited);
      return (unsigned int)inited;
    }
  }
  v7 = *((_QWORD *)this + 34) - *((_QWORD *)this + 33);
  v8 = *(_QWORD *)a2;
  v9 = *((_QWORD *)this + 11);
  v19 = 0LL;
  v10 = 0xAAAAAAAAAAAAAAABuLL * (v7 >> 3);
  v11 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, SystemSettings::DataModel **))(v8 + 152))(
          a2,
          &v19);
  v13 = v11;
  if ( v11 >= 0 )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v15 = *((_QWORD *)this + 33);
      if ( (unsigned int)i >= 0xAAAAAAAAAAAAAAABuLL * ((*((_QWORD *)this + 34) - v15) >> 3) )
        break;
      if ( SystemSettings::DataModel::IsHstringEqual(v19, *(const WCHAR **)(v15 + 24 * i), v12) )
      {
        v10 = (unsigned int)i;
        break;
      }
    }
    if ( v10 < 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)this + 34) - *((_QWORD *)this + 33)) >> 3) )
    {
      inited = SHRegSetDWORD(
                 HKEY_CURRENT_USER,
                 (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
                 *(const WCHAR **)(v9 + 32),
                 *(_DWORD *)(*((_QWORD *)this + 30) + 16 * v10 + 8));
      if ( inited < 0 )
      {
        v5 = 154LL;
        goto LABEL_4;
      }
      inited = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v16, *(unsigned int *)(v9 + 24));
      if ( inited < 0 )
      {
        v5 = 155LL;
        goto LABEL_4;
      }
      v17[0] = ((unsigned __int64)this + 208) & -(__int64)(this != 0LL);
      v17[1] = v9 + 72;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::_Notify<_lambda_db7b36091f34ca4ed4f3dc13bef22b23_>(
        (__int64)this + 208,
        (__int64)v17);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x97,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
        (const char *)0x80004005LL);
      return 2147500037LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
      (const char *)(unsigned int)v11);
    return v13;
  }
}
