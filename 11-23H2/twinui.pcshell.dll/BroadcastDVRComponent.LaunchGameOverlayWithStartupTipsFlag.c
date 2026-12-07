/*
 * XREFs of ?LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@PEAUBroadcastDVRActiveAppInfo@@@Z
 * Callers:
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_NPEAUBroadcastDVRActiveAppInfo@@@Z
 * Callees:
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$swprintf_s@$0CAA@@@YAHAEAY0CAA@GPEBGZZ
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?LaunchGameOverlayWithUri@BroadcastDVRComponent@@AEAAJVStringReference@Internal@Windows@@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UWPGameBar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall BroadcastDVRComponent::LaunchGameOverlayWithStartupTipsFlag(
        BroadcastDVRComponent *this,
        HWND a2,
        struct BroadcastDVRActiveAppInfo *a3,
        int *a4)
{
  __int64 *v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rdi
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, _QWORD, HSTRING *); // rdi
  PCWSTR StringRawBuffer; // rax
  const wchar_t *v16; // r8
  int v17; // eax
  const WCHAR *v18; // rax
  const WCHAR *v19; // rax
  __int64 v20; // rcx
  UINT32 v22; // [rsp+30h] [rbp-D0h] BYREF
  DWORD dwProcessId; // [rsp+34h] [rbp-CCh] BYREF
  HSTRING string; // [rsp+38h] [rbp-C8h] BYREF
  UINT32 length; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h] BYREF
  __int64 (__fastcall ***v27)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-B0h] BYREF
  __int64 (__fastcall ***v28)(_QWORD, _QWORD, _QWORD); // [rsp+58h] [rbp-A8h] BYREF
  HSTRING v29; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING_HEADER v30; // [rsp+68h] [rbp-98h] BYREF
  HSTRING v31; // [rsp+80h] [rbp-80h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 v33[512]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D8h] [rbp+3D8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UWPGameBar>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_UWPGameBar>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    a4);
  v27 = 0LL;
  memset_0(v33, 0, sizeof(v33));
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)&v31,
    c_wzGameBarStartupTipsUri);
  v6 = (__int64 *)Windows::Internal::StringReference::StringReference(&v29, L"Windows.Foundation.Uri");
  v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         *v6,
         (__int64 *)&v27);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3430LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_24;
  }
  if ( a3 )
  {
    v26 = 0LL;
    dwProcessId = 0;
    GetWindowThreadProcessId(a2, &dwProcessId);
    string = 0LL;
    v9 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v27;
    v10 = **v27;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v26);
    v11 = v10(v9, &GUID_c1d432ba_c824_4452_a7fd_512bc3bbe9a1, &v26);
    v8 = v11;
    if ( v11 < 0 )
    {
      v12 = 3440LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v11);
      if ( string )
      {
        WindowsDeleteString(string);
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v26);
      goto LABEL_24;
    }
    v13 = v26;
    v14 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v26 + 56LL);
    WindowsDeleteString(string);
    string = 0LL;
    v11 = v14(v13, *((_QWORD *)a3 + 6), &string);
    v8 = v11;
    if ( v11 < 0 )
    {
      v12 = 3441LL;
      goto LABEL_8;
    }
    length = 0;
    StringRawBuffer = WindowsGetStringRawBuffer(string, &length);
    if ( length )
    {
      v16 = L"AumId";
      if ( !*((_BYTE *)a3 + 19) )
      {
        v16 = L"TitleId";
      }
      v17 = swprintf_s<512>(
              v33,
              L"ms-gamingoverlay://startuptips?%ls=%ls&ProcessId=%lu&WindowId=%llu",
              v16,
              StringRawBuffer,
              dwProcessId,
              a2);
    }
    else
    {
      v17 = swprintf_s<512>(v33, L"ms-gamingoverlay://startuptips?pid=%lu&WindowId=%llu", dwProcessId, a2);
    }
    if ( v17 > 0 )
    {
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&v29, v33);
      v22 = 0;
      v18 = WindowsGetStringRawBuffer(v29, &v22);
      v31 = 0LL;
      WindowsCreateStringReference(v18, v22, &hstringHeader, &v31);
    }
    if ( string )
    {
      WindowsDeleteString(string);
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v26);
  }
  v28 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v27;
  if ( v27 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v27)[1])(v27);
  }
  v29 = 0LL;
  v22 = 0;
  v19 = WindowsGetStringRawBuffer(v31, &v22);
  WindowsCreateStringReference(v19, v22, &v30, &v29);
  BroadcastDVRComponent::LaunchGameOverlayWithUri(v20, &v29, (__int64 *)&v28);
  v8 = 0;
LABEL_24:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v27);
  return v8;
}
