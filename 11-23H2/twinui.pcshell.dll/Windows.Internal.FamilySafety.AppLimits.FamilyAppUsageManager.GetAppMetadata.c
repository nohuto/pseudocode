/*
 * XREFs of ?GetAppMetadata@FamilyAppUsageManager@AppLimits@FamilySafety@Internal@Windows@@UEAAJPEAUHSTRING__@@PEAPEAU?$IMap@PEAUHSTRING__@@PEAU1@@Collections@Foundation@5@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IMap@PEAUHSTRING__@@PEAU1@@Collections@Foundation@Windows@@U?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAU1@@Collections@Foundation@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IMap@PEAUHSTRING__@@PEAU1@@Collections@Foundation@Windows@@U?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAU1@@Collections@Foundation@Windows@@@567@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0?$HashMap@PEAUHSTRING__@@PEAU1@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U83456@U?$HashMapOptions@PEAUHSTRING__@@PEAU1@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultHash@PEAUHSTRING__@@@1234@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@1234@Upermission@01234@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z
 *     ?GetStartMenuShortcutName@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z
 *     ?Initialize@?$HashMap@PEAUHSTRING__@@PEAU1@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U83456@U?$HashMapOptions@PEAUHSTRING__@@PEAU1@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IMap@PEAUHSTRING__@@PEAU1@@Collections@Foundation@Windows@@U?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAU1@@Collections@Foundation@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ToLowerCase@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ?TryGetCertSubjectName@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=17 #try_helpers=1
__int64 __fastcall Windows::Internal::FamilySafety::AppLimits::FamilyAppUsageManager::GetAppMetadata(
        __int64 a1,
        HSTRING a2,
        __int64 *a3)
{
  WCHAR *StringRawBuffer; // rdx
  __int64 v6; // r8
  __int64 v7; // rdi
  void *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  int v11; // esi
  int v12; // eax
  __int128 *v13; // r8
  __int64 v14; // r15
  void (__fastcall *v15)(__int64, PVOID, PVOID, _BYTE *); // rsi
  const WCHAR *v16; // rax
  PVOID Reserved1; // rbx
  HSTRING_HEADER *v18; // rax
  char *v19; // rcx
  char v20; // r14
  __int128 *v21; // r8
  void (__fastcall *v22)(__int64, PVOID, PVOID, _BYTE *); // rsi
  const WCHAR *v23; // rax
  PVOID v24; // rbx
  HSTRING_HEADER *v25; // rax
  _QWORD *v26; // rdx
  void (__fastcall *v27)(__int64, PVOID, PVOID, _BYTE *); // rsi
  const WCHAR *v28; // rax
  PVOID v29; // rbx
  HSTRING_HEADER *v30; // rax
  void (__fastcall *v31)(__int64, PVOID, PVOID, _BYTE *); // rsi
  const WCHAR *v32; // rax
  PVOID v33; // rbx
  HSTRING_HEADER *v34; // rax
  int v36; // [rsp+20h] [rbp-138h]
  _BYTE v37[8]; // [rsp+30h] [rbp-128h] BYREF
  const WCHAR *v38; // [rsp+38h] [rbp-120h] BYREF
  __int64 v39; // [rsp+40h] [rbp-118h] BYREF
  __int64 v40; // [rsp+48h] [rbp-110h]
  __int128 v41; // [rsp+50h] [rbp-108h] BYREF
  unsigned __int64 v42; // [rsp+60h] [rbp-F8h]
  unsigned __int64 v43; // [rsp+68h] [rbp-F0h]
  HSTRING_HEADER v44; // [rsp+70h] [rbp-E8h] BYREF
  unsigned __int64 v45; // [rsp+88h] [rbp-D0h]
  _QWORD v46[3]; // [rsp+90h] [rbp-C8h] BYREF
  unsigned __int64 v47; // [rsp+A8h] [rbp-B0h]
  HSTRING_HEADER v48; // [rsp+B0h] [rbp-A8h] BYREF
  unsigned __int64 v49; // [rsp+C8h] [rbp-90h]
  HSTRING_HEADER v50; // [rsp+D0h] [rbp-88h] BYREF
  HSTRING_HEADER v51; // [rsp+F0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a2, 0LL);
  Windows::Internal::FamilySafety::AppLimits::ToLowerCase(&v41, StringRawBuffer, v6);
  v7 = 0LL;
  v40 = 0LL;
  v8 = operator new(192LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v8 )
  {
    v10 = 0LL;
    goto LABEL_6;
  }
  v9 = Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::HashMap<HSTRING__ *,HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>((__int64)v8);
  v10 = v9;
  if ( !v9 )
  {
LABEL_6:
    v11 = -2147024882;
    goto LABEL_7;
  }
  v11 = Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::Initialize(v9);
  if ( v11 >= 0 )
  {
    v7 = v10;
    v10 = 0LL;
    v40 = v7;
  }
LABEL_7:
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      185LL,
      (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\familyappusagemanager.cpp",
      (const char *)(unsigned int)v11,
      v36);
  }
  v39 = 0LL;
  v12 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IMap<HSTRING__ *,HSTRING__ *>,Windows::Foundation::Collections::IIterable<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,HSTRING__ *> *>,Microsoft::WRL::FtmBase>>(
          v7,
          &GUID_f6d1f700_49c2_52ae_8154_826f9908773c,
          &v39);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      190LL,
      (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\familyappusagemanager.cpp",
      (const char *)(unsigned int)v12,
      v36);
  }
  v13 = &v41;
  if ( v43 >= 8 )
  {
    v13 = (__int128 *)v41;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD *, __int128 *))(**(_QWORD **)(a1 + 136) + 96LL))(
    *(_QWORD *)(a1 + 136),
    v46,
    v13);
  v14 = v39;
  v15 = *(void (__fastcall **)(__int64, PVOID, PVOID, _BYTE *))(*(_QWORD *)v39 + 80LL);
  v16 = (const WCHAR *)v46;
  if ( v47 >= 8 )
  {
    v16 = (const WCHAR *)v46[0];
  }
  v38 = v16;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v48, &v38)[1].Reserved.Reserved1;
  v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v44, (const WCHAR **)off_1807F48A0);
  v15(v14, v18[1].Reserved.Reserved1, Reserved1, v37);
  v19 = (char *)&v41;
  if ( v43 >= 8 )
  {
    v19 = (char *)v41;
  }
  if ( v42 < 0x10 || (unsigned int)std::_WChar_traits<unsigned short>::compare(v19, (char *)L"win32:javaw.exe_", 16LL) )
  {
    v20 = 0;
  }
  else
  {
    v20 = 1;
    v21 = &v41;
    if ( v43 >= 8 )
    {
      v21 = (__int128 *)v41;
    }
    (*(void (__fastcall **)(_QWORD, HSTRING_HEADER *, __int128 *))(**(_QWORD **)(a1 + 136) + 104LL))(
      *(_QWORD *)(a1 + 136),
      &v44,
      v21);
    v22 = *(void (__fastcall **)(__int64, PVOID, PVOID, _BYTE *))(*(_QWORD *)v14 + 80LL);
    v23 = (const WCHAR *)&v44;
    if ( v45 >= 8 )
    {
      v23 = (const WCHAR *)v44.Reserved.Reserved1;
    }
    v38 = v23;
    v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v48, &v38)[1].Reserved.Reserved1;
    v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v50, (const WCHAR **)&off_1807F48A8);
    v22(v14, v25[1].Reserved.Reserved1, v24, v37);
    std::wstring::_Tidy_deallocate((__int64)&v44);
  }
  if ( v46[2] && !v20 )
  {
    v26 = v46;
    if ( v47 >= 8 )
    {
      v26 = (_QWORD *)v46[0];
    }
    TryGetCertSubjectName(&v48, v26, 0);
    v27 = *(void (__fastcall **)(__int64, PVOID, PVOID, _BYTE *))(*(_QWORD *)v14 + 80LL);
    v28 = (const WCHAR *)&v48;
    if ( v49 >= 8 )
    {
      v28 = (const WCHAR *)v48.Reserved.Reserved1;
    }
    v38 = v28;
    v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v50, &v38)[1].Reserved.Reserved1;
    v30 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v51, (const WCHAR **)off_1807F4890);
    v27(v14, v30[1].Reserved.Reserved1, v29, v37);
    GetStartMenuShortcutName(&v44, v46);
    v31 = *(void (__fastcall **)(__int64, PVOID, PVOID, _BYTE *))(*(_QWORD *)v14 + 80LL);
    v32 = (const WCHAR *)&v44;
    if ( v45 >= 8 )
    {
      v32 = (const WCHAR *)v44.Reserved.Reserved1;
    }
    v38 = v32;
    v33 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v51, &v38)[1].Reserved.Reserved1;
    v34 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v50, (const WCHAR **)off_1807F4898);
    v31(v14, v34[1].Reserved.Reserved1, v33, v37);
    std::wstring::_Tidy_deallocate((__int64)&v44);
    std::wstring::_Tidy_deallocate((__int64)&v48);
  }
  v39 = 0LL;
  *a3 = v14;
  std::wstring::_Tidy_deallocate((__int64)v46);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v39);
  if ( v7 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IMap<HSTRING__ *,HSTRING__ *>,Windows::Foundation::Collections::IIterable<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,HSTRING__ *> *>,Microsoft::WRL::FtmBase>::Release(v7);
  }
  std::wstring::_Tidy_deallocate((__int64)&v41);
  return 0LL;
}
