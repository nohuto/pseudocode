/*
 * XREFs of ?SetToastActions@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z
 * Callers:
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  __int64 (__fastcall **v33)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v34)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rbx
  int v35; // eax
  __int64 v36; // rdx
  __int64 (__fastcall ***v37)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall **v38)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v39)(_QWORD, GUID *, __int64 *); // rsi
  GUID *v40; // rdi
  __int64 (__fastcall ***v41)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v42)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v43; // rdi
  __int64 (__fastcall ***v44)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall **v45)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v46)(_QWORD, GUID *, __int64 *); // rsi
  GUID *v47; // rdi
  int v48; // eax
  __int64 v49; // rbx
  __int64 (__fastcall *v50)(__int64, __int64, __int64 *); // rdi
  int v51; // eax
  __int64 (__fastcall **v52)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v53)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rbx
  int v54; // eax
  __int64 v55; // rdx
  __int64 (__fastcall ***v56)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall **v57)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v58)(_QWORD, GUID *, __int64 *); // rsi
  GUID *v59; // rdi
  __int64 (__fastcall ***v60)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v61)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v62; // rdi
  __int64 (__fastcall ***v63)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall **v64)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v65)(_QWORD, GUID *, __int64 *); // rsi
  GUID *v66; // rdi
  int v67; // eax
  __int64 v68; // rbx
  __int64 (__fastcall *v69)(__int64, __int64, __int64 *); // rdi
  int v70; // eax
  __int64 v71; // rbx
  __int64 (__fastcall *v72)(__int64, _QWORD, __int64 *); // rdi
  int v73; // eax
  int v75[2]; // [rsp+20h] [rbp-89h] BYREF
  __int64 v76; // [rsp+28h] [rbp-81h] BYREF
  __int64 (__fastcall ***v77)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-79h] BYREF
  __int64 (__fastcall ***v78)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-71h] BYREF
  __int64 (__fastcall ***v79)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-69h] BYREF
  __int64 (__fastcall ***v80)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-61h] BYREF
  __int64 v81; // [rsp+50h] [rbp-59h] BYREF
  __int64 v82; // [rsp+58h] [rbp-51h] BYREF
  __int64 v83; // [rsp+60h] [rbp-49h] BYREF
  __int64 v84; // [rsp+68h] [rbp-41h] BYREF
  __int64 v85; // [rsp+70h] [rbp-39h] BYREF
  __int64 v86; // [rsp+78h] [rbp-31h] BYREF
  __int64 v87; // [rsp+80h] [rbp-29h] BYREF
  __int64 v88; // [rsp+88h] [rbp-21h] BYREF
  HSTRING_HEADER v89; // [rsp+90h] [rbp-19h] BYREF
  GUID *v90; // [rsp+A8h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp+7h] BYREF
  GUID *v92; // [rsp+C8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v1 = *a1;
  v87 = 0LL;
  v3 = *v1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v87);
  v4 = v3((struct Windows::Data::Xml::Dom::IXmlDocument *)a1, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v87);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = v87;
    v76 = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v87 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v76);
    v92 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"/toast", 7u, 6u);
    v8 = v7(v6, v92, &v76);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        102LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v8);
LABEL_60:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v76);
      goto LABEL_61;
    }
    v9 = *a1;
    v77 = 0LL;
    v10 = v9[9];
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v77);
    v92 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"actions", 8u, 7u);
    v11 = v10((struct Windows::Data::Xml::Dom::IXmlDocument *)a1, v92, (__int64 *)&v77);
    v5 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        105LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v11);
LABEL_59:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v77);
      goto LABEL_60;
    }
    *(_QWORD *)v75 = 0LL;
    v12 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v77,
            (__int64 *)v75);
    v5 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        108LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v12);
LABEL_58:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v75);
      goto LABEL_59;
    }
    v13 = *a1;
    v78 = 0LL;
    v14 = v13[9];
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v78);
    v92 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"action", 7u, 6u);
    v15 = v14((struct Windows::Data::Xml::Dom::IXmlDocument *)a1, v92, (__int64 *)&v78);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 113LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v15);
LABEL_12:
      v17 = (__int64 *)&v78;
LABEL_13:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v17);
      goto LABEL_58;
    }
    v18 = v78;
    v19 = *v78;
    v92 = 0LL;
    v20 = v19[8];
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"foreground", 0xBu, 0xAu);
    v21 = (__int64 *)v92;
    v90 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v89, L"activationType", 0xFu, 0xEu);
    v15 = v20(v18, v90, v21);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 114LL;
      goto LABEL_11;
    }
    v22 = v78;
    v23 = (*v78)[8];
    Reserved1 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                             &hstringHeader,
                             (const WCHAR **)off_180480DD0)[1].Reserved.Reserved1;
    v90 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v89, L"arguments", 0xAu, 9u);
    v15 = v23(v22, v90, Reserved1);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 115LL;
      goto LABEL_11;
    }
    v25 = v78;
    v26 = *v78;
    v90 = 0LL;
    v27 = v26[8];
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v89, &pszDefault, 1u, 0);
    v28 = v90;
    v92 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"content", 8u, 7u);
    v15 = v27(v25, v92, (__int64 *)v28);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 116LL;
      goto LABEL_11;
    }
    v81 = 0LL;
    v29 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v78,
            &v81);
    v5 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        119LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v29);
LABEL_22:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v81);
      goto LABEL_12;
    }
    v30 = *(_QWORD *)v75;
    v84 = 0LL;
    v31 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(**(_QWORD **)v75 + 176LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v84);
    v32 = v31(v30, v81, &v84);
    v5 = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        122LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v32);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v84);
      goto LABEL_22;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v84);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v81);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v78);
    v33 = *a1;
    v79 = 0LL;
    v34 = v33[9];
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v79);
    v90 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v89, L"action", 7u, 6u);
    v35 = v34((struct Windows::Data::Xml::Dom::IXmlDocument *)a1, v90, (__int64 *)&v79);
    v5 = v35;
    if ( v35 < 0 )
    {
      v36 = 128LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v36,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v35);
LABEL_28:
      v17 = (__int64 *)&v79;
      goto LABEL_13;
    }
    v37 = v79;
    v38 = *v79;
    v90 = 0LL;
    v39 = v38[8];
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v89, L"foreground", 0xBu, 0xAu);
    v40 = v90;
    v92 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"activationType", 0xFu, 0xEu);
    v35 = v39(v37, v92, (__int64 *)v40);
    v5 = v35;
    if ( v35 < 0 )
    {
      v36 = 129LL;
      goto LABEL_27;
    }
    v41 = v79;
    v42 = (*v79)[8];
    v43 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                       &hstringHeader,
                       (const WCHAR **)off_180480DC8)[1].Reserved.Reserved1;
    v90 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v89, L"arguments", 0xAu, 9u);
    v35 = v42(v41, v90, v43);
    v5 = v35;
    if ( v35 < 0 )
    {
      v36 = 130LL;
      goto LABEL_27;
    }
    v44 = v79;
    v45 = *v79;
    v90 = 0LL;
    v46 = v45[8];
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v89, &pszDefault, 1u, 0);
    v47 = v90;
    v92 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"content", 8u, 7u);
    v35 = v46(v44, v92, (__int64 *)v47);
    v5 = v35;
    if ( v35 < 0 )
    {
      v36 = 131LL;
      goto LABEL_27;
    }
    v82 = 0LL;
    v48 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v79,
            &v82);
    v5 = v48;
    if ( v48 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        134LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v48);
LABEL_37:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v82);
      goto LABEL_28;
    }
    v49 = *(_QWORD *)v75;
    v85 = 0LL;
    v50 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(**(_QWORD **)v75 + 176LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v85);
    v51 = v50(v49, v82, &v85);
    v5 = v51;
    if ( v51 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        137LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v51);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v85);
      goto LABEL_37;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v85);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v82);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v79);
    v52 = *a1;
    v80 = 0LL;
    v53 = v52[9];
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v80);
    v90 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v89, L"action", 7u, 6u);
    v54 = v53((struct Windows::Data::Xml::Dom::IXmlDocument *)a1, v90, (__int64 *)&v80);
    v5 = v54;
    if ( v54 >= 0 )
    {
      v56 = v80;
      v57 = *v80;
      v90 = 0LL;
      v58 = v57[8];
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v89, L"foreground", 0xBu, 0xAu);
      v59 = v90;
      v92 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"activationType", 0xFu, 0xEu);
      v54 = v58(v56, v92, (__int64 *)v59);
      v5 = v54;
      if ( v54 >= 0 )
      {
        v60 = v80;
        v61 = (*v80)[8];
        v62 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           &hstringHeader,
                           (const WCHAR **)off_180480DC0)[1].Reserved.Reserved1;
        v90 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v89, L"arguments", 0xAu, 9u);
        v54 = v61(v60, v90, v62);
        v5 = v54;
        if ( v54 >= 0 )
        {
          v63 = v80;
          v64 = *v80;
          v90 = 0LL;
          v65 = v64[8];
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v89, &pszDefault, 1u, 0);
          v66 = v90;
          v92 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"content", 8u, 7u);
          v54 = v65(v63, v92, (__int64 *)v66);
          v5 = v54;
          if ( v54 >= 0 )
          {
            v83 = 0LL;
            v67 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                    &v80,
                    &v83);
            v5 = v67;
            if ( v67 >= 0 )
            {
              v68 = *(_QWORD *)v75;
              v86 = 0LL;
              v69 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(**(_QWORD **)v75 + 176LL);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v86);
              v70 = v69(v68, v83, &v86);
              v5 = v70;
              if ( v70 >= 0 )
              {
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v86);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v83);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v80);
                v71 = v76;
                v88 = 0LL;
                v72 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v76 + 176LL);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v88);
                v73 = v72(v71, *(_QWORD *)v75, &v88);
                v5 = v73;
                if ( v73 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    156LL,
                    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                    (const char *)(unsigned int)v73);
                }
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v88);
                goto LABEL_58;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                152LL,
                (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                (const char *)(unsigned int)v70);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v86);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                149LL,
                (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                (const char *)(unsigned int)v67);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v83);
            goto LABEL_43;
          }
          v55 = 146LL;
        }
        else
        {
          v55 = 145LL;
        }
      }
      else
      {
        v55 = 144LL;
      }
    }
    else
    {
      v55 = 143LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v55,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v54);
LABEL_43:
    v17 = (__int64 *)&v80;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    99LL,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v4);
LABEL_61:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v87);
  return v5;
}
