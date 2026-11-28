/*
 * XREFs of ?ParseLaunchDetailsXml@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBGPEAPEAUHSTRING__@@11AEA_N@Z @ 0x18039E388
 * Callers:
 *     ?ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBG@Z @ 0x18039DAF0 (-ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180037D20 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015672C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x1801852B0 (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801DA8BC (--$ActivateInstance@V-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Wi.c)
 *     ??$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801DA8F0 (--$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802E1864 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$As@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18039D33C (--$As@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::ParseLaunchDetailsXml(
        Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback *this,
        const WCHAR *a2,
        HSTRING *a3,
        HSTRING *a4,
        HSTRING *a5,
        bool *a6)
{
  __int64 *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, HSTRING); // rdi
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, HSTRING, _QWORD); // rdi
  int v19; // eax
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, HSTRING, HSTRING *); // rdi
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, HSTRING, HSTRING *); // rdi
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, HSTRING, HSTRING *); // rdi
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, HSTRING, HSTRING *); // rdi
  int v30; // eax
  const WCHAR *StringRawBuffer; // rax
  bool v32; // zf
  bool v33; // al
  HSTRING v34; // rcx
  __int64 v36; // [rsp+20h] [rbp-60h] BYREF
  __int64 v37; // [rsp+28h] [rbp-58h] BYREF
  __int64 (__fastcall ***v38)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-50h] BYREF
  __int64 v39; // [rsp+38h] [rbp-48h] BYREF
  HSTRING string; // [rsp+40h] [rbp-40h] BYREF
  __int64 (__fastcall ***v41)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-38h] BYREF
  HSTRING v42[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  if ( a2 && *a2 && a3 && a4 && a5 )
  {
    v41 = 0LL;
    v9 = (__int64 *)Windows::Internal::StringReference::StringReference(v42, L"Windows.Data.Xml.Dom.XmlDocument");
    v10 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>>(
            *v9,
            (__int64 *)&v41);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x96,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v10);
LABEL_41:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v41);
      return v11;
    }
    v36 = 0LL;
    v12 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlDocumentIO>(
            &v41,
            &v36);
    v11 = v12;
    if ( v12 < 0 )
    {
      v13 = 152LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v12);
LABEL_11:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
      goto LABEL_41;
    }
    v14 = v36;
    v15 = *(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v36 + 48LL);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v42, a2);
    v12 = v15(v14, v42[0]);
    v11 = v12;
    if ( v12 < 0 )
    {
      v13 = 153LL;
      goto LABEL_10;
    }
    v39 = 0LL;
    v16 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlNodeSelector>(
            &v41,
            &v39);
    v11 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9D,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v16);
LABEL_16:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v39);
      goto LABEL_11;
    }
    v17 = v39;
    v38 = 0LL;
    v18 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v39 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v38);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v42,
      (const WCHAR *)L"LaunchDetails");
    v19 = v18(v17, v42[0], &v38);
    v11 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9F,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v19);
LABEL_19:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v38);
      goto LABEL_16;
    }
    v37 = 0LL;
    v20 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
            &v38,
            &v37);
    v11 = v20;
    if ( v20 >= 0 )
    {
      v22 = v37;
      v23 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v37 + 56LL);
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v42, L"creativeId");
      v20 = v23(v22, v42[0], a3);
      v11 = v20;
      if ( v20 >= 0 )
      {
        if ( WindowsIsStringEmpty(*a3) )
          goto LABEL_40;
        v24 = v37;
        v25 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v37 + 56LL);
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v42,
          (const WCHAR *)L"activationUri");
        v20 = v25(v24, v42[0], a4);
        v11 = v20;
        if ( v20 < 0 )
        {
          v21 = 170LL;
          goto LABEL_22;
        }
        if ( WindowsIsStringEmpty(*a4) )
        {
LABEL_40:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v38);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v39);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
          v11 = -2147024809;
          goto LABEL_41;
        }
        v26 = v37;
        v27 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v37 + 56LL);
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v42,
          (const WCHAR *)L"eventTrackingUri");
        v20 = v27(v26, v42[0], a5);
        v11 = v20;
        if ( v20 >= 0 )
        {
          v28 = v37;
          string = 0LL;
          v29 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v37 + 56LL);
          Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)v42,
            (const WCHAR *)L"isBubble");
          v30 = v29(v28, v42[0], &string);
          v11 = v30;
          if ( v30 >= 0 )
          {
            if ( WindowsIsStringEmpty(string)
              || (StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL),
                  v32 = StrCmpW(StringRawBuffer, L"1") == 0,
                  v33 = 1,
                  !v32) )
            {
              v33 = 0;
            }
            v34 = string;
            *a6 = v33;
            if ( v34 )
              WindowsDeleteString(v34);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v38);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v39);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
            v11 = 0;
            goto LABEL_41;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB2,
            (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
            (const char *)(unsigned int)v30);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
          goto LABEL_23;
        }
        v21 = 174LL;
      }
      else
      {
        v21 = 164LL;
      }
    }
    else
    {
      v21 = 161LL;
    }
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v20);
LABEL_23:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
    goto LABEL_19;
  }
  return 2147942487LL;
}
