/*
 * XREFs of ?SetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801A6FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800567A8 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ??$_Notify@V_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@Z @ 0x18019F830 (--$_Notify@V_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@-$CSingletonHelper@W4TouchpadSettingUpda.c)
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x1801A6DEC (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801A7BD8 (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::SetValue(
        SystemSettings::Input::CInputMultiFingerGestureSetting *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  signed int inited; // edi
  __int64 v5; // rdx
  __int64 v7; // r14
  unsigned __int64 v8; // rdi
  int v9; // eax
  const unsigned __int16 *v10; // r8
  unsigned int v11; // esi
  __int64 i; // rbp
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD v15[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  SystemSettings::DataModel *v17; // [rsp+50h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 296) )
  {
    inited = SystemSettings::Input::CInputMultiFingerGestureSetting::InitPossibleValues(this);
    if ( inited < 0 )
    {
      v5 = 135LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
        (const char *)(unsigned int)inited);
      return (unsigned int)inited;
    }
  }
  v7 = *((_QWORD *)this + 11);
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)this + 34) - *((_QWORD *)this + 33)) >> 3);
  v9 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, SystemSettings::DataModel **))(*(_QWORD *)a2 + 152LL))(
         a2,
         &v17);
  v11 = v9;
  if ( v9 >= 0 )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v13 = *((_QWORD *)this + 33);
      if ( (unsigned int)i >= 0xAAAAAAAAAAAAAAABuLL * ((*((_QWORD *)this + 34) - v13) >> 3) )
        break;
      if ( SystemSettings::DataModel::IsHstringEqual(v17, *(const WCHAR **)(v13 + 24 * i), v10) )
      {
        v8 = (unsigned int)i;
        break;
      }
    }
    if ( v8 < 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)this + 34) - *((_QWORD *)this + 33)) >> 3) )
    {
      inited = SHRegSetDWORD(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
                 *(const unsigned __int16 **)(v7 + 32),
                 *(_DWORD *)(*((_QWORD *)this + 30) + 16 * v8 + 8));
      if ( inited < 0 )
      {
        v5 = 153LL;
        goto LABEL_4;
      }
      inited = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v14, *(unsigned int *)(v7 + 24));
      if ( inited < 0 )
      {
        v5 = 154LL;
        goto LABEL_4;
      }
      v15[0] = ((unsigned __int64)this + 208) & -(__int64)(this != 0LL);
      v15[1] = v7 + 72;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::_Notify<_lambda_db7b36091f34ca4ed4f3dc13bef22b23_>(
        (__int64)this + 208,
        (__int64)v15);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x96,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
        (const char *)0x80004005LL);
      return 2147500037LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
      (const char *)(unsigned int)v9);
    return v11;
  }
}
