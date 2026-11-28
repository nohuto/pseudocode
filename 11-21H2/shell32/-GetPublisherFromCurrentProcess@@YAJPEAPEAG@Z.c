/*
 * XREFs of ?GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z @ 0x1802F7B10
 * Callers:
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1802F8B30 (-SetAppAsDefault@-QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x1800961DC (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetPublisherFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1802F7880 (-GetPublisherFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetPublisherFromExecutable@@YAJPEBGPEAPEAG@Z @ 0x1802F7C78 (-GetPublisherFromExecutable@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1805DC588 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall GetPublisherFromCurrentProcess(unsigned __int16 **a1)
{
  HANDLE CurrentProcess; // rax
  unsigned __int16 **v3; // r8
  int PublisherFromAppId; // eax
  int PublisherFromExecutable; // ebx
  int v6; // eax
  __int128 v8; // [rsp+20h] [rbp-59h]
  _BYTE v9[8]; // [rsp+30h] [rbp-49h] BYREF
  void **v10; // [rsp+38h] [rbp-41h] BYREF
  __int128 v11; // [rsp+40h] [rbp-39h]
  void ***v12; // [rsp+A0h] [rbp+27h]
  HANDLE v13; // [rsp+A8h] [rbp+2Fh] BYREF
  unsigned __int16 *v14; // [rsp+B0h] [rbp+37h] BYREF
  int v15; // [rsp+B8h] [rbp+3Fh] BYREF
  unsigned __int16 *v16; // [rsp+C0h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a1 = 0LL;
  v16 = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( (int)CallerIdentity::GetProcessAppId(CurrentProcess, &v16, v3) < 0 )
  {
    v14 = 0LL;
    v15 = 0;
    v13 = GetCurrentProcess();
    *(_QWORD *)&v8 = &v13;
    *((_QWORD *)&v8 + 1) = &v15;
    v10 = &wistd::__function::__func<_lambda_43af0a9c4df0498163c4700500262078_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
    v11 = v8;
    v12 = &v10;
    v6 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
           (unsigned __int64 **)&v14,
           (__int64)v9);
    PublisherFromExecutable = v6;
    if ( v6 >= 0 )
    {
      PublisherFromExecutable = GetPublisherFromExecutable(v14, a1);
      if ( PublisherFromExecutable >= 0 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v14);
        goto LABEL_9;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6CF,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        (const char *)(unsigned int)v6);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v14);
    goto LABEL_10;
  }
  PublisherFromAppId = GetPublisherFromAppId(v16, a1);
  PublisherFromExecutable = PublisherFromAppId;
  if ( PublisherFromAppId >= 0 )
  {
LABEL_9:
    PublisherFromExecutable = 0;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6CA,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
    (const char *)(unsigned int)PublisherFromAppId);
LABEL_10:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v16);
  return (unsigned int)PublisherFromExecutable;
}
