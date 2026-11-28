/*
 * XREFs of ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z @ 0x1803B97F8
 * Callers:
 *     ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z @ 0x1803B7088 (-CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRIN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180037D20 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015672C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x1801852B0 (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801DA8BC (--$ActivateInstance@V-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Wi.c)
 *     ??$?0$04@StringReference@Internal@Windows@@QEAA@AEAY04$$CBG@Z @ 0x1802E1654 (--$-0$04@StringReference@Internal@Windows@@QEAA@AEAY04$$CBG@Z.c)
 *     ??$?0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z @ 0x1802E16AC (--$-0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1803B2B10 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?CreateAndAppendTextNode@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Windows@@PEAPEAU23456@@Z @ 0x1803B6EE4 (-CreateAndAppendTextNode@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Windows@@PEAPEAU23456@@Z.c)
 *     ?SetNodeAttribute@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x1803B80F0 (-SetNodeAttribute@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEBG1@Z.c)
 *     ?SetToastActions@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1803B83B8 (-SetToastActions@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x1803B8DB8 (-SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z.c)
 *     ?SetToastTemplateToToastGeneric@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1803B91BC (-SetToastTemplateToToastGeneric@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 */

__int64 __fastcall UpdateToastTemplateWithData(
        struct Windows::Data::Xml::Dom::IXmlDocument *a1,
        HSTRING *a2,
        HSTRING a3,
        char a4)
{
  HSTRING v6; // rsi
  const unsigned __int16 *StringRawBuffer; // r12
  const unsigned __int16 *v8; // r13
  struct Windows::Data::Xml::Dom::IXmlNode *v9; // rax
  HSTRING v10; // rcx
  struct Windows::Data::Xml::Dom::IXmlNode *v11; // rdi
  unsigned __int16 *v12; // rax
  HSTRING v13; // rcx
  unsigned __int16 *v14; // rax
  HSTRING v15; // rcx
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rax
  __int64 (__fastcall *v19)(struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, __int64 *); // rbx
  HSTRING *v20; // rax
  int v21; // eax
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rbx
  unsigned int v25; // esi
  __int64 (__fastcall *v26)(__int64, _QWORD, struct Windows::Data::Xml::Dom::IXmlNode **); // rdi
  int appended; // eax
  __int64 v28; // rdx
  int v29; // eax
  struct Windows::Data::Xml::Dom::IXmlNode *v30; // rbx
  struct Windows::Data::Xml::Dom::IXmlNode **v31; // r8
  __int64 v32; // rbx
  __int64 (__fastcall *v33)(__int64, _QWORD, struct Windows::Data::Xml::Dom::IXmlNode **); // rdi
  int v34; // eax
  int v35; // eax
  struct Windows::Data::Xml::Dom::IXmlNode *v36; // rbx
  struct Windows::Data::Xml::Dom::IXmlNode **v37; // r8
  unsigned __int16 *v38; // r12
  int v39; // eax
  __int64 *v40; // rax
  int v41; // eax
  unsigned __int16 *v42; // rbx
  __int64 (__fastcall *v43)(unsigned __int16 *, HSTRING, int *); // rdi
  int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // rbx
  __int64 (__fastcall *v47)(__int64, HSTRING, HSTRING); // rdi
  __int64 v48; // rbx
  __int64 (__fastcall *v49)(__int64, HSTRING, HSTRING); // rsi
  HSTRING v50; // rdi
  const WCHAR *v51; // rdx
  __int64 v52; // rbx
  __int64 (__fastcall *v53)(__int64, HSTRING, HSTRING); // rsi
  HSTRING v54; // rdi
  __int64 v55; // rbx
  const WCHAR *v56; // rdx
  __int64 (__fastcall *v57)(__int64, HSTRING, HSTRING); // rsi
  HSTRING v58; // rdi
  __int64 v59; // rbx
  __int64 (__fastcall *v60)(__int64, GUID *, unsigned __int64 *); // rdi
  int v61; // eax
  int v62; // eax
  __int64 (__fastcall **v63)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, unsigned __int16 **); // rax
  __int64 (__fastcall *v64)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, unsigned __int16 **); // rbx
  int v65; // eax
  unsigned __int16 *v66; // rbx
  __int64 (__fastcall *v67)(unsigned __int16 *, HSTRING, struct Windows::Data::Xml::Dom::IXmlNode **); // rdi
  HSTRING *v68; // rax
  int v69; // eax
  const WCHAR *v70; // rax
  int v71; // eax
  int v73[2]; // [rsp+20h] [rbp-89h] BYREF
  unsigned __int64 v74; // [rsp+28h] [rbp-81h] BYREF
  unsigned __int16 *v75; // [rsp+30h] [rbp-79h] BYREF
  char v76; // [rsp+38h] [rbp-71h]
  struct Windows::Data::Xml::Dom::IXmlNode *v77; // [rsp+40h] [rbp-69h] BYREF
  unsigned __int16 *v78; // [rsp+48h] [rbp-61h] BYREF
  HSTRING string; // [rsp+50h] [rbp-59h] BYREF
  struct Windows::Data::Xml::Dom::IXmlNode *v80; // [rsp+58h] [rbp-51h] BYREF
  __int64 v81; // [rsp+60h] [rbp-49h] BYREF
  unsigned int v82; // [rsp+68h] [rbp-41h] BYREF
  unsigned __int16 *v83; // [rsp+70h] [rbp-39h]
  HSTRING *v84; // [rsp+78h] [rbp-31h]
  HSTRING v85[4]; // [rsp+80h] [rbp-29h] BYREF
  HSTRING v86[4]; // [rsp+A0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v84 = a2;
  v76 = a4;
  string = a3;
  v6 = a3;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*a2, 0LL);
  v8 = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2[1], 0LL);
  v9 = (struct Windows::Data::Xml::Dom::IXmlNode *)WindowsGetStringRawBuffer(a2[2], 0LL);
  v10 = a2[3];
  v11 = v9;
  v80 = v9;
  v12 = (unsigned __int16 *)WindowsGetStringRawBuffer(v10, 0LL);
  v13 = a2[4];
  v78 = v12;
  v14 = (unsigned __int16 *)WindowsGetStringRawBuffer(v13, 0LL);
  v15 = a2[6];
  v75 = v14;
  v83 = (unsigned __int16 *)WindowsGetStringRawBuffer(v15, 0LL);
  v16 = SetToastTemplateToToastGeneric(a1);
  v17 = v16;
  if ( v16 >= 0 )
  {
    v18 = *(_QWORD *)a1;
    v81 = 0LL;
    v19 = *(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, __int64 *))(v18 + 128);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v81);
    v20 = Windows::Internal::StringReference::StringReference(v86, L"text");
    v21 = v19(a1, *v20, &v81);
    v17 = v21;
    if ( v21 < 0 )
    {
      v22 = 210LL;
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v21);
      goto LABEL_76;
    }
    v23 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v81 + 48LL))(v81, &v82);
    if ( v23 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD3,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v23);
      goto LABEL_23;
    }
    if ( v82 )
    {
      v24 = v81;
      v25 = 0;
      v77 = 0LL;
      v26 = *(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v81 + 56LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v77);
      appended = v26(v24, 0LL, &v77);
      v17 = appended;
      if ( appended < 0 )
      {
        v28 = 215LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v28,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)appended);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v77);
