/*
 * XREFs of ?GetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18016FC00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetSettingValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@AEAAJPEAK@Z @ 0x18016FB20 (-GetSettingValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@AEAAJPEAK@Z.c)
 *     ?InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ @ 0x1801700B0 (-InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::GetValue(
        SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler *this,
        struct IInspectable **a2)
{
  int inited; // edi
  __int64 v5; // rdx
  __int64 v7; // rsi
  __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  unsigned int v12; // ebx
  int v13; // eax
  struct IInspectable *v14; // rcx
  int v15; // eax
  struct IInspectable *v16; // rcx
  struct IInspectable *v17; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v19; // [rsp+40h] [rbp+8h] BYREF
  struct IInspectable *v20; // [rsp+50h] [rbp+18h] BYREF

  if ( !*((_BYTE *)this + 240) )
  {
    inited = SystemSettings::Input::CInputTouchPadAdvancedGestureHandler::InitPossibleValues(this);
    if ( inited < 0 )
    {
      v5 = 91LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
        (const char *)(unsigned int)inited);
      return (unsigned int)inited;
    }
  }
  v7 = *((_QWORD *)this + 11);
  inited = SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::GetSettingValue(this, &v19);
  if ( inited < 0 )
  {
    v5 = 96LL;
    goto LABEL_4;
  }
  v8 = 0LL;
  v9 = *(_QWORD *)(v7 + 72);
  if ( !v9 )
  {
LABEL_11:
    v12 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
      (const char *)0x80070057LL);
    return v12;
  }
  v10 = *(_QWORD *)(v7 + 64);
  v11 = 0LL;
  while ( *(_DWORD *)(v10 + 16 * v11 + 8) != v19 )
  {
    v8 = (unsigned int)(v8 + 1);
    v11 = (unsigned int)v8;
    if ( (unsigned int)v8 >= v9 )
      goto LABEL_11;
  }
  v20 = 0LL;
  v13 = SystemSettings::DataModel::PropValueHelper::CreateString(
          *(const WCHAR **)(*((_QWORD *)this + 31) + 24 * v8),
          &v20,
          v10);
  v12 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
      (const char *)(unsigned int)v13);
    v14 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v14->lpVtbl->Release)(v14);
    }
    return v12;
  }
  v15 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, struct IInspectable **))v20->lpVtbl->QueryInterface)(
          v20,
          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          a2);
  v12 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x70,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
      (const char *)(unsigned int)v15);
    v16 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v16->lpVtbl->Release)(v16);
    }
    return v12;
  }
  v17 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    ((void (__fastcall *)(struct IInspectable *))v17->lpVtbl->Release)(v17);
  }
  return 0LL;
}
