/*
 * XREFs of ?QueuePendingActivation@WindowEventDispatcher@@AEAAXPEAUIWindowWrapperInternal@@PEAUIPropertySet@Collections@Foundation@Windows@@_N@Z
 * Callers:
 *     ?AppViewActivationRequested@WindowEventDispatcher@@UEAAJPEAUIAppViewActivationRequestedEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callees:
 *     ??$?0AEBV?$com_ptr_t@V?$CRefCountedObject@UPendingActivationData@UwpWindowEventDispatcher@@@@Uerr_exception_policy@wil@@@wil@@@?$_List_node_emplace_op2@V?$allocator@U?$_List_node@V?$com_ptr_t@V?$CRefCountedObject@UPendingActivationData@UwpWindowEventDispatcher@@@@Uerr_exception_policy@wil@@@wil@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_List_node@V?$com_ptr_t@V?$CRefCountedObject@UPendingActivationData@UwpWindowEventDispatcher@@@@Uerr_exception_policy@wil@@@wil@@PEAX@std@@@1@AEBV?$com_ptr_t@V?$CRefCountedObject@UPendingActivationData@UwpWindowEventDispatcher@@@@Uerr_exception_policy@wil@@@wil@@@Z
 *     ??$PendingActivationAdd@AEA_KPEBG@ViewManagerInteropTraceLogging@@SAXAEA_K$$QEAPEBG@Z
 *     ??$WindowEventDispatcher_PendingActivationPropertySetAdded@AEAPEAUIPropertySet@Collections@Foundation@Windows@@@ViewManagerInteropTabTraceLogging@@SAXAEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ??0?$com_ptr_t@UIUnknown@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIUnknown@@@Z
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@V?$com_ptr_t@V?$CRefCountedObject@UPendingActivationData@WindowEventDispatcher@@@@Uerr_exception_policy@wil@@@wil@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?GetActivationId@ViewManagerInterop@Desktop@Shell@Internal@Windows@@YAJAEAVPropertySetHelper@ShellHelpers@45@PEA_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueuePendingActivationForDestruction@WindowEventDispatcher@@AEAAX_K@Z
 *     ?SetActivationVirtualDesktopId@ViewManagerInterop@Desktop@Shell@Internal@Windows@@YAJAEAVPropertySetHelper@ShellHelpers@45@AEBU_GUID@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_dd5757d6d511917eda89b6b9685db73c___
 */

