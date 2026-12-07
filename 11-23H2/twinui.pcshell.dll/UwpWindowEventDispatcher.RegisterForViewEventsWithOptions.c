/*
 * XREFs of ?RegisterForViewEventsWithOptions@UwpWindowEventDispatcher@@UEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@PEAUHSTRING__@@1W4ViewEventRegistrationFlags@ViewManagerInterop@Desktop@Shell@Internal@4@PEAUEventRegistrationToken@@@Z
 * Callers:
 *     ?RegisterForViewEvents@UwpWindowEventDispatcher@@UEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@PEAUHSTRING__@@1PEAUEventRegistrationToken@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@UViewEventRegistration@@@std@@@?$vector@V?$shared_ptr@UViewEventRegistration@@@std@@V?$allocator@V?$shared_ptr@UViewEventRegistration@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@UViewEventRegistration@@@1@QEAV21@AEBV21@@Z
 *     ??$make_shared@UViewEventRegistration@@$$V@std@@YA?AV?$shared_ptr@UViewEventRegistration@@@0@XZ
 *     ??$WindowEventDispatcher_RegisterForViewEventsWithOptions@PEBGPEBG@ViewManagerInteropTraceLogging@@SAX$$QEAPEBG0@Z
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall UwpWindowEventDispatcher::RegisterForViewEventsWithOptions(
        __int64 a1,
        IUnknown *a2,
        HSTRING a3,
        HSTRING a4,
        int a5,
        _QWORD *a6)
{
  const char *v10; // r9
  HSTRING *v11; // rbx
  HRESULT v12; // edi
  HSTRING v13; // rcx
  __int64 v14; // rdi
  HRESULT v15; // ebx
  HSTRING v16; // rcx
  __int64 v17; // rdi
  HSTRING v18; // rax
  HRESULT AgileReference; // ebx
  __int64 v20; // rcx
  HSTRING **v21; // r12
  const WCHAR *v22; // rax
  UINT32 StringLen; // r14d
  const WCHAR *StringRawBuffer; // rsi
  UINT32 v25; // edi
  const WCHAR *v26; // rax
  HSTRING *v27; // rcx
  __int64 v28; // rcx
  _QWORD *v29; // rcx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-68h]
  BOOL bIgnoreCasea; // [rsp+20h] [rbp-68h]
  HSTRING newString; // [rsp+30h] [rbp-58h] BYREF
  const WCHAR *v34[2]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v35; // [rsp+48h] [rbp-40h] BYREF
  std::_Ref_count_base *v36; // [rsp+50h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  std::make_shared<ViewEventRegistration,>(&v35);
  v11 = (HSTRING *)v35;
  if ( !v35 )
  {
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      2103LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      v10);
  }
  v12 = WindowsDuplicateString(a3, &newString);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2104LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      (const char *)(unsigned int)v12,
      bIgnoreCase);
  }
  v13 = *v11;
  *v11 = newString;
  WindowsDeleteString(v13);
  v14 = v35;
  v15 = WindowsDuplicateString(a4, &newString);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2105LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      (const char *)(unsigned int)v15,
      bIgnoreCase);
  }
  v16 = *(HSTRING *)(v14 + 8);
  *(_QWORD *)(v14 + 8) = newString;
  WindowsDeleteString(v16);
  *(_DWORD *)(v35 + 16) = a5;
  v17 = v35;
  v18 = 0LL;
  newString = 0LL;
  AgileReference = 0;
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&newString);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_c1659867_0cf6_5f3b_99df_4f036280926c,
                       a2,
                       (IAgileReference **)&newString);
    v18 = newString;
  }
  newString = 0LL;
  v20 = *(_QWORD *)(v17 + 24);
  *(_QWORD *)(v17 + 24) = v18;
  if ( v20 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&newString);
  if ( AgileReference < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2107LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      (const char *)(unsigned int)AgileReference,
      bIgnoreCase);
  }
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 464));
  v34[1] = (const WCHAR *)(a1 + 464);
  v21 = *(HSTRING ***)(a1 + 416);
  v22 = *(const WCHAR **)(a1 + 424);
  v34[0] = v22;
  while ( v21 != (HSTRING **)v22 )
  {
    StringLen = WindowsGetStringLen(*(HSTRING *)v35);
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)v35, 0LL);
    v25 = WindowsGetStringLen(**v21);
    v26 = WindowsGetStringRawBuffer(**v21, 0LL);
    if ( CompareStringOrdinal(v26, v25, StringRawBuffer, StringLen, 1) == 2 )
    {
      if ( WindowsIsStringEmpty((*v21)[1])
        || WindowsIsStringEmpty(*(HSTRING *)(v35 + 8))
        || (v27 = *v21,
            LODWORD(newString) = 0,
            WindowsCompareStringOrdinal(v27[1], *(HSTRING *)(v35 + 8), (INT32 *)&newString),
            !(_DWORD)newString) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2136LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
          (const char *)0x80070057LL,
          bIgnoreCasea);
      }
    }
    v21 += 2;
    v22 = v34[0];
  }
  v28 = *(_QWORD *)(a1 + 408);
  *(_QWORD *)(a1 + 408) = v28 + 1;
  *(_QWORD *)(v35 + 32) = v28;
  v29 = *(_QWORD **)(a1 + 424);
  if ( v29 == *(_QWORD **)(a1 + 432) )
  {
    std::vector<std::shared_ptr<ViewEventRegistration>>::_Emplace_reallocate<std::shared_ptr<ViewEventRegistration> const &>(
      (_QWORD *)(a1 + 416),
      *(char **)(a1 + 424),
      &v35);
  }
  else
  {
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      v29,
      &v35);
    *(_QWORD *)(a1 + 424) += 16LL;
  }
  *a6 = *(_QWORD *)(v35 + 32);
  v34[0] = WindowsGetStringRawBuffer(a4, 0LL);
  newString = (HSTRING)WindowsGetStringRawBuffer(a3, 0LL);
  ViewManagerInteropTraceLogging::WindowEventDispatcher_RegisterForViewEventsWithOptions<unsigned short const *,unsigned short const *>(
    (const WCHAR **)&newString,
    v34);
  if ( a1 != -464 )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 464));
  }
  if ( v36 )
  {
    std::_Ref_count_base::_Decref(v36);
  }
  return 0LL;
}
