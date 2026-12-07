/*
 * XREFs of _lambda_2a8f8fa06f2e0b1768a49123f6915af2_::operator()
 * Callers:
 *     std::thread::_Invoke_std::tuple__lambda_2a8f8fa06f2e0b1768a49123f6915af2____0_
 * Callees:
 *     ??$GetActivationFactory@UIUniversalAppModelStatics@WindowManagement@ApplicationModel@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIUniversalAppModelStatics@WindowManagement@ApplicationModel@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??$GetActivationFactory@UIUwpWindowLifecycleManagerStatics@UwpWindowLifecycleManagement@Shell@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIUwpWindowLifecycleManagerStatics@UwpWindowLifecycleManagement@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??$GetActivationFactory@UIWindowStatics@WindowManagement@ApplicationModel@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIWindowStatics@WindowManagement@ApplicationModel@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?CoInitializeEx@wil@@YA?AV?$unique_call@P6AXXZ$1?CoUninitialize@@YAXXZ$00@1@K@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsWindowManagerIDKEnabledForSKU@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CShellOnWindowManagerIDK@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UwpWindowLifecycleManager@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?ShouldMoveUWLMIntoShellProcess@UwpWindowLifecycleManagement@Shell@Internal@Windows@@YA_NXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_2a8f8fa06f2e0b1768a49123f6915af2_::operator()(__int64 a1)
{
  HANDLE CurrentThread; // rax
  __int64 v3; // rbx
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 (__fastcall *v11)(__int64, _QWORD *); // r14
  _QWORD *v12; // rbx
  __int64 v13; // rcx
  int v14; // eax
  const WCHAR *v15; // rax
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rsi
  __int64 v20; // rcx
  int v21; // eax
  bool v22; // bl
  __int64 v23; // r8
  int *v24; // r9
  Windows::Internal::ApplicationModel::WindowManagement *v25; // rcx
  Windows::Internal::Shell::UwpWindowLifecycleManagement *v26; // rcx
  __int64 v27; // r8
  int *v28; // r9
  int v29; // eax
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, __int64); // r14
  __int64 v32; // rsi
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // rsi
  __int64 (__fastcall *v37)(__int64, _QWORD *); // r14
  _QWORD *v38; // rbx
  __int64 v39; // rcx
  int v40; // eax
  void *v41; // rdx
  char v42; // al
  wil::details *v43; // rcx
  __int64 result; // rax
  int v45; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char v47; // [rsp+68h] [rbp+10h] BYREF
  __int64 pulDeviceFamily; // [rsp+70h] [rbp+18h] BYREF
  __int64 v49; // [rsp+78h] [rbp+20h] BYREF

  CurrentThread = GetCurrentThread();
  SetThreadDescription(CurrentThread, L"WindowManager BAMO Thread Desktop");
  wil::CoInitializeEx(&v47);
  v3 = *(_QWORD *)(a1 + 16);
  v4 = *(_QWORD *)(v3 + 272);
  *(_QWORD *)(v3 + 272) = 0LL;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = CoreUICreate(v3 + 272);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      73LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)v5,
      v45);
  }
  v6 = *(_QWORD *)wil::GetActivationFactory<Windows::Internal::ApplicationModel::WindowManagement::IWindowStatics>((const WCHAR *)&pulDeviceFamily);
  v7 = *(_QWORD *)(a1 + 16);
  v8 = *(_QWORD *)(v7 + 168);
  *(_QWORD *)(v7 + 168) = v6;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&pulDeviceFamily);
  v9 = *(_QWORD *)(a1 + 16);
  v10 = *(_QWORD *)(v9 + 168);
  v11 = *(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v10 + 48LL);
  v12 = (_QWORD *)(v9 + 176);
  v13 = *(_QWORD *)(v9 + 176);
  *v12 = 0LL;
  if ( v13 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v14 = v11(v10, v12);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      78LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)v14,
      v45);
  }
  v15 = wil::GetActivationFactory<Windows::Internal::ApplicationModel::WindowManagement::IUniversalAppModelStatics>((const WCHAR *)&pulDeviceFamily);
  v16 = *(_QWORD *)(a1 + 16);
  v17 = *(_QWORD *)v15;
  *(_QWORD *)v15 = 0LL;
  v18 = *(_QWORD *)(v16 + 48);
  *(_QWORD *)(v16 + 48) = v17;
  if ( v18 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&pulDeviceFamily);
  v19 = *(_QWORD *)(a1 + 16);
  v20 = *(_QWORD *)(v19 + 184);
  *(_QWORD *)(v19 + 184) = 0LL;
  if ( v20 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  v21 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64))(v19 + 176))(
          *(_QWORD *)(v19 + 176),
          &GUID_05794c5e_e0da_40a2_b42f_c6b109da71c2,
          v19 + 184);
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      6165LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)v21,
      v45);
  }
  wil::GetActivationFactory<Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowLifecycleManagerStatics>((const WCHAR *)&v49);
  LODWORD(pulDeviceFamily) = 17;
  RtlGetDeviceFamilyInfoEnum(0LL, (DWORD *)&pulDeviceFamily, 0LL);
  v22 = (_DWORD)pulDeviceFamily == 16;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UwpWindowLifecycleManager>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_UwpWindowLifecycleManager>::GetImpl'::`2'::impl,
    1u,
    v23,
    v24);
  if ( Windows::Internal::ApplicationModel::WindowManagement::IsWindowManagerIDKEnabledForSKU(v25) )
  {
    if ( v22 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CShellOnWindowManagerIDK>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_CShellOnWindowManagerIDK>::GetImpl'::`2'::impl,
        1u,
        v27,
        v28);
    }
    if ( Windows::Internal::Shell::UwpWindowLifecycleManagement::ShouldMoveUWLMIntoShellProcess(v26) )
    {
      v29 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v49 + 56LL))(v49);
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          88LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
          (const char *)(unsigned int)v29,
          v45);
      }
    }
  }
  v30 = v49;
  v31 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v49 + 48LL);
  v32 = *(_QWORD *)(a1 + 16);
  v33 = *(_QWORD *)(v32 + 232);
  *(_QWORD *)(v32 + 232) = 0LL;
  if ( v33 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  v34 = v31(v30, v32 + 232);
  if ( v34 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      90LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)v34,
      v45);
  }
  v35 = *(_QWORD *)(a1 + 16);
  v36 = *(_QWORD *)(v35 + 232);
  v37 = *(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v36 + 120LL);
  v38 = (_QWORD *)(v35 + 240);
  v39 = *(_QWORD *)(v35 + 240);
  *v38 = 0LL;
  if ( v39 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
  }
  v40 = v37(v36, v38);
  if ( v40 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      93LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)v40,
      v45);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v49);
  v42 = v47;
  v47 = 0;
  if ( v42 )
  {
    CoUninitialize();
  }
  if ( *(_QWORD *)a1 )
  {
    v43 = **(wil::details ***)a1;
  }
  else
  {
    v43 = 0LL;
  }
  wil::details::SetEvent(v43, v41);
  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 16) + 272LL) + 232LL))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 272LL));
  if ( (int)result < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      110LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)result,
      v45);
  }
  return result;
}
