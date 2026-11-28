/*
 * XREFs of ?GetPublisherFromProgId@@YAJPEBGPEAPEAG@Z @ 0x18034B560
 * Callers:
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x18034C2F0 (-SetAppAsDefault@-QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEA.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetAppInfoForAssociation@@YAJPEBGW4ASSOCSTR@@PEAPEAG@Z @ 0x18034ABD0 (-GetAppInfoForAssociation@@YAJPEBGW4ASSOCSTR@@PEAPEAG@Z.c)
 *     ?GetPublisherFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18034B000 (-GetPublisherFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetPublisherFromExecutable@@YAJPEBGPEAPEAG@Z @ 0x18034B440 (-GetPublisherFromExecutable@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z @ 0x1806AA7E0 (-IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetPublisherFromProgId(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  int AppInfoForAssociation; // eax
  int PublisherFromExecutable; // ebx
  int PublisherFromAppId; // eax
  int v8; // eax
  unsigned __int16 *v9; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]

  *a2 = 0LL;
  if ( IsVerbHandlerAppxPackaged(a1, (const unsigned __int16 *)a2) )
  {
    v9 = 0LL;
    AppInfoForAssociation = GetAppInfoForAssociation(a1, 0x15u, &v9);
    PublisherFromExecutable = AppInfoForAssociation;
    if ( AppInfoForAssociation < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x745,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        (const char *)(unsigned int)AppInfoForAssociation);
LABEL_4:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v9);
      return (unsigned int)PublisherFromExecutable;
    }
    PublisherFromAppId = GetPublisherFromAppId(v9, a2);
    PublisherFromExecutable = PublisherFromAppId;
    if ( PublisherFromAppId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x746,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        (const char *)(unsigned int)PublisherFromAppId);
      goto LABEL_4;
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
        (void *)0x74B,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_4;
    }
    PublisherFromExecutable = GetPublisherFromExecutable(v9, a2);
    if ( PublisherFromExecutable < 0 )
      goto LABEL_4;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v9);
  return 0LL;
}
