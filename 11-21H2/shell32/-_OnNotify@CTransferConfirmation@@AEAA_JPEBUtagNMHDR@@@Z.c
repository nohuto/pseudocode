/*
 * XREFs of ?_OnNotify@CTransferConfirmation@@AEAA_JPEBUtagNMHDR@@@Z @ 0x180462EF0
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18045FFD0 (-_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180095648 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$CloudDeleteFileDialogLinkClicked@PEAG@CloudFilesTelemetry@@SAX$$QEAPEAG@Z @ 0x18045B8EC (--$CloudDeleteFileDialogLinkClicked@PEAG@CloudFilesTelemetry@@SAX$$QEAPEAG@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_082e9d18731029cf107c2e13bfd85730___ @ 0x18045C03C (Windows--Internal--ComTaskPool--QueueTask__lambda_082e9d18731029cf107c2e13bfd85730___.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1804623DC (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTransferConfirmation::_OnNotify(CTransferConfirmation *this, const struct tagNMHDR *a2)
{
  const char *v4; // r9
  const char *v5; // r9
  int v6; // ebx
  HWND hwndFrom; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v9; // [rsp+38h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  if ( a2->idFrom == 16992 && (a2->code == -4 || a2->code == -2) )
  {
    if ( *((_QWORD *)this + 52) )
    {
      ppv = (LPVOID)*((_QWORD *)this + 52);
      CloudFilesTelemetry::CloudDeleteFileDialogLinkClicked<unsigned short *>((__int64 *)&ppv);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &ppv,
        (char *)&a2[5].code,
        0xFFFFFFFFFFFFFFFFuLL,
        v4);
      if ( ppv )
      {
        hwndFrom = a2->hwndFrom;
        v9 = ppv;
        ppv = 0LL;
        v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_082e9d18731029cf107c2e13bfd85730___(
               (__int64)retaddr,
               &hwndFrom);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v9);
        if ( v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x790,
            (int)"shell\\shell32\\confirmationui.cpp",
            (const char *)(unsigned int)v6);
      }
      else
      {
        wil::details::in1diag3::_Log_NullAlloc(
          retaddr,
          (void *)0x781,
          (__int64)"shell\\shell32\\confirmationui.cpp",
          v5);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&ppv);
    }
    else
    {
      ppv = 0LL;
      if ( CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 0x17u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv) >= 0 )
        (*(void (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
          ppv,
          L"Microsoft.ProgramsAndFeatures",
          0LL,
          0LL);
      EndDialog(*((HWND *)this + 2), 7LL);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    }
  }
  return 0LL;
}
