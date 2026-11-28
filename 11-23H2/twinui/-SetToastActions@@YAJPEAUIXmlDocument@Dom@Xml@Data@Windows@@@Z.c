/*
 * XREFs of ?SetToastActions@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1803B83B8
 * Callers:
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z @ 0x1803B97F8 (-UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB38 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801DA94C (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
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
  __int64 *v17; // rcx
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall **v19)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v20)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v21; // rdi
  unsigned int v22; // r8d
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v24)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *Reserved1; // rdi
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall **v27)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v28)(_QWORD, GUID *, __int64 *); // rsi
  GUID *v29; // rdi
  int v30; // eax
  __int64 v31; // rbx
  __int64 (__fastcall *v32)(__int64, __int64, __int64 *); // rdi
  int v33; // eax
  __int64 (__fastcall **v34)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v35)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rbx
  int v36; // eax
  __int64 v37; // rdx
  __int64 (__fastcall ***v38)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall **v39)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v40)(_QWORD, GUID *, __int64 *); // rsi
  GUID *v41; // rdi
  unsigned int v42; // r8d
  __int64 (__fastcall ***v43)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v44)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v45; // rdi
  __int64 (__fastcall ***v46)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall **v47)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v48)(_QWORD, GUID *, __int64 *); // rsi
  GUID *v49; // rdi
  int v50; // eax
  __int64 v51; // rbx
  __int64 (__fastcall *v52)(__int64, __int64, __int64 *); // rdi
  int v53; // eax
  __int64 (__fastcall **v54)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v55)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rbx
  int v56; // eax
  __int64 v57; // rdx
  __int64 (__fastcall ***v58)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall **v59)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v60)(_QWORD, GUID *, __int64 *); // rsi
  GUID *v61; // rdi
  unsigned int v62; // r8d
  __int64 (__fastcall ***v63)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v64)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v65; // rdi
  __int64 (__fastcall ***v66)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall **v67)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v68)(_QWORD, GUID *, __int64 *); // rsi
  GUID *v69; // rdi
  int v70; // eax
  __int64 v71; // rbx
  __int64 (__fastcall *v72)(__int64, __int64, __int64 *); // rdi
  int v73; // eax
  __int64 v74; // rbx
  __int64 (__fastcall *v75)(__int64, _QWORD, __int64 *); // rdi
  int v76; // eax
  int v78[2]; // [rsp+20h] [rbp-89h] BYREF
  __int64 v79; // [rsp+28h] [rbp-81h] BYREF
  __int64 (__fastcall ***v80)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-79h] BYREF
  __int64 (__fastcall ***v81)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-71h] BYREF
  __int64 (__fastcall ***v82)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-69h] BYREF
  __int64 (__fastcall ***v83)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-61h] BYREF
  __int64 v84; // [rsp+50h] [rbp-59h] BYREF
  __int64 v85; // [rsp+58h] [rbp-51h] BYREF
  __int64 v86; // [rsp+60h] [rbp-49h] BYREF
  __int64 v87; // [rsp+68h] [rbp-41h] BYREF
  __int64 v88; // [rsp+70h] [rbp-39h] BYREF
  __int64 v89; // [rsp+78h] [rbp-31h] BYREF
  __int64 v90; // [rsp+80h] [rbp-29h] BYREF
  __int64 v91; // [rsp+88h] [rbp-21h] BYREF
  HSTRING_HEADER v92; // [rsp+90h] [rbp-19h] BYREF
  GUID *v93; // [rsp+A8h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp+7h] BYREF
  GUID *v95; // [rsp+C8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v1 = *a1;
  v90 = 0LL;
  v3 = *v1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v90);
  v4 = v3((struct Windows::Data::Xml::Dom::IXmlDocument *)a1, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v90);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = v90;
    v79 = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v90 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v79);
    v95 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"/toast", 7u, 6u);
    v8 = v7(v6, v95, &v79);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x66,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v8);
LABEL_60:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v79);
      goto LABEL_61;
    }
    v9 = *a1;
    v80 = 0LL;
    v10 = v9[9];
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v80);
    v95 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"actions", 8u, 7u);
    v11 = v10((struct Windows::Data::Xml::Dom::IXmlDocument *)a1, v95, (__int64 *)&v80);
    v5 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x69,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v11);
LABEL_59:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v80);
      goto LABEL_60;
    }
    *(_QWORD *)v78 = 0LL;
    v12 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v80,
            (__int64 *)v78);
    v5 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6C,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v12);
LABEL_58:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v78);
      goto LABEL_59;
    }
    v13 = *a1;
    v81 = 0LL;
    v14 = v13[9];
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v81);
    v95 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"action", 7u, 6u);
    v15 = v14((struct Windows::Data::Xml::Dom::IXmlDocument *)a1, v95, (__int64 *)&v81);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 113LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v15);
LABEL_12:
      v17 = (__int64 *)&v81;
LABEL_13:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v17);
      goto LABEL_58;
    }
    v18 = v81;
    v19 = *v81;
    v95 = 0LL;
    v20 = v19[8];
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"foreground", 0xBu, 0xAu);
    v21 = (__int64 *)v95;
    v93 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v92, L"activationType", 0xFu, 0xEu);
    v15 = v20(v18, v93, v21);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 114LL;
      goto LABEL_11;
    }
    v23 = v81;
    v24 = (*v81)[8];
    Reserved1 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                             &hstringHeader,
                             (const WCHAR **)off_180480DD0,
                             v22)[1].Reserved.Reserved1;
    v93 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v92, L"arguments", 0xAu, 9u);
    v15 = v24(v23, v93, Reserved1);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 115LL;
      goto LABEL_11;
    }
    v26 = v81;
    v27 = *v81;
    v93 = 0LL;
    v28 = v27[8];
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v92, &pszDefault, 1u, 0);
    v29 = v93;
    v95 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"content", 8u, 7u);
    v15 = v28(v26, v95, (__int64 *)v29);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 116LL;
      goto LABEL_11;
    }
    v84 = 0LL;
    v30 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v81,
            &v84);
    v5 = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x77,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v30);
LABEL_22:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v84);
      goto LABEL_12;
    }
    v31 = *(_QWORD *)v78;
    v87 = 0LL;
    v32 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(**(_QWORD **)v78 + 176LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v87);
    v33 = v32(v31, v84, &v87);
    v5 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7A,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v33);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v87);
      goto LABEL_22;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v87);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v84);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v81);
    v34 = *a1;
    v82 = 0LL;
    v35 = v34[9];
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v82);
    v93 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v92, L"action", 7u, 6u);
    v36 = v35((struct Windows::Data::Xml::Dom::IXmlDocument *)a1, v93, (__int64 *)&v82);
    v5 = v36;
    if ( v36 < 0 )
    {
      v37 = 128LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v37,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v36);
LABEL_28:
      v17 = (__int64 *)&v82;
      goto LABEL_13;
    }
    v38 = v82;
    v39 = *v82;
    v93 = 0LL;
    v40 = v39[8];
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v92, L"foreground", 0xBu, 0xAu);
    v41 = v93;
    v95 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"activationType", 0xFu, 0xEu);
    v36 = v40(v38, v95, (__int64 *)v41);
    v5 = v36;
    if ( v36 < 0 )
    {
      v37 = 129LL;
      goto LABEL_27;
    }
    v43 = v82;
    v44 = (*v82)[8];
    v45 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                       &hstringHeader,
                       (const WCHAR **)off_180480DC8,
                       v42)[1].Reserved.Reserved1;
    v93 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v92, L"arguments", 0xAu, 9u);
    v36 = v44(v43, v93, v45);
    v5 = v36;
    if ( v36 < 0 )
    {
      v37 = 130LL;
      goto LABEL_27;
    }
    v46 = v82;
    v47 = *v82;
    v93 = 0LL;
    v48 = v47[8];
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v92, &pszDefault, 1u, 0);
    v49 = v93;
    v95 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"content", 8u, 7u);
    v36 = v48(v46, v95, (__int64 *)v49);
    v5 = v36;
    if ( v36 < 0 )
    {
      v37 = 131LL;
      goto LABEL_27;
    }
    v85 = 0LL;
    v50 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v82,
            &v85);
    v5 = v50;
    if ( v50 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x86,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v50);
LABEL_37:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v85);
      goto LABEL_28;
    }
    v51 = *(_QWORD *)v78;
    v88 = 0LL;
    v52 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(**(_QWORD **)v78 + 176LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v88);
    v53 = v52(v51, v85, &v88);
    v5 = v53;
    if ( v53 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x89,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v53);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v88);
      goto LABEL_37;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v88);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v85);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v82);
    v54 = *a1;
    v83 = 0LL;
    v55 = v54[9];
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v83);
    v93 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v92, L"action", 7u, 6u);
    v56 = v55((struct Windows::Data::Xml::Dom::IXmlDocument *)a1, v93, (__int64 *)&v83);
    v5 = v56;
    if ( v56 >= 0 )
    {
      v58 = v83;
      v59 = *v83;
      v93 = 0LL;
      v60 = v59[8];
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v92, L"foreground", 0xBu, 0xAu);
      v61 = v93;
      v95 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"activationType", 0xFu, 0xEu);
      v56 = v60(v58, v95, (__int64 *)v61);
      v5 = v56;
      if ( v56 >= 0 )
      {
        v63 = v83;
        v64 = (*v83)[8];
        v65 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           &hstringHeader,
                           (const WCHAR **)off_180480DC0,
                           v62)[1].Reserved.Reserved1;
        v93 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v92, L"arguments", 0xAu, 9u);
        v56 = v64(v63, v93, v65);
        v5 = v56;
        if ( v56 >= 0 )
        {
          v66 = v83;
          v67 = *v83;
          v93 = 0LL;
          v68 = v67[8];
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v92, &pszDefault, 1u, 0);
          v69 = v93;
          v95 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"content", 8u, 7u);
          v56 = v68(v66, v95, (__int64 *)v69);
          v5 = v56;
          if ( v56 >= 0 )
          {
            v86 = 0LL;
            v70 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                    &v83,
                    &v86);
            v5 = v70;
            if ( v70 >= 0 )
            {
              v71 = *(_QWORD *)v78;
              v89 = 0LL;
              v72 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(**(_QWORD **)v78 + 176LL);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v89);
              v73 = v72(v71, v86, &v89);
              v5 = v73;
              if ( v73 >= 0 )
              {
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v89);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v86);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v83);
                v74 = v79;
                v91 = 0LL;
                v75 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v79 + 176LL);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v91);
                v76 = v75(v74, *(_QWORD *)v78, &v91);
                v5 = v76;
                if ( v76 < 0 )
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x9C,
                    (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                    (const char *)(unsigned int)v76);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v91);
                goto LABEL_58;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x98,
                (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                (const char *)(unsigned int)v73);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v89);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x95,
                (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                (const char *)(unsigned int)v70);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v86);
            goto LABEL_43;
          }
          v57 = 146LL;
        }
        else
        {
          v57 = 145LL;
        }
      }
      else
      {
        v57 = 144LL;
      }
    }
    else
    {
      v57 = 143LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v57,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v56);
LABEL_43:
    v17 = (__int64 *)&v83;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x63,
    (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v4);
LABEL_61:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v90);
  return v5;
}
