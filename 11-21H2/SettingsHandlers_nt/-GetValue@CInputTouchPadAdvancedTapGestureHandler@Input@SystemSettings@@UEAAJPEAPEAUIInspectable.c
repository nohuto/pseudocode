/*
 * XREFs of ?GetValue@CInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18016FDD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x1801E4ADC (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedTapGestureHandler::GetValue(
        SystemSettings::Input::CInputTouchPadAdvancedTapGestureHandler *this,
        struct IInspectable **a2)
{
  __int64 v4; // rbx
  LSTATUS ValueW; // eax
  bool v6; // sf
  __int64 v7; // rdx
  unsigned __int64 v8; // r8
  __int64 v9; // rcx
  unsigned int v10; // ebx
  int v12; // eax
  struct IInspectable *v13; // rcx
  int v14; // eax
  struct IInspectable *v15; // rcx
  struct IInspectable *v16; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  unsigned int v18; // [rsp+60h] [rbp+20h] BYREF
  DWORD v19; // [rsp+70h] [rbp+30h] BYREF
  struct IInspectable *v20; // [rsp+78h] [rbp+38h] BYREF

  v4 = *((_QWORD *)this + 11);
  v18 = *(_DWORD *)(v4 + 56);
  v19 = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
             *(LPCWSTR *)(v4 + 48),
             0x10u,
             0LL,
             &v18,
             &v19);
  v6 = ValueW < 0;
  if ( ValueW > 0 )
    v6 = 1;
  if ( !v6 && v18 == 0xFFFF )
    SHRegGetDWORDWithDefault(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
      *(const unsigned __int16 **)(v4 + 32),
      *(_DWORD *)(v4 + 56),
      &v18);
  v7 = 0LL;
  v8 = *(_QWORD *)(v4 + 72);
  if ( !v8 )
  {
LABEL_10:
    v10 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
      (const char *)0x80004005LL);
    return v10;
  }
  v9 = 0LL;
  while ( *(_DWORD *)(*(_QWORD *)(v4 + 64) + 16 * v9 + 8) != v18 )
  {
    v7 = (unsigned int)(v7 + 1);
    v9 = (unsigned int)v7;
    if ( (unsigned int)v7 >= v8 )
      goto LABEL_10;
  }
  v20 = 0LL;
  v12 = SystemSettings::DataModel::PropValueHelper::CreateString(
          *(const WCHAR **)(*((_QWORD *)this + 31) + 24 * v7),
          &v20,
          v8);
  v10 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
      (const char *)(unsigned int)v12);
    v13 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v13->lpVtbl->Release)(v13);
    }
    return v10;
  }
  v14 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, struct IInspectable **))v20->lpVtbl->QueryInterface)(
          v20,
          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          a2);
  v10 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
      (const char *)(unsigned int)v14);
    v15 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v15->lpVtbl->Release)(v15);
    }
    return v10;
  }
  v16 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    ((void (__fastcall *)(struct IInspectable *))v16->lpVtbl->Release)(v16);
  }
  return 0LL;
}
