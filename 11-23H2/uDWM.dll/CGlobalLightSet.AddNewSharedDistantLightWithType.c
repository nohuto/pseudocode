/*
 * XREFs of ?AddNewSharedDistantLightWithType@CGlobalLightSet@@AEAAJW4LightType@UI@Windows@@PEAUIVisual@Composition@34@AEBUVector3@Numerics@Foundation@4@@Z
 * Callers:
 *     ?Initialize@CGlobalLightSet@@AEAAJXZ
 * Callees:
 *     ??$As@UICompositorInternal@Internal@Composition@UI@Windows@@@?$ComPtr@UIDCompositionDesktopDevicePartner@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICompositorInternal@Internal@Composition@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@UIExpressionAnimation@Composition@UI@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CGlobalLightSet::AddNewSharedDistantLightWithType(__int64 a1, int a2, __int64 a3, __int64 *a4)
{
  __int64 v6; // r14
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rdi
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, GUID **)); // rsi
  int v13; // eax
  __int64 (__fastcall **v14)(_QWORD, _QWORD, _QWORD); // rax
  __int64 (__fastcall ***v15)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v16)(_QWORD, GUID *, GUID **); // rsi
  int v17; // eax
  __int64 (__fastcall *v18)(_QWORD, GUID *, __int64 *); // rbx
  int v19; // eax
  int v20; // eax
  __int64 v21; // rax
  __int64 v23; // rdx
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  HANDLE v26; // rcx
  bool v27; // cc
  __int64 (__fastcall ***v28)(_QWORD, GUID *, GUID **); // [rsp+20h] [rbp-50h] BYREF
  GUID *v29; // [rsp+28h] [rbp-48h] BYREF
  HANDLE hObject; // [rsp+30h] [rbp-40h] BYREF
  __int64 v31; // [rsp+38h] [rbp-38h] BYREF
  __int64 (__fastcall ***v32[2])(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-30h] BYREF
  __int64 v33; // [rsp+50h] [rbp-20h] BYREF
  int v34; // [rsp+58h] [rbp-18h]
  int Buffer; // [rsp+60h] [rbp-10h] BYREF
  __int64 v36; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v6 = a2;
  v8 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6)
                                                             + 32LL);
  v32[0] = v8;
  if ( v8 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v8)[1])(v8);
  }
  v31 = 0LL;
  v9 = Microsoft::WRL::ComPtr<IDCompositionDesktopDevicePartner>::As<Windows::UI::Composition::Internal::ICompositorInternal>(
         v32,
         &v31);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      85LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\globallightset.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_14;
  }
  v28 = 0LL;
  v11 = v31;
  v12 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, GUID **)))(*(_QWORD *)v31 + 72LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v28);
  v13 = v12(v11, &v28);
  v10 = v13;
  if ( v13 < 0 )
  {
    v23 = 89LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v23,
      (__int64)"clientcore\\windows\\dwm\\udwm\\globallightset.cpp",
      (const char *)(unsigned int)v13);
LABEL_21:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v28);
    goto LABEL_14;
  }
  v13 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, GUID **), __int64))(*v28)[9])(v28, a3);
  v10 = v13;
  if ( v13 < 0 )
  {
    v23 = 90LL;
    goto LABEL_18;
  }
  v14 = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))*v28;
  v33 = *a4;
  v34 = *((_DWORD *)a4 + 2);
  v13 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, GUID **), __int64 *))v14[11])(v28, &v33);
  v10 = v13;
  if ( v13 < 0 )
  {
    v23 = 91LL;
    goto LABEL_18;
  }
  v29 = 0LL;
  v15 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v28;
  v16 = **v28;
  Microsoft::WRL::ComPtr<Windows::UI::Composition::IExpressionAnimation>::InternalRelease((__int64 *)&v29);
  v17 = v16(v15, &GUID_41a6d7c2_2e5d_4bc1_b09e_8f0a03e3d8d3, &v29);
  v10 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      95LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\globallightset.cpp",
      (const char *)(unsigned int)v17);
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::UI::Composition::IExpressionAnimation>::InternalRelease((__int64 *)&v29);
    goto LABEL_21;
  }
  hObject = 0LL;
  v18 = (*v8)[28];
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &hObject,
    0LL);
  v19 = v18(v8, v29, (__int64 *)&hObject);
  v10 = v19;
  if ( v19 < 0 )
  {
    v24 = (unsigned int)v19;
    v25 = 99LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"clientcore\\windows\\dwm\\udwm\\globallightset.cpp",
      (const char *)v24);
    v26 = hObject;
    v27 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
    goto LABEL_27;
  }
  v20 = NtDCompositionSetMaterialProperty(*(_QWORD *)(a1 + 88), v6, (__int64)hObject);
  v10 = v20 | 0x10000000;
  if ( v20 < 0 )
  {
    v24 = v10;
    v25 = 100LL;
    goto LABEL_25;
  }
  Buffer = v6;
  v21 = (__int64)v29;
  v29 = 0LL;
  v36 = v21;
  if ( !RtlInsertElementGenericTable((PRTL_GENERIC_TABLE)(a1 + 16), &Buffer, 0x10u, 0LL) )
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      105LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\globallightset.cpp",
      (const char *)0x8007000ELL);
    v26 = hObject;
    v27 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
LABEL_27:
    if ( v27 )
    {
      CloseHandle(v26);
    }
    goto LABEL_20;
  }
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    CloseHandle(hObject);
  }
  Microsoft::WRL::ComPtr<Windows::UI::Composition::IExpressionAnimation>::InternalRelease((__int64 *)&v29);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v28);
  v10 = 0;
LABEL_14:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v31);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v32);
  return v10;
}
