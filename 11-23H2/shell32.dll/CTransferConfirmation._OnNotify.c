/*
 * XREFs of ?_OnNotify@CTransferConfirmation@@AEAA_JPEBUtagNMHDR@@@Z
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$CloudDeleteFileDialogLinkClicked@PEAG@CloudFilesTelemetry@@SAX$$QEAPEAG@Z
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CUserChoiceForFileAssociation@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_80c23f15640492c1b9ef5533f06a5322___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTransferConfirmation::_OnNotify(CTransferConfirmation *this, const struct tagNMHDR *a2)
{
  const char *v4; // r9
  const char *v5; // r9
  int v6; // ebx
  void *v8[2]; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  if ( a2->idFrom == 16992 && ((a2->code + 4) & 0xFFFFFFFD) == 0 )
  {
    if ( *((_QWORD *)this + 53) )
    {
      ppv = (LPVOID)*((_QWORD *)this + 53);
      CloudFilesTelemetry::CloudDeleteFileDialogLinkClicked<unsigned short *>((__int64 *)&ppv);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &ppv,
        (char *)&a2[5].code,
        0xFFFFFFFFFFFFFFFFuLL,
        v4);
      if ( ppv )
      {
        v8[0] = a2->hwndFrom;
        v8[1] = ppv;
        ppv = 0LL;
        v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_80c23f15640492c1b9ef5533f06a5322___((__int64)retaddr, v8);
        CUserChoiceForFileAssociation::~CUserChoiceForFileAssociation(v8);
        if ( v6 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1947LL,
            (__int64)"shell\\shell32\\confirmationui.cpp",
            (const char *)(unsigned int)v6);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_NullAlloc(retaddr, 1932LL, (__int64)"shell\\shell32\\confirmationui.cpp", v5);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&ppv);
    }
    else
    {
      ppv = 0LL;
      if ( CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 0x17u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv) >= 0 )
      {
        (*(void (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
          ppv,
          L"Microsoft.ProgramsAndFeatures",
          0LL,
          0LL);
      }
      EndDialog(*((HWND *)this + 2), 7LL);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    }
  }
  return 0LL;
}
