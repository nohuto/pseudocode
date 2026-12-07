/*
 * XREFs of ?SetNodeAttribute@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEBG1@Z
 * Callers:
 *     ?SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z
 *     ?UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4SoftLandingTemplateType@SoftLanding@UI@Internal@5@PEAUHWND__@@PEBUtagRECT@@41111111@Z
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SetNodeAttribute(
        __int64 (__fastcall ***a1)(struct Windows::Data::Xml::Dom::IXmlNode *, GUID *, __int64 *),
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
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
    v10,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v8);
LABEL_7:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  return v9;
}
