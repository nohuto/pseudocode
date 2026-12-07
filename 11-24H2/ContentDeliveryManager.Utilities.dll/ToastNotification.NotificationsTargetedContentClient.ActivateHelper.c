/*
 * XREFs of ?ActivateHelper@NotificationsTargetedContentClient@ToastNotification@@AEAAJPEBG0@Z
 * Callers:
 *     ?Activate@NotificationsTargetedContentClient@ToastNotification@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetActivationFactory@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@wil@@YA?AV?$com_ptr_t@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@PEAPEAUITargetedContentContainer@TargetedContent@Services@3@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@PEAPEAUITargetedContentContainer@TargetedContent@Services@4@W4tagCOWAIT_FLAGS@@KPEA_N@Z
 *     ??$WaitForCompletion@PEAUIAsyncAction@Foundation@Windows@@@details@wil@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?GetContentIdAndPath@NotificationsTargetedContentClient@ToastNotification@@AEAAXPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=17 #try_helpers=1
__int64 __fastcall ToastNotification::NotificationsTargetedContentClient::ActivateHelper(
        ToastNotification::NotificationsTargetedContentClient *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  const WCHAR *v3; // rax
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, PVOID, _QWORD); // rbx
  const WCHAR *v6; // rdx
  HSTRING_HEADER *v7; // rax
  int v8; // eax
  int v9; // r8d
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, PVOID, __int64 **); // rdi
  const WCHAR *v13; // rcx
  HSTRING_HEADER *v14; // rax
  int v15; // eax
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rax
  int v21; // eax
  DWORD v22; // edx
  int v23; // r8d
  int v24; // eax
  int v26; // [rsp+20h] [rbp-C8h]
  __int64 (__fastcall ***v27)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-B8h] BYREF
  const WCHAR *v28; // [rsp+38h] [rbp-B0h] BYREF
  __int64 *v29; // [rsp+40h] [rbp-A8h] BYREF
  __int64 *v30; // [rsp+48h] [rbp-A0h] BYREF
  __int64 *v31; // [rsp+50h] [rbp-98h] BYREF
  __int64 (__fastcall ***v32)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-90h] BYREF
  __int64 v33; // [rsp+60h] [rbp-88h] BYREF
  __int64 v34; // [rsp+68h] [rbp-80h] BYREF
  const void *v35[3]; // [rsp+70h] [rbp-78h] BYREF
  unsigned __int64 v36; // [rsp+88h] [rbp-60h]
  const void *v37[3]; // [rsp+90h] [rbp-58h] BYREF
  unsigned __int64 v38; // [rsp+A8h] [rbp-40h]
  HSTRING_HEADER v39; // [rsp+B0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v38 = 7LL;
  v37[2] = 0LL;
  LOWORD(v37[0]) = 0;
  v36 = 7LL;
  v35[2] = 0LL;
  LOWORD(v35[0]) = 0;
  ToastNotification::NotificationsTargetedContentClient::GetContentIdAndPath(7LL, a3, v35, v37);
  v3 = wil::GetActivationFactory<Windows::Services::TargetedContent::ITargetedContentContainerStatics>((const WCHAR *)&v28);
  v4 = *(_QWORD *)v3;
  *(_QWORD *)v3 = 0LL;
  v34 = v4;
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v28);
  v32 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v4 + 48LL);
  v32 = 0LL;
  v6 = (const WCHAR *)v35;
  if ( v36 >= 8 )
  {
    v6 = (const WCHAR *)v35[0];
  }
  v28 = v6;
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v39, &v28);
  v8 = v5(v4, v7[1].Reserved.Reserved1, &v32);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      58LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v8,
      v26);
  }
  v33 = 0LL;
  v10 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *,Windows::Services::TargetedContent::ITargetedContentContainer * *>(
          v32,
          (__int64)&v33,
          v9);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      61LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v10,
      v26);
  }
  v31 = 0LL;
  v11 = v33;
  v12 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 **))(*(_QWORD *)v33 + 80LL);
  v31 = 0LL;
  v13 = (const WCHAR *)v37;
  if ( v38 >= 8 )
  {
    v13 = (const WCHAR *)v37[0];
  }
  v28 = v13;
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v39, &v28);
  v15 = v12(v11, v14[1].Reserved.Reserved1, &v31);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      64LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v15,
      v26);
  }
  v30 = 0LL;
  v16 = *v31;
  v30 = 0LL;
  v17 = (*(__int64 (__fastcall **)(__int64 *, __int64 **))(v16 + 72))(v31, &v30);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      67LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v17,
      v26);
  }
  v29 = 0LL;
  v18 = *v30;
  v29 = 0LL;
  v19 = (*(__int64 (__fastcall **)(__int64 *, __int64 **))(v18 + 112))(v30, &v29);
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      70LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v19,
      v26);
  }
  v27 = 0LL;
  v20 = *v29;
  v27 = 0LL;
  v21 = (*(__int64 (__fastcall **)(__int64 *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(v20 + 48))(
          v29,
          &v27);
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      73LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v21,
      v26);
  }
  v24 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncAction *>(v27, v22, v23);
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      74LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v24,
      v26);
  }
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v27);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v29);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v30);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v31);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v33);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v32);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v34);
  std::wstring::_Tidy(v35, 1, 0LL);
  std::wstring::_Tidy(v37, 1, 0LL);
  return 0LL;
}
