/*
 * XREFs of ?SetToastTemplateToToastGeneric@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1803B972C
 * Callers:
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z @ 0x1803B9D68 (-UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800771B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802E1DD4 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 */

__int64 __fastcall SetToastTemplateToToastGeneric(struct Windows::Data::Xml::Dom::IXmlDocument *a1)
{
  __int64 v1; // rax
  __int64 (__fastcall *v3)(struct Windows::Data::Xml::Dom::IXmlDocument *, __int64, __int64 *); // rbx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD); // rdi
  int v9; // eax
  int v10; // eax
  __int64 v11; // rdx
  _QWORD *v12; // rbx
  __int64 v13; // rax
  __int64 (__fastcall *v14)(_QWORD *, __int64, __int64); // rsi
  __int64 v15; // rdi
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-19h] BYREF
  _QWORD *v18; // [rsp+30h] [rbp-11h] BYREF
  __int64 v19; // [rsp+38h] [rbp-9h] BYREF
  int v20; // [rsp+40h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp+7h] BYREF
  __int64 v22; // [rsp+60h] [rbp+1Fh]
  HSTRING_HEADER v23; // [rsp+68h] [rbp+27h] BYREF
  __int64 v24; // [rsp+80h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v1 = *(_QWORD *)a1;
  v19 = 0LL;
  v3 = *(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, __int64, __int64 *))(v1 + 128);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  v22 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"binding", 8u, 7u);
  v4 = v3(a1, v22, &v19);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 76LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_15;
  }
  v20 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 48LL))(v19, &v20);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 79LL;
    goto LABEL_5;
  }
  v7 = v19;
  v17 = 0LL;
  v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v19 + 56LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  v9 = v8(v7, 0LL, &v17);
  v5 = v9;
  if ( v9 >= 0 )
  {
    v18 = 0LL;
    v10 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
            &v17,
            (__int64 *)&v18);
    v5 = v10;
    if ( v10 >= 0 )
    {
      v12 = v18;
      v13 = *v18;
      v22 = 0LL;
      v14 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64))(v13 + 64);
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ToastGeneric", 0xDu, 0xCu);
      v15 = v22;
      v24 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v23, L"template", 9u, 8u);
      v10 = v14(v12, v24, v15);
      v5 = v10;
      if ( v10 >= 0 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
        v5 = 0;
        goto LABEL_15;
      }
      v11 = 87LL;
    }
    else
    {
      v11 = 86LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v10);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x53,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
LABEL_15:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  return v5;
}
