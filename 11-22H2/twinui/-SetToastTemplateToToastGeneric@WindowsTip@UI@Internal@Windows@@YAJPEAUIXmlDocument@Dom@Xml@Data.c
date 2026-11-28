/*
 * XREFs of ?SetToastTemplateToToastGeneric@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@@Z @ 0x1803B2240
 * Callers:
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@2AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1803B3F6C (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800771B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802E1DD4 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::SetToastTemplateToToastGeneric(
        Windows::Internal::UI::WindowsTip *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v4)(Windows::Internal::UI::WindowsTip *, __int64, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD); // rdi
  int v9; // eax
  int v10; // eax
  __int64 v11; // rdx
  _QWORD *v12; // rbx
  __int64 v13; // rax
  __int64 (__fastcall *v14)(_QWORD *, __int64, __int64); // rsi
  __int64 v15; // rdi
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-60h] BYREF
  _QWORD *v18; // [rsp+28h] [rbp-58h] BYREF
  __int64 v19; // [rsp+30h] [rbp-50h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-48h] BYREF
  __int64 v21; // [rsp+50h] [rbp-30h]
  HSTRING_HEADER v22; // [rsp+58h] [rbp-28h] BYREF
  __int64 v23; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v2 = *(_QWORD *)this;
  v19 = 0LL;
  v4 = *(__int64 (__fastcall **)(Windows::Internal::UI::WindowsTip *, __int64, __int64 *))(v2 + 128);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  v21 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"binding", 8u, 7u);
  v5 = v4(this, v21, &v19);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = v19;
    v17 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v19 + 56LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
    v9 = v8(v7, 0LL, &v17);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v18 = 0LL;
      v10 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
              &v17,
              (__int64 *)&v18);
      v6 = v10;
      if ( v10 >= 0 )
      {
        v12 = v18;
        v13 = *v18;
        v21 = 0LL;
        v14 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64))(v13 + 64);
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ToastGeneric", 0xDu, 0xCu);
        v15 = v21;
        v23 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v22, L"template", 9u, 8u);
        v10 = v14(v12, v23, v15);
        v6 = v10;
        if ( v10 >= 0 )
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
          v6 = 0;
          goto LABEL_12;
        }
        v11 = 90LL;
      }
      else
      {
        v11 = 89LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x56,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v9);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v5);
  }
LABEL_12:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  return v6;
}
