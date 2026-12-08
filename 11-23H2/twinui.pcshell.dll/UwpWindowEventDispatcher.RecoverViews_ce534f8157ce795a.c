/*
 * XREFs of ?RecoverViews@UwpWindowEventDispatcher@@UEAAJUEventRegistrationToken@@PEAPEAUIObjectArray@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$copy_to@UIObjectArray@@@?$com_ptr_t@UIObjectCollection@@Uerr_exception_policy@wil@@@wil@@QEBAXPEAPEAUIObjectArray@@@Z
 *     ??$query@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$com_ptr_t@UIWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??$WindowEventDispatcher_RecoveringViews@AEAIPEBGPEBG@ViewManagerInteropTraceLogging@@SAXAEAI$$QEAPEBG1@Z
 *     ??0?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIUwpWindowWrapperInternal@@@Z
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CacheWindowWrapper@UwpWindowEventDispatcher@@AEAAXV?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@V?$shared_ptr@UViewEventRegistration@@@std@@W4ViewInitializationScenario@@@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?erase@?$vector@V?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@@2@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall UwpWindowEventDispatcher::RecoverViews(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2,
        struct IObjectArray **a3)
{
  RTL_SRWLOCK *v5; // rbx
  struct _GUID *i; // rdx
  HSTRING *v7; // rdi
  char v8; // al
  int v9; // eax
  RTL_SRWLOCK *v10; // r12
  signed __int64 v11; // r15
  int v12; // eax
  __int64 v14; // rcx
  const WCHAR *v15; // rax
  _QWORD *v16; // rdi
  int v17; // eax
  int v18; // [rsp+20h] [rbp-C8h]
  void *v19; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+38h] [rbp-B0h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, _QWORD *); // [rsp+40h] [rbp-A8h] BYREF
  LPCWCH lpString2; // [rsp+48h] [rbp-A0h]
  PCWSTR v23; // [rsp+50h] [rbp-98h] BYREF
  std::_Ref_count_base *v24[2]; // [rsp+58h] [rbp-90h] BYREF
  __int64 v25[2]; // [rsp+68h] [rbp-80h] BYREF
  RTL_SRWLOCK *v26; // [rsp+78h] [rbp-70h]
  RTL_SRWLOCK *v27; // [rsp+80h] [rbp-68h]
  RTL_SRWLOCK *v28; // [rsp+88h] [rbp-60h]
  __int64 *v29; // [rsp+90h] [rbp-58h]
  char v30; // [rsp+98h] [rbp-50h]
  __int64 v31; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v32; // [rsp+A8h] [rbp-40h] BYREF
  _QWORD v33[7]; // [rsp+B0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  void *StringRawBuffer; // [rsp+F0h] [rbp+8h] BYREF
  struct IObjectArray **v36; // [rsp+100h] [rbp+18h]
  int v37; // [rsp+108h] [rbp+20h] BYREF

  v36 = a3;
  StringRawBuffer = this;
  v26 = this;
  *a3 = 0LL;
  v5 = this + 57;
  AcquireSRWLockExclusive(this + 57);
  v27 = v5;
  if ( LOBYTE(this[60].Ptr) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2234LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      (const char *)0x8007139FLL,
      v18);
  }
  *(_OWORD *)v24 = 0LL;
  for ( i = (struct _GUID *)this[51].Ptr; ; ++i )
  {
    if ( i == this[52].Ptr )
    {
      v7 = (HSTRING *)v24[0];
      goto LABEL_20;
    }
    if ( *(_QWORD *)(*(_QWORD *)&i->Data1 + 32LL) == a2.value )
    {
      break;
    }
  }
  std::shared_ptr<SnapInteraction::InteractionRecord>::operator=(v24, i);
  v7 = (HSTRING *)v24[0];
  if ( v24[0] )
  {
    v8 = 0;
    goto LABEL_7;
  }
LABEL_20:
  v8 = 1;
LABEL_7:
  if ( v8 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2247LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      (const char *)0x80070490LL,
      v18);
  }
  v19 = 0LL;
  v9 = CEnumerableObjectCollection::CreateInstance((__int64)retaddr, i, &v19);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2252LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      (const char *)(unsigned int)v9,
      v18);
  }
  v10 = this + 47;
  v28 = this + 47;
  v23 = (PCWSTR)&this[47];
  v11 = ((char *)this[48].Ptr - (char *)this[47].Ptr) >> 3;
  v25[1] = v11;
  if ( v11 )
  {
    lpString2 = WindowsGetStringRawBuffer(v7[1], 0LL);
    v14 = *((_QWORD *)v10->Ptr + v11 - 1);
    v15 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 280LL))(v14);
    if ( CompareStringOrdinal(v15, -1, lpString2, -1, 0) == 2 )
    {
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>(
        &v21,
        *((_QWORD *)v10->Ptr + v11 - 1));
      std::vector<wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>>::erase(
        (__int64)&this[47],
        &v31,
        (__int64)v10->Ptr + 8 * v11 - 8);
      wil::com_ptr_t<IWindowWrapperInternal,wil::err_exception_policy>::query<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
        &v21,
        &v20);
      v29 = &v20;
      v30 = 1;
      v16 = std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
              v33,
              v24);
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>(
        v25,
        (__int64)v21);
      UwpWindowEventDispatcher::CacheWindowWrapper((__int64)&this[-4], v25, (__int64)v16, (const char *)1);
      v17 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v19 + 40LL))(v19, v20);
      if ( v17 >= 0 )
      {
        v30 = 0;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2280LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
          (const char *)(unsigned int)v17);
        std::vector<wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>>::erase(
          (__int64)&this[44],
          &v32,
          (__int64)v26[45].Ptr - 8);
      }
      JUMPOUT(0x1802F6095LL);
    }
    JUMPOUT(0x1802F60C2LL);
  }
  v37 = 0;
  v12 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v19 + 24LL))(v19, &v37);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2295LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      (const char *)(unsigned int)v12);
  }
  StringRawBuffer = (void *)WindowsGetStringRawBuffer(v7[1], 0LL);
  v23 = WindowsGetStringRawBuffer(*v7, 0LL);
  ViewManagerInteropTraceLogging::WindowEventDispatcher_RecoveringViews<unsigned int &,unsigned short const *,unsigned short const *>(
    &v37,
    (__int64 *)&v23,
    (__int64 *)&StringRawBuffer);
  wil::com_ptr_t<IObjectCollection,wil::err_exception_policy>::copy_to<IObjectArray>(
    (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))&v19,
    v36);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
  if ( v24[1] )
  {
    std::_Ref_count_base::_Decref(v24[1]);
  }
  if ( v5 )
  {
    ReleaseSRWLockExclusive(v5);
  }
  return 0LL;
}
