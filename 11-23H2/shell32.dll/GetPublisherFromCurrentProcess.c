/*
 * XREFs of ?GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z
 * Callers:
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z
 * Callees:
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z
 *     ?GetPublisherFromAppId@@YAJPEBGPEAPEAG@Z
 *     ?GetPublisherFromExecutable@@YAJPEBGPEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetPublisherFromCurrentProcess(unsigned __int16 **a1)
{
  HANDLE CurrentProcess; // rax
  unsigned __int16 **v3; // r8
  int PublisherFromAppId; // eax
  int PublisherFromExecutable; // ebx
  int v6; // eax
  int v7; // edi
  __int128 v9; // [rsp+20h] [rbp-59h]
  _BYTE v10[8]; // [rsp+30h] [rbp-49h] BYREF
  void **v11; // [rsp+38h] [rbp-41h] BYREF
  __int128 v12; // [rsp+40h] [rbp-39h]
  void ***v13; // [rsp+A0h] [rbp+27h]
  HANDLE v14; // [rsp+A8h] [rbp+2Fh] BYREF
  unsigned __int16 *v15; // [rsp+B0h] [rbp+37h] BYREF
  unsigned __int16 *v16; // [rsp+B8h] [rbp+3Fh] BYREF
  int v17; // [rsp+C0h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a1 = 0LL;
  v16 = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( (int)CallerIdentity::GetProcessAppId(CurrentProcess, (unsigned int **)&v16, v3) < 0 )
  {
    v15 = 0LL;
    v17 = 0;
    v14 = GetCurrentProcess();
    *(_QWORD *)&v9 = &v14;
    *((_QWORD *)&v9 + 1) = &v17;
    v11 = &wistd::__function::__func<_lambda_43af0a9c4df0498163c4700500262078_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
    v12 = v9;
    v13 = &v11;
    v6 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
           (LPVOID *)&v15,
           (__int64)v10);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1849LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        (const char *)(unsigned int)v6);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v15);
      PublisherFromExecutable = v7;
      goto LABEL_8;
    }
    PublisherFromExecutable = GetPublisherFromExecutable(v15, a1);
    if ( PublisherFromExecutable < 0 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v15);
      goto LABEL_8;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v15);
  }
  else
  {
    PublisherFromAppId = GetPublisherFromAppId(v16, a1);
    PublisherFromExecutable = PublisherFromAppId;
    if ( PublisherFromAppId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1844LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        (const char *)(unsigned int)PublisherFromAppId);
LABEL_8:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v16);
      return (unsigned int)PublisherFromExecutable;
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v16);
  return 0LL;
}
