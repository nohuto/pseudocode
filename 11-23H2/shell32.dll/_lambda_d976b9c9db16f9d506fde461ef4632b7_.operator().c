/*
 * XREFs of _lambda_d976b9c9db16f9d506fde461ef4632b7_::operator()
 * Callers:
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_d976b9c9db16f9d506fde461ef4632b7_::operator()(__int64 a1)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 **); // rdi
  __int64 (__fastcall *v3)(_QWORD, GUID *, __int64 **); // rbx
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rax
  _DWORD *v7; // rdi
  int *v8; // r9
  int *v9; // r9
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 *v12; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v12 = 0LL;
  v2 = **(__int64 (__fastcall *****)(_QWORD, GUID *, __int64 **))a1;
  v3 = **v2;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  v4 = v3(v2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v12);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v11 = 0LL;
    v6 = *v12;
    v11 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64 *, const PROPERTYKEY *, __int64 *))(v6 + 136))(
           v12,
           &PKEY_FileExtension,
           &v11);
    if ( v5 < 0
      || (v7 = *(_DWORD **)(a1 + 8),
          *v7 = 1,
          v5 = LookupHandlerInStateRepository(
                 v11,
                 (__int64)L"DesktopPreviewHandler",
                 *(_QWORD *)(a1 + 16),
                 **(_QWORD **)(a1 + 24),
                 0LL),
          v5 < 0) )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v11);
    }
    else
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::GetImpl'::`2'::impl,
        1u,
        0,
        v8);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::GetImpl'::`2'::impl,
        1u,
        1u,
        v9);
      *v7 = 2;
      **(_BYTE **)(a1 + 32) = 1;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v11);
      v5 = 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      63LL,
      (__int64)"shell\\shell32\\richpreviewutil.cpp",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v5;
}
