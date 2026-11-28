/*
 * XREFs of ?SetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180177E20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ??$_Notify@V_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@Z @ 0x18016F518 (--$_Notify@V_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@-$CSingletonHelper@W4TouchpadSettingUpda.c)
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x180177A5C (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801785CC (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::SetValue(
        SystemSettings::Input::CInputMultiFingerGestureSetting *this,
        struct Windows::Foundation::IPropertyValue *a2,
        __int64 a3,
        const char *a4)
{
  int inited; // ebx
  __int64 v7; // rdx
  __int64 v9; // r14
  unsigned __int64 v10; // rsi
  __int64 v11; // rcx
  unsigned int v12; // ebp
  __int64 v13; // rdx
  __int64 v14; // r8
  const WCHAR *v15; // rbx
  const WCHAR *StringRawBuffer; // rax
  int v17; // eax
  const WCHAR *v18; // r8
  int v19; // eax
  __int64 v20; // rcx
  RTL_SRWLOCK *v21; // rcx
  _QWORD v22[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v24; // [rsp+70h] [rbp+8h] BYREF
  HSTRING string; // [rsp+80h] [rbp+18h] BYREF

  if ( !*((_BYTE *)this + 296) )
  {
    inited = SystemSettings::Input::CInputMultiFingerGestureSetting::InitPossibleValues(this, (__int64)a2, a3, a4);
    if ( inited < 0 )
    {
      v7 = 135LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
        (const char *)(unsigned int)inited);
      return (unsigned int)inited;
    }
  }
  v9 = *((_QWORD *)this + 11);
  v10 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)this + 34) - *((_QWORD *)this + 33)) >> 3);
  inited = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
             a2,
             &string);
  if ( inited < 0 )
  {
    v7 = 141LL;
    goto LABEL_4;
  }
  v11 = *((_QWORD *)this + 34);
  v12 = 0;
  v13 = *((_QWORD *)this + 33);
  if ( 0xAAAAAAAAAAAAAAABuLL * ((v11 - v13) >> 3) )
  {
    v14 = 0LL;
    while ( 1 )
    {
      v15 = *(const WCHAR **)(v13 + 24 * v14);
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v17 = CompareStringOrdinal(StringRawBuffer, -1, v15, -1, 0);
      v11 = *((_QWORD *)this + 34);
      if ( v17 == 2 )
        break;
      v13 = *((_QWORD *)this + 33);
      v14 = ++v12;
      if ( v12 >= 0xAAAAAAAAAAAAAAABuLL * ((v11 - v13) >> 3) )
        goto LABEL_13;
    }
    v10 = v12;
  }
LABEL_13:
  if ( v10 >= 0xAAAAAAAAAAAAAAABuLL * ((v11 - *((_QWORD *)this + 33)) >> 3) )
  {
    inited = -2147467259;
    v7 = 150LL;
    goto LABEL_4;
  }
  v18 = *(const WCHAR **)(v9 + 32);
  v24 = *(_DWORD *)(*((_QWORD *)this + 30) + 16 * v10 + 8);
  v19 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
          v18,
          4u,
          (BYTE *)&v24,
          4u);
  inited = v19;
  if ( v19 > 0 )
    inited = (unsigned __int16)v19 | 0x80070000;
  if ( inited < 0 )
  {
    v7 = 153LL;
    goto LABEL_4;
  }
  inited = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v20, *(unsigned int *)(v9 + 24));
  if ( inited < 0 )
  {
    v7 = 154LL;
    goto LABEL_4;
  }
  v22[0] = (char *)this + 208;
  v22[1] = v9 + 72;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::_Notify<_lambda_db7b36091f34ca4ed4f3dc13bef22b23_>(
    v21,
    (__int64)v22);
  return 0LL;
}
