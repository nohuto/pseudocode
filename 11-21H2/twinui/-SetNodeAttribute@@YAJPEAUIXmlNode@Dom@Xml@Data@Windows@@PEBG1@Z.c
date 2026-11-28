/*
 * XREFs of ?SetNodeAttribute@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x1803BB9D4
 * Callers:
 *     ?SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x1803BC624 (-SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z.c)
 *     ?UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4SoftLandingTemplateType@SoftLanding@UI@Internal@5@PEAUHWND__@@PEBUtagRECT@@41111111@Z @ 0x1803BCCFC (-UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4SoftLandingTemplat.c)
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z @ 0x1803BD02C (-UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18003F220 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SetNodeAttribute(
        __int64 (__fastcall ***a1)(struct Windows::Data::Xml::Dom::IXmlNode *, GUID *, __int64 *),
        const WCHAR *a2,
        const WCHAR *a3)
{
  __int64 (__fastcall **v3)(struct Windows::Data::Xml::Dom::IXmlNode *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v7)(struct Windows::Data::Xml::Dom::IXmlNode *, GUID *, __int64 *); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, __int64); // rsi
  __int64 v13; // rdi
  __int64 v15; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v16[4]; // [rsp+28h] [rbp-70h] BYREF
  _QWORD v17[4]; // [rsp+48h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v3 = *a1;
  v15 = 0LL;
  v7 = *v3;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  v8 = v7((struct Windows::Data::Xml::Dom::IXmlNode *)a1, &GUID_2dfb8a1f_6b10_4ef8_9f83_efcce8faec37, &v15);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = v15;
    v12 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v15 + 64LL);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v16, a3);
    v13 = v16[0];
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v17, a2);
    v8 = v12(v11, v17[0], v13);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      goto LABEL_7;
    }
    v10 = 46LL;
  }
  else
  {
    v10 = 45LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v8);
LABEL_7:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  return v9;
}
