/*
 * XREFs of ?SetToastActions@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1803BBC9C
 * Callers:
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z @ 0x1803BD02C (-UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BE784 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 */

__int64 __fastcall SetToastActions(
        __int64 (__fastcall ***a1)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *))
{
  __int64 (__fastcall **v1)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v3)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rbx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, GUID *, __int64 *); // rdi
  int v8; // eax
  __int64 (__fastcall **v9)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v10)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rbx
  int v11; // eax
  int v12; // eax
  __int64 (__fastcall **v13)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v14)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rbx
  int v15; // eax
  __int64 v16; // rdx
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall **v18)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v19)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v20; // rdi
  unsigned int v21; // r8d
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v23)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *Reserved1; // rdi
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall **v26)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v27)(_QWORD, GUID *, __int64 *); // rsi
  GUID *v28; // rdi
  int v29; // eax
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, __int64, __int64 *); // rdi
  int v32; // eax
  __int64 *v33; // rcx
  __int64 (__fastcall **v34)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v35)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rbx
  __int64 (__fastcall ***v36)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall **v37)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v38)(_QWORD, GUID *, __int64 *); // rsi
  GUID *v39; // rdi
  unsigned int v40; // r8d
  __int64 (__fastcall ***v41)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v42)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v43; // rdi
  __int64 (__fastcall ***v44)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall **v45)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v46)(_QWORD, GUID *, __int64 *); // rsi
  GUID *v47; // rdi
  int v48; // eax
  __int64 v49; // rdx
  __int64 v50; // rbx
  __int64 (__fastcall *v51)(__int64, __int64, __int64 *); // rdi
  int v52; // eax
  __int64 v53; // rdx
  __int64 (__fastcall **v54)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v55)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rbx
  __int64 (__fastcall ***v56)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall **v57)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v58)(_QWORD, GUID *, __int64 *); // rsi
  GUID *v59; // rdi
  unsigned int v60; // r8d
  __int64 (__fastcall ***v61)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v62)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v63; // rdi
  __int64 (__fastcall ***v64)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall **v65)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v66)(_QWORD, GUID *, __int64 *); // rsi
  GUID *v67; // rdi
  __int64 v68; // rbx
  __int64 (__fastcall *v69)(__int64, __int64, __int64 *); // rdi
  __int64 v70; // rbx
  __int64 (__fastcall *v71)(__int64, __int64, __int64 *); // rdi
  int v72; // eax
  __int64 (__fastcall ***v74)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-59h] BYREF
  __int64 v75; // [rsp+28h] [rbp-51h] BYREF
  __int64 v76; // [rsp+30h] [rbp-49h] BYREF
  __int64 v77; // [rsp+38h] [rbp-41h] BYREF
  __int64 (__fastcall ***v78)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-39h] BYREF
  __int64 v79; // [rsp+48h] [rbp-31h] BYREF
  __int64 v80; // [rsp+50h] [rbp-29h] BYREF
  __int64 v81; // [rsp+58h] [rbp-21h] BYREF
  HSTRING_HEADER v82; // [rsp+60h] [rbp-19h] BYREF
  GUID *v83; // [rsp+78h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+7h] BYREF
  GUID *v85; // [rsp+98h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v1 = *a1;
  v80 = 0LL;
  v3 = *v1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v80);
  v4 = v3((struct Windows::Data::Xml::Dom::IXmlDocument *)a1, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v80);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = v80;
    v79 = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v80 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v79);
    v85 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"/toast", 7u, 6u);
    v8 = v7(v6, v85, &v79);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x66,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v8);
LABEL_57:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v79);
      goto LABEL_58;
    }
    v9 = *a1;
    v78 = 0LL;
    v10 = v9[9];
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v78);
    v85 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"actions", 8u, 7u);
    v11 = v10((struct Windows::Data::Xml::Dom::IXmlDocument *)a1, v85, (__int64 *)&v78);
    v5 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x69,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v11);
LABEL_56:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v78);
      goto LABEL_57;
    }
    v77 = 0LL;
    v12 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v78,
            &v77);
    v5 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6C,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v12);
LABEL_55:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v77);
      goto LABEL_56;
    }
    v13 = *a1;
    v74 = 0LL;
    v14 = v13[9];
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v74);
    v85 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"action", 7u, 6u);
    v15 = v14((struct Windows::Data::Xml::Dom::IXmlDocument *)a1, v85, (__int64 *)&v74);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 113LL;
LABEL_42:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v15);
LABEL_51:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v74);
      goto LABEL_55;
    }
    v17 = v74;
    v18 = *v74;
    v85 = 0LL;
    v19 = v18[8];
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"foreground", 0xBu, 0xAu);
    v20 = (__int64 *)v85;
    v83 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v82, L"activationType", 0xFu, 0xEu);
    v15 = v19(v17, v83, v20);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 114LL;
      goto LABEL_42;
    }
    v22 = v74;
    v23 = (*v74)[8];
    Reserved1 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                             &hstringHeader,
                             (const WCHAR **)off_18047E918,
                             v21)[1].Reserved.Reserved1;
    v83 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v82, L"arguments", 0xAu, 9u);
    v15 = v23(v22, v83, Reserved1);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 115LL;
      goto LABEL_42;
    }
    v25 = v74;
    v26 = *v74;
    v83 = 0LL;
    v27 = v26[8];
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v82, &pszDefault, 1u, 0);
    v28 = v83;
    v85 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"content", 8u, 7u);
    v15 = v27(v25, v85, (__int64 *)v28);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 116LL;
      goto LABEL_42;
    }
    v76 = 0LL;
    v29 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v74,
            &v76);
    v5 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x77,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v29);
