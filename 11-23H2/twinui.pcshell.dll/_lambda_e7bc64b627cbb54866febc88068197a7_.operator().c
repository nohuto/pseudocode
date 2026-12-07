/*
 * XREFs of _lambda_e7bc64b627cbb54866febc88068197a7_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e387f2ee55bde35d068d310edc732ad4___::Run
 * Callees:
 *     ??$As@UIImmersiveApplicationInternal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireExclusive@CIAMGlobals@@QEAA?AVCAutoSRWExclusiveLock@@XZ
 *     ?GetAppChromeData@@YA?AV?$optional@UAPPLICATION_FRAME_CHROME_CHANGE_DATA@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?GetAppTitleBarConfig@@YA?AV?$optional@UAppTitlebarConfiguration@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?IImmersiveApplication_GetNormalDisplayNameWithSubtitle@@YAJPEAUIImmersiveApplication@@PEBGPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowManagementIDKOnDesktop@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall lambda_e7bc64b627cbb54866febc88068197a7_::operator()(struct IImmersiveApplication **a1)
{
  __int64 v2; // rdi
  int (__fastcall *v3)(__int64, __int64 *); // rbx
  __int64 v4; // rcx
  int *v5; // r9
  __int64 v6; // rcx
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, GUID *, __int64 *); // rdi
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, HSTRING *); // rdi
  int v12; // eax
  char *StringRawBuffer; // rax
  char v14; // bl
  __int64 v15; // rbx
  int (__fastcall *v16)(__int64, GUID *, __int64 *); // rdi
  __int64 v17; // rcx
  int v18; // eax
  int v19; // eax
  __int64 v21; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int16 *v22; // [rsp+28h] [rbp-18h] BYREF
  __int64 v23; // [rsp+30h] [rbp-10h]
  __int64 v24; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v26; // [rsp+70h] [rbp+30h] BYREF
  __int64 v27; // [rsp+78h] [rbp+38h] BYREF
  HSTRING string; // [rsp+80h] [rbp+40h] BYREF
  __int64 v29; // [rsp+88h] [rbp+48h] BYREF

  v29 = 0LL;
  v2 = *((_QWORD *)*a1 + 15);
  v3 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 144LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v29);
  if ( v3(v2, &v29) >= 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowManagementIDKOnDesktop>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_WindowManagementIDKOnDesktop>::GetImpl'::`2'::impl,
      1u,
      3u,
      v5);
    string = 0LL;
    v26 = 0LL;
    CIAMGlobals::AcquireExclusive(v6, &v22);
    v7 = **((_QWORD **)*a1 + 13);
    if ( v7 )
    {
      v8 = *(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 40LL);
      v9 = v26;
      v26 = 0LL;
      if ( v9 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      if ( v8(v7, &GUID_79eaeb1a_4280_4be7_b345_9f7a790149f5, &v26) >= 0 )
      {
        v10 = v26;
        if ( v26 )
        {
          v11 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v26 + 480LL);
          WindowsDeleteString(string);
          string = 0LL;
          v12 = v11(v10, &string);
          if ( v12 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1541LL,
              (__int64)"pcshell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
              (const char *)(unsigned int)v12);
          }
        }
      }
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v22);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v26);
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
    if ( (int)IImmersiveApplication_GetNormalDisplayNameWithSubtitle(a1[1], StringRawBuffer, &v22) >= 0 )
    {
      (*(void (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v29 + 24LL))(v29, v22);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    WindowsDeleteString(string);
    v21 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveApplicationInternal>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 1,
                &v21) >= 0 )
    {
      AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
      v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 216LL))(v21);
      ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v29 + 88LL))(v29, 128LL, v14 != 0 ? 0x80 : 0);
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v21);
  }
  v27 = 0LL;
  CIAMGlobals::AcquireExclusive(v4, &string);
  v15 = **((_QWORD **)*a1 + 13);
  if ( v15 )
  {
    v16 = *(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v15 + 40LL);
    v17 = v27;
    v27 = 0LL;
    if ( v17 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    if ( v16(v15, &GUID_79eaeb1a_4280_4be7_b345_9f7a790149f5, &v27) >= 0 && v27 )
    {
      GetAppTitleBarConfig((__int64)&v26, v27);
      if ( BYTE2(v26) )
      {
        v18 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64 *))(*(_QWORD *)*a1 + 176LL))(*a1, &v26);
        if ( v18 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1588LL,
            (__int64)"pcshell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
            (const char *)(unsigned int)v18);
        }
      }
      GetAppChromeData((__int64)&v22, v27);
      if ( (_BYTE)v23 )
      {
        v19 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, unsigned __int16 *))(*(_QWORD *)*a1 + 160LL))(
                *a1,
                v22);
        if ( v19 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1594LL,
            (__int64)"pcshell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
            (const char *)(unsigned int)v19);
        }
      }
    }
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&string);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v27);
  return Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v29);
}