LABEL_76:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v81);
        return v17;
      }
      v29 = StringCchLengthW(StringRawBuffer, 0x7FFFFFFFLL, &v74);
      if ( v29 >= 0 )
      {
        if ( v74 )
        {
          v30 = v77;
          Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)v85,
            (const WCHAR *)StringRawBuffer);
          appended = CreateAndAppendTextNode(v85[0], v30, v31);
          v17 = appended;
          if ( appended < 0 )
          {
            v28 = 219LL;
            goto LABEL_10;
          }
          v25 = 1;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xD9,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v29);
      }
      if ( v82 > v25 )
      {
        v32 = v81;
        v33 = *(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v81 + 56LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v77);
        appended = v33(v32, v25, &v77);
        v17 = appended;
        if ( appended < 0 )
        {
          v28 = 225LL;
          goto LABEL_10;
        }
        v34 = StringCchLengthW(v8, 0x7FFFFFFFLL, &v74);
        if ( v34 >= 0 )
        {
          if ( v74 )
          {
            v36 = v77;
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)v85,
              (const WCHAR *)v8);
            appended = CreateAndAppendTextNode(v85[0], v36, v37);
            v17 = appended;
            if ( appended < 0 )
            {
              v28 = 229LL;
              goto LABEL_10;
            }
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xE3,
            (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            (const char *)(unsigned int)v34);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v77);
      v11 = v80;
      v6 = string;
    }
LABEL_23:
    v35 = StringCchLengthW((const unsigned __int16 *)v11, 260LL, &v74);
    if ( v35 >= 0 )
    {
      if ( v74 )
      {
        v21 = SetToastImageSrc(a1, (char *)v11, (const WCHAR *)v78);
        v17 = v21;
        if ( v21 < 0 )
        {
          v22 = 236LL;
          goto LABEL_34;
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xEA,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v35);
    }
    if ( v76 )
    {
      v21 = SetToastActions((__int64 (__fastcall ***)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *))a1);
      v17 = v21;
      if ( v21 < 0 )
      {
        v22 = 242LL;
        goto LABEL_34;
      }
    }
    v38 = v75;
    v39 = StringCchLengthW(v75, 260LL, &v74);
    if ( v39 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x101,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v39);
