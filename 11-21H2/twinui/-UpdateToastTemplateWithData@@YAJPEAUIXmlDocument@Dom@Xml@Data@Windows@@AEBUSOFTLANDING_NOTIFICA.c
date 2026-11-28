/*
 * XREFs of ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z @ 0x1803BD02C
 * Callers:
 *     ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z @ 0x1803BA9B4 (-CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRIN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18003F220 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x180153FB8 (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1801824F0 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801BE6F4 (--$ActivateInstance@V-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Wi.c)
 *     ??$?0$04@StringReference@Internal@Windows@@QEAA@AEAY04$$CBG@Z @ 0x1802ED5D8 (--$-0$04@StringReference@Internal@Windows@@QEAA@AEAY04$$CBG@Z.c)
 *     ??$?0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z @ 0x1802ED630 (--$-0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z.c)
 *     ?CreateAndAppendTextNode@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Windows@@PEAPEAU23456@@Z @ 0x1803BA82C (-CreateAndAppendTextNode@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Windows@@PEAPEAU23456@@Z.c)
 *     ?SetNodeAttribute@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x1803BB9D4 (-SetNodeAttribute@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEBG1@Z.c)
 *     ?SetToastActions@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1803BBC9C (-SetToastActions@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x1803BC624 (-SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z.c)
 *     ?SetToastTemplateToToastGeneric@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1803BCA28 (-SetToastTemplateToToastGeneric@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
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
  PCWSTR v9; // rax
  HSTRING v10; // rcx
  const unsigned __int16 *v11; // rdi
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
  __int64 v42; // rbx
  __int64 (__fastcall *v43)(__int64, HSTRING, struct Windows::Data::Xml::Dom::IXmlNode **); // rdi
  int v44; // eax
  __int64 v45; // rdx
  struct Windows::Data::Xml::Dom::IXmlNode *v46; // rbx
  __int64 (__fastcall *v47)(struct Windows::Data::Xml::Dom::IXmlNode *, HSTRING, HSTRING); // rdi
  struct Windows::Data::Xml::Dom::IXmlNode *v48; // rbx
  __int64 (__fastcall *v49)(struct Windows::Data::Xml::Dom::IXmlNode *, HSTRING, HSTRING); // rsi
  HSTRING v50; // rdi
  const WCHAR *v51; // rdx
  struct Windows::Data::Xml::Dom::IXmlNode *v52; // rbx
  __int64 (__fastcall *v53)(struct Windows::Data::Xml::Dom::IXmlNode *, HSTRING, HSTRING); // rsi
  HSTRING v54; // rdi
  struct Windows::Data::Xml::Dom::IXmlNode *v55; // rbx
  const WCHAR *v56; // rdx
  __int64 (__fastcall *v57)(struct Windows::Data::Xml::Dom::IXmlNode *, HSTRING, HSTRING); // rsi
  HSTRING v58; // rdi
  struct Windows::Data::Xml::Dom::IXmlNode *v59; // rbx
  __int64 (__fastcall *v60)(struct Windows::Data::Xml::Dom::IXmlNode *, GUID *, unsigned __int16 **); // rdi
  int v61; // eax
  int v62; // eax
  __int64 (__fastcall **v63)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, unsigned __int16 **); // rax
  __int64 (__fastcall *v64)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, unsigned __int16 **); // rbx
  int v65; // eax
  unsigned __int16 *v66; // rbx
  __int64 (__fastcall *v67)(unsigned __int16 *, HSTRING, struct Windows::Data::Xml::Dom::IXmlNode **); // rdi
  HSTRING *v68; // rax
  int v69; // eax
  __int64 v70; // rdx
  const WCHAR *v71; // rax
  struct Windows::Data::Xml::Dom::IXmlNode *v73; // [rsp+20h] [rbp-79h] BYREF
  char v74; // [rsp+28h] [rbp-71h]
  struct Windows::Data::Xml::Dom::IXmlNode *v75; // [rsp+30h] [rbp-69h] BYREF
  unsigned __int16 *v76; // [rsp+38h] [rbp-61h] BYREF
  unsigned __int16 *v77; // [rsp+40h] [rbp-59h] BYREF
  __int64 v78; // [rsp+48h] [rbp-51h] BYREF
  HSTRING string; // [rsp+50h] [rbp-49h] BYREF
  const unsigned __int16 *v80; // [rsp+58h] [rbp-41h] BYREF
  unsigned int v81; // [rsp+60h] [rbp-39h] BYREF
  unsigned __int16 *v82; // [rsp+68h] [rbp-31h]
  HSTRING *v83; // [rsp+70h] [rbp-29h]
  HSTRING v84[4]; // [rsp+78h] [rbp-21h] BYREF
  HSTRING v85[4]; // [rsp+98h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v83 = a2;
  v74 = a4;
  string = a3;
  v6 = a3;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*a2, 0LL);
  v8 = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2[1], 0LL);
  v9 = WindowsGetStringRawBuffer(a2[2], 0LL);
  v10 = a2[3];
  v11 = (const unsigned __int16 *)v9;
  v80 = (const unsigned __int16 *)v9;
  v12 = (unsigned __int16 *)WindowsGetStringRawBuffer(v10, 0LL);
  v13 = a2[4];
  v77 = v12;
  v14 = (unsigned __int16 *)WindowsGetStringRawBuffer(v13, 0LL);
  v15 = a2[6];
  v76 = v14;
  v82 = (unsigned __int16 *)WindowsGetStringRawBuffer(v15, 0LL);
  v16 = SetToastTemplateToToastGeneric(a1);
  v17 = v16;
  if ( v16 >= 0 )
  {
    v18 = *(_QWORD *)a1;
    v78 = 0LL;
    v19 = *(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, __int64 *))(v18 + 128);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v78);
    v20 = Windows::Internal::StringReference::StringReference(v85, L"text");
    v21 = v19(a1, *v20, &v78);
    v17 = v21;
    if ( v21 < 0 )
    {
      v22 = 210LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v21);
LABEL_77:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v78);
      return v17;
    }
    v23 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v78 + 48LL))(v78, &v81);
    if ( v23 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD3,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v23);
      goto LABEL_22;
    }
    if ( v81 )
    {
      v24 = v78;
      v25 = 0;
      v73 = 0LL;
      v26 = *(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v78 + 56LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v73);
      appended = v26(v24, 0LL, &v73);
      v17 = appended;
      if ( appended < 0 )
      {
        v28 = 215LL;
LABEL_31:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v28,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)appended);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v73);
        goto LABEL_77;
      }
      v29 = StringCchLengthW(StringRawBuffer, 0x7FFFFFFFLL, (unsigned __int64 *)&v75);
      if ( v29 >= 0 )
      {
        if ( v75 )
        {
          v30 = v73;
          Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)v84,
            (const WCHAR *)StringRawBuffer);
          appended = CreateAndAppendTextNode(v84[0], v30, v31);
          v17 = appended;
          if ( appended < 0 )
          {
            v28 = 219LL;
            goto LABEL_31;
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
      if ( v81 > v25 )
      {
        v32 = v78;
        v33 = *(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v78 + 56LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v73);
        appended = v33(v32, v25, &v73);
        v17 = appended;
        if ( appended < 0 )
        {
          v28 = 225LL;
          goto LABEL_31;
        }
        v34 = StringCchLengthW(v8, 0x7FFFFFFFLL, (unsigned __int64 *)&v75);
        if ( v34 >= 0 )
        {
          if ( v75 )
          {
            v36 = v73;
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)v84,
              (const WCHAR *)v8);
            appended = CreateAndAppendTextNode(v84[0], v36, v37);
            v17 = appended;
            if ( appended < 0 )
            {
              v28 = 229LL;
              goto LABEL_31;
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
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v73);
      v11 = v80;
      v6 = string;
    }
LABEL_22:
    v35 = StringCchLengthW(v11, 260LL, (unsigned __int64 *)&v75);
    if ( v35 >= 0 )
    {
      if ( v75 )
      {
        v21 = SetToastImageSrc(a1, v11, (const WCHAR *)v77);
        v17 = v21;
        if ( v21 < 0 )
        {
          v22 = 236LL;
          goto LABEL_27;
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
    if ( v74 )
    {
      v21 = SetToastActions((__int64 (__fastcall ***)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *))a1);
      v17 = v21;
      if ( v21 < 0 )
      {
        v22 = 242LL;
        goto LABEL_27;
      }
    }
    v38 = v76;
    v39 = StringCchLengthW(v76, 260LL, (unsigned __int64 *)&v75);
    if ( v39 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x101,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v39);
LABEL_76:
      v17 = 0;
      goto LABEL_77;
    }
    if ( !v75 || WindowsIsStringEmpty(v6) )
      goto LABEL_76;
    v80 = 0LL;
    v40 = (__int64 *)Windows::Internal::StringReference::StringReference(v85, L"Windows.Data.Xml.Dom.XmlDocument");
    v41 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>>(
            *v40,
            (__int64 *)&v80);
    v17 = v41;
    if ( v41 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x106,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v41);
LABEL_72:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v80);
      goto LABEL_77;
    }
    v42 = (__int64)v80;
    v73 = 0LL;
    v43 = *(__int64 (__fastcall **)(__int64, HSTRING, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v80 + 72LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v73);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v84,
      (const WCHAR *)L"LaunchDetails");
    v44 = v43(v42, v84[0], &v73);
    v17 = v44;
    if ( v44 >= 0 )
    {
      v46 = v73;
      v47 = *(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlNode *, HSTRING, HSTRING))(*(_QWORD *)v73 + 64LL);
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v84, L"creativeId");
      v44 = v47(v46, v84[0], v6);
      v17 = v44;
      if ( v44 >= 0 )
      {
        v48 = v73;
        v49 = *(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlNode *, HSTRING, HSTRING))(*(_QWORD *)v73 + 64LL);
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v84,
          (const WCHAR *)v38);
        v50 = v84[0];
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v85,
          (const WCHAR *)L"activationUri");
        v44 = v49(v48, v85[0], v50);
        v17 = v44;
        if ( v44 >= 0 )
        {
          v51 = &pszDefault;
          v52 = v73;
          if ( v82 )
            v51 = (const WCHAR *)v82;
          v53 = *(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlNode *, HSTRING, HSTRING))(*(_QWORD *)v73 + 64LL);
          Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v85, v51);
          v54 = v85[0];
          Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)v84,
            (const WCHAR *)L"eventTrackingUri");
          v44 = v53(v52, v84[0], v54);
          v17 = v44;
          if ( v44 >= 0 )
          {
            v55 = v73;
            v56 = L"1";
            v57 = *(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlNode *, HSTRING, HSTRING))(*(_QWORD *)v73 + 64LL);
            if ( (*((_BYTE *)v83 + 44) & 1) != 0 )
              v56 = (const WCHAR *)L"0";
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v85, v56);
            v58 = v85[0];
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)v84,
              (const WCHAR *)L"isBubble");
            v44 = v57(v55, v84[0], v58);
            v17 = v44;
            if ( v44 >= 0 )
            {
              v59 = v73;
              v77 = 0LL;
              v60 = **(__int64 (__fastcall ***)(struct Windows::Data::Xml::Dom::IXmlNode *, GUID *, unsigned __int16 **))v73;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v77);
              v61 = v60(v59, &GUID_5cc5b382_e6dd_4991_abef_06d8d2e7bd0c, &v77);
              v17 = v61;
              if ( v61 >= 0 )
              {
                string = 0LL;
                v62 = (*(__int64 (__fastcall **)(unsigned __int16 *, HSTRING *))(*(_QWORD *)v77 + 48LL))(v77, &string);
                v17 = v62;
                if ( v62 >= 0 )
                {
                  v63 = *(__int64 (__fastcall ***)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, unsigned __int16 **))a1;
                  v76 = 0LL;
                  v64 = *v63;
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v76);
                  v65 = v64(a1, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v76);
                  v17 = v65;
                  if ( v65 >= 0 )
                  {
                    v66 = v76;
                    v75 = 0LL;
                    v67 = *(__int64 (__fastcall **)(unsigned __int16 *, HSTRING, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v76 + 48LL);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v75);
                    v68 = Windows::Internal::StringReference::StringReference(v85, L"toast");
                    v69 = v67(v66, *v68, &v75);
                    v17 = v69;
                    if ( v69 >= 0 )
                    {
                      v71 = WindowsGetStringRawBuffer(string, 0LL);
                      v69 = SetNodeAttribute(
                              (__int64 (__fastcall ***)(struct Windows::Data::Xml::Dom::IXmlNode *, GUID *, __int64 *))v75,
                              L"launch",
                              v71);
                      v17 = v69;
                      if ( v69 >= 0 )
                      {
                        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v75);
                        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v76);
                        if ( string )
                          WindowsDeleteString(string);
                        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v77);
                        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v73);
                        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v80);
                        goto LABEL_76;
                      }
                      v70 = 287LL;
                    }
                    else
                    {
                      v70 = 286LL;
                    }
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)v70,
                      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                      (const char *)(unsigned int)v69);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v75);
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x11C,
                      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                      (const char *)(unsigned int)v65);
                  }
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v76);
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x118,
                    (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                    (const char *)(unsigned int)v62);
                }
                if ( string )
                  WindowsDeleteString(string);
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x116,
                  (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                  (const char *)(unsigned int)v61);
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v77);
              goto LABEL_71;
            }
            v45 = 274LL;
          }
          else
          {
            v45 = 272LL;
          }
        }
        else
        {
          v45 = 266LL;
        }
      }
      else
      {
        v45 = 265LL;
      }
    }
    else
    {
      v45 = 264LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v45,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v44);
LABEL_71:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v73);
    goto LABEL_72;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xCF,
    (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v16);
  return v17;
}
