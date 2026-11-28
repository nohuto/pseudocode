/*
 * XREFs of ?GetPublisherFromProgId@@YAJPEBGPEAPEAG@Z @ 0x1802F7D88
 * Callers:
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1802F8B30 (-SetAppAsDefault@-QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetAppInfoForAssociation@@YAJPEBGW4ASSOCSTR@@PEAPEAG@Z @ 0x1802F7420 (-GetAppInfoForAssociation@@YAJPEBGW4ASSOCSTR@@PEAPEAG@Z.c)
 *     ?GetPublisherFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1802F7880 (-GetPublisherFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetPublisherFromExecutable@@YAJPEBGPEAPEAG@Z @ 0x1802F7C78 (-GetPublisherFromExecutable@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z @ 0x1805F81FC (-IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall GetPublisherFromProgId(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  int AppInfoForAssociation; // eax
  int PublisherFromExecutable; // ebx
  __int64 v6; // rdx
  int v8; // eax
  unsigned __int16 *v9; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  if ( IsVerbHandlerAppxPackaged(a1, (const unsigned __int16 *)a2) )
  {
    v9 = 0LL;
    AppInfoForAssociation = GetAppInfoForAssociation(a1, 0x15u, &v9);
    PublisherFromExecutable = AppInfoForAssociation;
    if ( AppInfoForAssociation < 0 )
    {
      v6 = 1755LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        (const char *)(unsigned int)AppInfoForAssociation);
LABEL_7:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v9);
      return (unsigned int)PublisherFromExecutable;
    }
    AppInfoForAssociation = GetPublisherFromAppId(v9, a2);
    PublisherFromExecutable = AppInfoForAssociation;
    if ( AppInfoForAssociation < 0 )
    {
      v6 = 1756LL;
      goto LABEL_6;
    }
  }
  else
  {
    v9 = 0LL;
    v8 = GetAppInfoForAssociation(a1, 2u, &v9);
    PublisherFromExecutable = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6E1,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_7;
    }
    PublisherFromExecutable = GetPublisherFromExecutable(v9, a2);
    if ( PublisherFromExecutable < 0 )
      goto LABEL_7;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v9);
  return 0LL;
}