LABEL_75:
      v17 = 0;
      goto LABEL_76;
    }
    if ( !v74 || WindowsIsStringEmpty(v6) )
      goto LABEL_75;
    v75 = 0LL;
    v40 = (__int64 *)Windows::Internal::StringReference::StringReference(v86, L"Windows.Data.Xml.Dom.XmlDocument");
    v41 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>>(
            *v40,
            (__int64 *)&v75);
    v17 = v41;
    if ( v41 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x106,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v41);
LABEL_41:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v75);
      goto LABEL_76;
    }
    v42 = v75;
    *(_QWORD *)v73 = 0LL;
    v43 = *(__int64 (__fastcall **)(unsigned __int16 *, HSTRING, int *))(*(_QWORD *)v75 + 72LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v73);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v85,
      (const WCHAR *)L"LaunchDetails");
    v44 = v43(v42, v85[0], v73);
    v17 = v44;
    if ( v44 < 0 )
    {
      v45 = 264LL;
LABEL_44:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v45,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v44);
LABEL_45:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v73);
      goto LABEL_41;
    }
    v46 = *(_QWORD *)v73;
    v47 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING))(**(_QWORD **)v73 + 64LL);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v85, L"creativeId");
    v44 = v47(v46, v85[0], v6);
    v17 = v44;
    if ( v44 < 0 )
    {
      v45 = 265LL;
      goto LABEL_44;
    }
    v48 = *(_QWORD *)v73;
    v49 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING))(**(_QWORD **)v73 + 64LL);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v85,
      (const WCHAR *)v38);
    v50 = v85[0];
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v86,
      (const WCHAR *)L"activationUri");
    v44 = v49(v48, v86[0], v50);
    v17 = v44;
    if ( v44 < 0 )
    {
      v45 = 266LL;
      goto LABEL_44;
    }
    v51 = &pszDefault;
    v52 = *(_QWORD *)v73;
    if ( v83 )
      v51 = (const WCHAR *)v83;
    v53 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING))(**(_QWORD **)v73 + 64LL);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v86, v51);
    v54 = v86[0];
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v85,
      (const WCHAR *)L"eventTrackingUri");
    v44 = v53(v52, v85[0], v54);
    v17 = v44;
    if ( v44 < 0 )
    {
      v45 = 272LL;
      goto LABEL_44;
    }
    v55 = *(_QWORD *)v73;
    v56 = L"1";
    v57 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING))(**(_QWORD **)v73 + 64LL);
    if ( (*((_BYTE *)v84 + 44) & 1) != 0 )
      v56 = (const WCHAR *)L"0";
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v86, v56);
    v58 = v86[0];
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v85,
      (const WCHAR *)L"isBubble");
    v44 = v57(v55, v85[0], v58);
    v17 = v44;
    if ( v44 < 0 )
    {
      v45 = 274LL;
      goto LABEL_44;
    }
    v59 = *(_QWORD *)v73;
    v74 = 0LL;
    v60 = ***(__int64 (__fastcall ****)(__int64, GUID *, unsigned __int64 *))v73;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v74);
    v61 = v60(v59, &GUID_5cc5b382_e6dd_4991_abef_06d8d2e7bd0c, &v74);
    v17 = v61;
    if ( v61 >= 0 )
    {
      string = 0LL;
      v62 = (*(__int64 (__fastcall **)(unsigned __int64, HSTRING *))(*(_QWORD *)v74 + 48LL))(v74, &string);
      v17 = v62;
      if ( v62 >= 0 )
      {
        v63 = *(__int64 (__fastcall ***)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, unsigned __int16 **))a1;
        v78 = 0LL;
        v64 = *v63;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v78);
        v65 = v64(a1, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v78);
        v17 = v65;
        if ( v65 >= 0 )
        {
          v66 = v78;
          v80 = 0LL;
          v67 = *(__int64 (__fastcall **)(unsigned __int16 *, HSTRING, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v78 + 48LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v80);
          v68 = Windows::Internal::StringReference::StringReference(v86, L"toast");
          v69 = v67(v66, *v68, &v80);
          v17 = v69;
          if ( v69 >= 0 )
          {
            v70 = WindowsGetStringRawBuffer(string, 0LL);
            v71 = SetNodeAttribute(
                    (__int64 (__fastcall ***)(struct Windows::Data::Xml::Dom::IXmlNode *, GUID *, __int64 *))v80,
                    L"launch",
                    v70);
            v17 = v71;
            if ( v71 >= 0 )
            {
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v80);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v78);
              if ( string )
                WindowsDeleteString(string);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v74);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v73);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v75);
              goto LABEL_75;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x11F,
              (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
              (const char *)(unsigned int)v71);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v80);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v78);
            if ( string )
              WindowsDeleteString(string);
            goto LABEL_60;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11E,
            (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            (const char *)(unsigned int)v69);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v80);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11C,
            (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            (const char *)(unsigned int)v65);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v78);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x118,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v62);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x116,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v61);
    }
LABEL_60:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v74);
    goto LABEL_45;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xCF,
    (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v16);
  return v17;
}