// Hidden C++ exception states: #wind=10
void __fastcall WindowEventDispatcher::QueuePendingActivation(
        WindowEventDispatcher *this,
        struct IWindowWrapperInternal *a2,
        struct Windows::Foundation::Collections::IPropertySet *a3,
        char a4)
{
  _QWORD *v8; // rax
  const char *v9; // r9
  __int64 v10; // rdi
  unsigned __int64 *v11; // r8
  int ActivationId; // eax
  const unsigned __int16 *v13; // rax
  int v14; // eax
  __int64 *v15; // rcx
  __int64 v16; // rax
  const struct _GUID *v17; // r8
  HWND v18; // rbx
  __int64 v19; // rbx
  LPVOID v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r9
  __int64 v25; // rbx
  _QWORD *v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rbx
  int ppv; // [rsp+20h] [rbp-49h]
  LPVOID *ppva; // [rsp+20h] [rbp-49h]
  LPVOID v31; // [rsp+30h] [rbp-39h] BYREF
  DWORD dwProcessId; // [rsp+38h] [rbp-31h] BYREF
  __int64 v33; // [rsp+40h] [rbp-29h] BYREF
  __int64 v34; // [rsp+48h] [rbp-21h] BYREF
  __int64 v35; // [rsp+50h] [rbp-19h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v36; // [rsp+58h] [rbp-11h] BYREF
  WindowEventDispatcher *v37; // [rsp+60h] [rbp-9h] BYREF
  GUID v38; // [rsp+68h] [rbp-1h] BYREF
  GUID v39; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v36 = a3;
  v8 = operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = (__int64)v8;
  if ( v8 )
  {
    v8[1] = 0LL;
    v8[2] = 0LL;
    v8[3] = 0LL;
    v8[4] = 0LL;
    *v8 = &CRefCountedObject<UwpWindowEventDispatcher::PendingActivationData>::`vftable';
    *((_DWORD *)v8 + 10) = 0;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  }
  v35 = v10;
  if ( !v10 )
  {
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      2278LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
      v9);
  }
  wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
    (__int64 *)(v10 + 32),
    (__int64)a3);
  v34 = *(_QWORD *)(v10 + 32);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v34);
  ActivationId = Windows::Internal::Shell::Desktop::ViewManagerInterop::GetActivationId(
                   (Windows::Internal::Shell::Desktop::ViewManagerInterop *)&v34,
                   (struct Windows::Internal::ShellHelpers::PropertySetHelper *)(v10 + 8),
                   v11);
  if ( ActivationId < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2285LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
      (const char *)(unsigned int)ActivationId,
      ppv);
  }
  v13 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(struct IWindowWrapperInternal *))(*(_QWORD *)a2 + 272LL))(a2);
  if ( v13 )
  {
    v14 = Windows::Internal::String::_InitializeHelper((HSTRING *)(v10 + 16), v13);
  }
  else
  {
    v14 = -2147467261;
  }
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2287LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
      (const char *)(unsigned int)v14,
      ppv);
  }
  v33 = 0LL;
  v15 = (__int64 *)*((_QWORD *)this + 42);
  if ( v15 )
  {
    v16 = *v15;
    v33 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, __int64 *))(v16 + 48))(v15, &v33) >= 0 )
    {
      v39 = GUID_NULL;
      if ( (*(int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v33 + 32LL))(v33, &v39) >= 0 )
      {
        Windows::Internal::Shell::Desktop::ViewManagerInterop::SetActivationVirtualDesktopId(
          (Windows::Internal::Shell::Desktop::ViewManagerInterop *)&v34,
          (struct Windows::Internal::ShellHelpers::PropertySetHelper *)&v39,
          v17);
      }
    }
  }
  if ( a4 )
  {
    AcquireSRWLockShared((PSRWLOCK)this + 59);
    *(_QWORD *)&v39.Data1 = (char *)this + 472;
    v18 = (HWND)(*(int (__fastcall **)(struct IWindowWrapperInternal *))(*(_QWORD *)a2 + 256LL))(a2);
    if ( this != (WindowEventDispatcher *)-472LL )
    {
      ReleaseSRWLockShared((PSRWLOCK)this + 59);
    }
    v31 = 0LL;
    dwProcessId = 0;
    if ( GetWindowThreadProcessId(v18, &dwProcessId) )
    {
      v31 = 0LL;
      if ( CoCreateInstance(&CLSID_OSTaskCompletion, 0LL, 1u, &GUID_c7e40572_c36a_43ea_9a40_f3b168da5558, &v31) >= 0
        && (*(int (__fastcall **)(LPVOID, _QWORD, __int64))(*(_QWORD *)v31 + 24LL))(v31, dwProcessId, 0x100000LL) >= 0 )
      {
        v19 = *(_QWORD *)(v10 + 24);
        v20 = v31;
        *(_QWORD *)(v10 + 24) = v31;
        if ( v20 )
        {
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v20 + 8LL))(v20);
        }
        if ( v19 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        v21 = *(_QWORD *)(v10 + 8);
        wil::com_ptr_t<IUnknown,wil::err_exception_policy>::com_ptr_t<IUnknown,wil::err_exception_policy>(
          &v39,
          (IAgileReference *)this);
        v37 = this;
        wil::com_ptr_t<IUnknown,wil::err_exception_policy>::com_ptr_t<IUnknown,wil::err_exception_policy>(
          &v38,
          *(IAgileReference **)&v39.Data1);
        *(_QWORD *)v38.Data4 = v21;
        Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_dd5757d6d511917eda89b6b9685db73c___(
          v23,
          v22,
          *((_DWORD *)this + 125),
          v24,
          (volatile signed __int32 *)ppva,
          &v37);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v38);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v39);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v31);
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 59);
  v31 = (char *)this + 472;
  v25 = *((_QWORD *)this + 63);
  if ( *((_QWORD *)this + 64) == 0xAAAAAAAAAAAAAAALL )
  {
    std::_Xlength_error((__int64)"list too long");
  }
  std::_List_node_emplace_op2<std::allocator<std::_List_node<wil::com_ptr_t<CRefCountedObject<UwpWindowEventDispatcher::PendingActivationData>,wil::err_exception_policy>,void *>>>::_List_node_emplace_op2<std::allocator<std::_List_node<wil::com_ptr_t<CRefCountedObject<UwpWindowEventDispatcher::PendingActivationData>,wil::err_exception_policy>,void *>>>(
    &v39,
    (__int64)this + 504,
    &v35);
  ++*((_QWORD *)this + 64);
  v26 = *(_QWORD **)(v25 + 8);
  **(_QWORD **)v39.Data4 = v25;
  *(_QWORD *)(*(_QWORD *)v39.Data4 + 8LL) = v26;
  v27 = *(_QWORD *)v39.Data4;
  *(_QWORD *)v39.Data4 = 0LL;
  *(_QWORD *)(v25 + 8) = v27;
  *v26 = v27;
  std::_List_node_emplace_op2<std::allocator<std::_List_node<wil::com_ptr_t<CRefCountedObject<WindowEventDispatcher::PendingActivationData>,wil::err_exception_policy>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<wil::com_ptr_t<CRefCountedObject<WindowEventDispatcher::PendingActivationData>,wil::err_exception_policy>,void *>>>(&v39);
  v28 = v35;
  *(_QWORD *)&v39.Data1 = WindowsGetStringRawBuffer(*(HSTRING *)(v35 + 16), 0LL);
  ViewManagerInteropTraceLogging::PendingActivationAdd<unsigned __int64 &,unsigned short const *>(
    (__int64 *)(v28 + 8),
    (__int64 *)&v39);
  ViewManagerInteropTabTraceLogging::WindowEventDispatcher_PendingActivationPropertySetAdded<Windows::Foundation::Collections::IPropertySet * &>(&v36);
  while ( *((_QWORD *)this + 64) > 0x80uLL )
  {
    WindowEventDispatcher::QueuePendingActivationForDestruction(
      this,
      *(_QWORD *)(*(_QWORD *)(**((_QWORD **)this + 63) + 16LL) + 8LL));
  }
  if ( this != (WindowEventDispatcher *)-472LL )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)this + 59);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v33);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v34);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v35);
}
