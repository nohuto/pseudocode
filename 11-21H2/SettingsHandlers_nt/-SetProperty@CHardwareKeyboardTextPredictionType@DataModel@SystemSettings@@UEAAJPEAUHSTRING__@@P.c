/*
 * XREFs of ?SetProperty@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800BBB90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     SystemSettings::DataModel::__SetValue @ 0x1800BCE30 (SystemSettings--DataModel--__SetValue.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CHardwareKeyboardTextPredictionType::SetProperty(
        SystemSettings::DataModel::CHardwareKeyboardTextPredictionType *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  __int64 *v7; // rax
  int v8; // r15d
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rcx
  const WCHAR *StringRawBuffer; // rax
  __int64 v14; // rcx
  int v15; // ebx
  int v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // edi
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  const WCHAR *v22; // rax
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  char v31; // [rsp+70h] [rbp+40h] BYREF
  __int64 v32; // [rsp+78h] [rbp+48h] BYREF

  v32 = 0LL;
  QueryInterface = a3->lpVtbl->QueryInterface;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v32);
  v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         v7);
  if ( v8 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v32 + 144LL))(v32, &v31);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E2,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
        (const char *)(unsigned int)v9);
      v11 = v32;
      if ( v32 )
      {
        v32 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      return v10;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsHwkbTextPredictionWindowButtonChecked", -1, 0) == 2 )
    {
      v15 = 1;
      if ( v31 )
        v15 = dword_18033B018;
      if ( *((_DWORD *)this + 63) == v15 )
        goto LABEL_31;
      LOBYTE(v14) = 1;
      v16 = SystemSettings::DataModel::__SetValue(
              v14,
              L"EnableHwkbTextPrediction",
              L"Software\\Microsoft\\Input\\Settings");
      v18 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2E9,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
          (const char *)(unsigned int)v16);
        v19 = v32;
        if ( v32 )
        {
          v32 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        return v18;
      }
      LOBYTE(v17) = v15 != 0;
      v20 = SystemSettings::DataModel::__SetValue(
              v17,
              L"HwkbTextPredictionType",
              L"Software\\Microsoft\\Input\\Settings");
      v18 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2EA,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
          (const char *)(unsigned int)v20);
        v21 = v32;
        if ( v32 )
        {
          v32 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
        return v18;
      }
    }
    else
    {
      v22 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v22, -1, L"IsHwkbTextPredictionInlineButtonChecked", -1, 0) != 2 )
        goto LABEL_31;
      v15 = dword_18033B018;
      if ( v31 )
        v15 = 1;
      if ( *((_DWORD *)this + 63) == v15 )
        goto LABEL_31;
      LOBYTE(v23) = 1;
      v24 = SystemSettings::DataModel::__SetValue(
              v23,
              L"EnableHwkbTextPrediction",
              L"Software\\Microsoft\\Input\\Settings");
      v18 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2F3,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
          (const char *)(unsigned int)v24);
        v26 = v32;
        if ( v32 )
        {
          v32 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        }
        return v18;
      }
      LOBYTE(v25) = v15 != 0;
      v27 = SystemSettings::DataModel::__SetValue(
              v25,
              L"HwkbTextPredictionType",
              L"Software\\Microsoft\\Input\\Settings");
      v18 = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2F4,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
          (const char *)(unsigned int)v27);
        v28 = v32;
        if ( v32 )
        {
          v32 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
        }
        return v18;
      }
    }
    *((_DWORD *)this + 63) = v15;
  }
LABEL_31:
  v29 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  }
  return (unsigned int)v8;
}