LABEL_21:
      v33 = &v76;
LABEL_50:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v33);
      goto LABEL_51;
    }
    v30 = v77;
    v75 = 0LL;
    v31 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v77 + 176LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v75);
    v32 = v31(v30, v76, &v75);
    v5 = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7A,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v32);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v75);
      goto LABEL_21;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v75);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v76);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v74);
    v34 = *a1;
    v74 = 0LL;
    v35 = v34[9];
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v74);
    v83 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v82, L"action", 7u, 6u);
    v15 = v35((struct Windows::Data::Xml::Dom::IXmlDocument *)a1, v83, (__int64 *)&v74);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 128LL;
      goto LABEL_42;
    }
    v36 = v74;
    v37 = *v74;
    v83 = 0LL;
    v38 = v37[8];
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v82, L"foreground", 0xBu, 0xAu);
    v39 = v83;
    v85 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"activationType", 0xFu, 0xEu);
    v15 = v38(v36, v85, (__int64 *)v39);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 129LL;
      goto LABEL_42;
    }
    v41 = v74;
    v42 = (*v74)[8];
    v43 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                       &hstringHeader,
                       (const WCHAR **)off_18047E920,
                       v40)[1].Reserved.Reserved1;
    v83 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v82, L"arguments", 0xAu, 9u);
    v15 = v42(v41, v83, v43);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 130LL;
      goto LABEL_42;
    }
    v44 = v74;
    v45 = *v74;
    v83 = 0LL;
    v46 = v45[8];
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v82, &pszDefault, 1u, 0);
    v47 = v83;
    v85 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"content", 8u, 7u);
    v15 = v46(v44, v85, (__int64 *)v47);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 131LL;
      goto LABEL_42;
    }
    v75 = 0LL;
    v48 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v74,
            &v75);
    v5 = v48;
    if ( v48 < 0 )
    {
      v49 = 134LL;
LABEL_45:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v49,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v48);
LABEL_49:
      v33 = &v75;
      goto LABEL_50;
    }
    v50 = v77;
    v76 = 0LL;
    v51 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v77 + 176LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v76);
    v52 = v51(v50, v75, &v76);
    v5 = v52;
    if ( v52 >= 0 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v76);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v75);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v74);
      v54 = *a1;
      v74 = 0LL;
      v55 = v54[9];
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v74);
      v83 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v82, L"action", 7u, 6u);
      v15 = v55((struct Windows::Data::Xml::Dom::IXmlDocument *)a1, v83, (__int64 *)&v74);
      v5 = v15;
      if ( v15 < 0 )
      {
        v16 = 143LL;
        goto LABEL_42;
      }
      v56 = v74;
      v57 = *v74;
      v83 = 0LL;
      v58 = v57[8];
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v82, L"foreground", 0xBu, 0xAu);
      v59 = v83;
      v85 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"activationType", 0xFu, 0xEu);
      v15 = v58(v56, v85, (__int64 *)v59);
      v5 = v15;
      if ( v15 < 0 )
      {
        v16 = 144LL;
        goto LABEL_42;
      }
      v61 = v74;
      v62 = (*v74)[8];
      v63 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                         &hstringHeader,
                         (const WCHAR **)&off_18047E928,
                         v60)[1].Reserved.Reserved1;
      v83 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v82, L"arguments", 0xAu, 9u);
      v15 = v62(v61, v83, v63);
      v5 = v15;
      if ( v15 < 0 )
      {
        v16 = 145LL;
        goto LABEL_42;
      }
      v64 = v74;
      v65 = *v74;
      v83 = 0LL;
      v66 = v65[8];
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v82, &pszDefault, 1u, 0);
      v67 = v83;
      v85 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"content", 8u, 7u);
      v15 = v66(v64, v85, (__int64 *)v67);
      v5 = v15;
      if ( v15 < 0 )
      {
        v16 = 146LL;
        goto LABEL_42;
      }
      v75 = 0LL;
      v48 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
              &v74,
              &v75);
      v5 = v48;
      if ( v48 < 0 )
      {
        v49 = 149LL;
        goto LABEL_45;
      }
      v68 = v77;
      v76 = 0LL;
      v69 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v77 + 176LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v76);
      v52 = v69(v68, v75, &v76);
      v5 = v52;
      if ( v52 >= 0 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v76);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v75);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v74);
        v70 = v79;
        v81 = 0LL;
        v71 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v79 + 176LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v81);
        v72 = v71(v70, v77, &v81);
        v5 = v72;
        if ( v72 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9C,
            (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            (const char *)(unsigned int)v72);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v81);
        goto LABEL_55;
      }
      v53 = 152LL;
    }
    else
    {
      v53 = 137LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v53,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v52);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v76);
    goto LABEL_49;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x63,
    (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v4);
LABEL_58:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v80);
  return v5;
}
