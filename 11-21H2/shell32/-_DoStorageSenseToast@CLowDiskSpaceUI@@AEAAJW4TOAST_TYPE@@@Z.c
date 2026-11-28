/*
 * XREFs of ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x1802819FC
 * Callers:
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x180281450 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJ_K0@Z @ 0x18028355C (-_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJ_K0@Z.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z @ 0x18028375C (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180012DF0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180012E60 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A2090 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801F9A94 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$As@UIToastNotification2@Notifications@UI@Windows@@@?$ComPtr@UIToastNotification@Notifications@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIToastNotification2@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18027D2CC (--$As@UIToastNotification2@Notifications@UI@Windows@@@-$ComPtr@UIToastNotification@Notifications.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18027D328 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18027D384 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$As@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18027D3E0 (--$As@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18027D620 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18027D664 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 */

// Hidden C++ exception states: #wind=292
__int64 __fastcall CLowDiskSpaceUI::_DoStorageSenseToast(__int64 a1, int a2)
{
  wchar_t **v2; // r14
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, PVOID, __int64 *); // rdi
  unsigned int v8; // r8d
  const wchar_t *v9; // rcx
  HSTRING_HEADER *v10; // rax
  int v11; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64, _QWORD); // rdi
  int v14; // eax
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v16)(_QWORD, GUID *, __int64 *); // rdi
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, _QWORD, _QWORD); // rdi
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, __int64, __int64); // rsi
  __int64 v23; // rdi
  unsigned __int16 *v24; // r13
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v26)(_QWORD, GUID *, __int64 *); // rdi
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, _QWORD, __int64 *); // rdi
  __int64 v31; // r8
  unsigned int v32; // esi
  unsigned int v33; // r15d
  int v34; // edi
  __int64 v35; // r8
  __int64 v36; // r8
  __int64 v37; // rdx
  unsigned int v38; // edx
  unsigned int v39; // edx
  unsigned __int64 v40; // r9
  __int64 (__fastcall ***v41)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v42)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int v43; // r8d
  HSTRING_HEADER *v44; // rax
  __int64 v45; // rbx
  __int64 (__fastcall *v46)(__int64, __int64, __int64 *); // rdi
  __int64 v47; // rbx
  __int64 (__fastcall *v48)(__int64, __int64, __int64 *); // rdi
  __int64 (__fastcall ***v49)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v50)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int v51; // r8d
  HSTRING_HEADER *v52; // rax
  __int64 v53; // rbx
  __int64 (__fastcall *v54)(__int64, __int64, __int64 *); // rdi
  __int64 (__fastcall ***v55)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v56)(_QWORD, GUID *, __int64 *); // rdi
  int v57; // eax
  __int64 v58; // rdx
  __int64 v59; // rbx
  __int64 (__fastcall *v60)(__int64, GUID *, GUID *); // rsi
  GUID *v61; // rdi
  unsigned int v62; // r8d
  __int64 v63; // rbx
  __int64 (__fastcall *v64)(__int64, GUID *, PVOID); // rsi
  PVOID v65; // rdi
  int v66; // eax
  __int64 v67; // rbx
  __int64 (__fastcall *v68)(__int64, GUID *, __int64); // rsi
  __int64 v69; // rdi
  __int64 v70; // rbx
  __int64 (__fastcall *v71)(__int64, GUID *, __int64); // rsi
  __int64 v72; // rdi
  __int64 (__fastcall *v73)(__int64, GUID *, __int64); // rsi
  __int64 v74; // rdi
  __int64 v75; // rbx
  __int64 (__fastcall *v76)(__int64, GUID *, __int64); // rsi
  __int64 v77; // rdi
  __int64 (__fastcall *v78)(__int64, GUID *, __int64); // rsi
  __int64 v79; // rdi
  __int64 v80; // rbx
  __int64 (__fastcall *v81)(__int64, GUID *, __int64); // rsi
  __int64 v82; // rdi
  __int64 v83; // rdi
  __int64 v84; // rbx
  __int64 (__fastcall *v85)(__int64, GUID *, __int64); // rsi
  __int64 v86; // rdi
  __int64 v87; // rbx
  __int64 (__fastcall *v88)(__int64, GUID *, __int64 *); // rdi
  __int64 (__fastcall ***v89)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v90)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall ***v91)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v92)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v93; // rbx
  __int64 (__fastcall *v94)(__int64, __int64, __int64 *); // rdi
  unsigned int v95; // r8d
  __int64 (__fastcall ***v96)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v97)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v98; // rdi
  __int64 (__fastcall ***v99)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v100)(_QWORD, GUID *, __int64 *); // rsi
  __int64 v101; // rdi
  unsigned int v102; // r8d
  __int64 (__fastcall ***v103)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v104)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v105; // rdi
  unsigned int v106; // r8d
  __int64 (__fastcall ***v107)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v108)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v109; // rdi
  __int64 (__fastcall ***v110)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v111)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v112; // rbx
  __int64 (__fastcall *v113)(__int64, __int64, __int64 *); // rdi
  unsigned int v114; // r8d
  __int64 (__fastcall ***v115)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v116)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v117; // rdi
  __int64 (__fastcall ***v118)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v119)(_QWORD, GUID *, __int64 *); // rsi
  __int64 v120; // rdi
  unsigned int v121; // r8d
  __int64 (__fastcall ***v122)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v123)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v124; // rdi
  unsigned int v125; // r8d
  __int64 (__fastcall ***v126)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v127)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v128; // rdi
  int v129; // eax
  __int64 v130; // rdx
  __int64 v131; // rbx
  __int64 (__fastcall *v132)(__int64, _QWORD, _QWORD); // rdi
  __int64 v133; // rbx
  __int64 (__fastcall *v134)(__int64, GUID *); // rdi
  unsigned int v135; // r8d
  __int64 v136; // rbx
  __int64 (__fastcall *v137)(__int64, PVOID); // rdi
  HSTRING_HEADER *v138; // rax
  unsigned __int16 v139; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING_HEADER v140; // [rsp+40h] [rbp-C8h] BYREF
  GUID *v141; // [rsp+58h] [rbp-B0h]
  unsigned __int16 *Reserved1; // [rsp+60h] [rbp-A8h] BYREF
  HSTRING_HEADER v143; // [rsp+68h] [rbp-A0h] BYREF
  GUID *v144; // [rsp+80h] [rbp-88h]
  __int64 v145; // [rsp+88h] [rbp-80h] BYREF
  __int64 (__fastcall ***v146)(_QWORD, GUID *, __int64 *); // [rsp+90h] [rbp-78h] BYREF
  __int64 (__fastcall ***v147)(_QWORD, GUID *, __int64 *); // [rsp+98h] [rbp-70h] BYREF
  __int64 (__fastcall ***v148)(_QWORD, GUID *, __int64 *); // [rsp+A0h] [rbp-68h] BYREF
  __int64 v149; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v150[2]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v151; // [rsp+B8h] [rbp-50h] BYREF
  __int64 (__fastcall ***v152)(_QWORD, GUID *, __int64 *); // [rsp+C0h] [rbp-48h] BYREF
  __int64 v153; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v154; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v155; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v156; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v157; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v158; // [rsp+F0h] [rbp-18h] BYREF
  __int64 (__fastcall ***v159)(_QWORD, GUID *, __int64 *); // [rsp+F8h] [rbp-10h] BYREF
  __int64 v160; // [rsp+100h] [rbp-8h] BYREF
  __int64 v161; // [rsp+108h] [rbp+0h] BYREF
  __int64 v162; // [rsp+110h] [rbp+8h] BYREF
  int v163; // [rsp+118h] [rbp+10h] BYREF
  __int64 v164; // [rsp+120h] [rbp+18h] BYREF
  __int64 v165; // [rsp+128h] [rbp+20h] BYREF
  __int64 (__fastcall ***v166)(_QWORD, GUID *, __int64 *); // [rsp+130h] [rbp+28h] BYREF
  __int64 v167; // [rsp+138h] [rbp+30h] BYREF
  __int64 v168; // [rsp+140h] [rbp+38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+148h] [rbp+40h] BYREF
  GUID *v170; // [rsp+160h] [rbp+58h]
  HSTRING_HEADER v171; // [rsp+168h] [rbp+60h] BYREF
  __int64 v172; // [rsp+180h] [rbp+78h]
  _QWORD v173[3]; // [rsp+188h] [rbp+80h] BYREF
  _QWORD v174[3]; // [rsp+1A0h] [rbp+98h] BYREF
  _QWORD v175[3]; // [rsp+1B8h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v2 = (wchar_t **)&unk_180655040;
  while ( *(_DWORD *)v2 != a2 )
  {
    v2 += 8;
    if ( v2 == &off_1806551C0 )
      return 2147942487LL;
  }
  if ( !v2 )
    return 2147942487LL;
  v161 = 0LL;
  v170 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         (__int64)v170,
         &v161);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v160 = 0LL;
    v6 = v161;
    v7 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v161 + 56LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v160);
    v9 = L"Windows.SystemToast.BackupReminder";
    if ( *(_DWORD *)v2 != 5 )
      v9 = L"Windows.SystemToast.LowDisk";
    *(_QWORD *)v150 = v9;
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v140, (const WCHAR **)v150, v8);
    v11 = v7(v6, v10[1].Reserved.Reserved1, &v160);
    v5 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5BA,
        (int)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v11);
LABEL_158:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v160);
      goto LABEL_159;
    }
    v147 = 0LL;
    v12 = v161;
    v13 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v161 + 64LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v147);
    v14 = v13(v12, 5LL, &v147);
    v5 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5BE,
        (int)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v14);
LABEL_157:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v147);
      goto LABEL_158;
    }
    v158 = 0LL;
    v159 = 0LL;
    v168 = 0LL;
    v163 = 0;
    v15 = v147;
    v16 = (*v147)[16];
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v158);
    v170 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"binding", 8u, 7u);
    v17 = v16(v15, v170, &v158);
    v5 = v17;
    if ( v17 < 0 )
    {
      v18 = 1478LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (int)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v17);
LABEL_156:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v168);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v159);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v158);
      goto LABEL_157;
    }
    v17 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v158 + 48LL))(v158, &v163);
    v5 = v17;
    if ( v17 < 0 )
    {
      v18 = 1479LL;
      goto LABEL_25;
    }
    v19 = v158;
    v20 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v158 + 56LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v159);
    v17 = v20(v19, 0LL, &v159);
    v5 = v17;
    if ( v17 < 0 )
    {
      v18 = 1480LL;
      goto LABEL_25;
    }
    v17 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
            &v159,
            &v168);
    v5 = v17;
    if ( v17 < 0 )
    {
      v18 = 1481LL;
      goto LABEL_25;
    }
    v21 = v168;
    v22 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v168 + 64LL);
    v170 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ToastGeneric", 0xDu, 0xCu);
    v23 = (__int64)v170;
    v172 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v171, L"template", 9u, 8u);
    v17 = v22(v21, v172, v23);
    v5 = v17;
    if ( v17 < 0 )
    {
      v18 = 1482LL;
      goto LABEL_25;
    }
    v157 = 0LL;
    v149 = 0LL;
    v148 = 0LL;
    v156 = 0LL;
    v155 = 0LL;
    v167 = 0LL;
    v166 = 0LL;
    v146 = 0LL;
    v154 = 0LL;
    v153 = 0LL;
    v151 = 0LL;
    v165 = 0LL;
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    memset(&v171, 0, sizeof(v171));
    v24 = 0LL;
    memset(v175, 0, sizeof(v175));
    memset(v174, 0, sizeof(v174));
    memset(v173, 0, sizeof(v173));
    v25 = v147;
    v26 = (*v147)[16];
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v157);
    v144 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"text", 5u, 4u);
    v27 = v26(v25, v144, &v157);
    v5 = v27;
    if ( v27 < 0 )
    {
      v28 = 1506LL;
LABEL_68:
      v40 = (unsigned int)v27;
      goto LABEL_69;
    }
    v29 = v157;
    v30 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v157 + 56LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v149);
    v27 = v30(v29, 0LL, &v149);
    v5 = v27;
    if ( v27 < 0 )
    {
      v28 = 1507LL;
      goto LABEL_68;
    }
    v32 = *((_DWORD *)v2 + 2);
    v33 = *((_DWORD *)v2 + 3);
    if ( *(_DWORD *)v2 == 5 )
    {
      v150[0] = 0;
      if ( SHRegGetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
             L"BackupReminderToastCount",
             v150) < 0 )
      {
        v150[0] = 1;
      }
      else if ( ++v150[0] != 1 )
      {
        if ( v150[0] == 2 )
        {
          v32 = 51554;
          v33 = 51557;
        }
        else if ( v150[0] == 3 )
        {
          v32 = 51555;
          v33 = 51558;
        }
        goto LABEL_39;
      }
      v32 = 51553;
      v33 = 51556;
    }
LABEL_39:
    v5 = -2147467259;
    v34 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            g_hinst,
            v32,
            v31,
            (const unsigned __int16 **)&Reserved1,
            &v139)
      || (v34 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&hstringHeader,
                  Reserved1,
                  v139),
          v34 < 0) )
    {
      v37 = 1540LL;
      goto LABEL_154;
    }
    v34 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            g_hinst,
            v33,
            v35,
            (const unsigned __int16 **)&Reserved1,
            &v139)
      || (v34 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&v171,
                  Reserved1,
                  v139),
          v34 < 0) )
    {
      v37 = 1541LL;
      goto LABEL_154;
    }
    v34 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v173,
            v2[6],
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v34 < 0 )
    {
      v37 = 1542LL;
LABEL_154:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v37,
        (int)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v34);
      v5 = v34;
      goto LABEL_155;
    }
    v38 = *((_DWORD *)v2 + 4);
    if ( v38 )
    {
      v34 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              g_hinst,
              v38,
              v36,
              (const unsigned __int16 **)&Reserved1,
              &v139)
        || (v34 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)v175,
                    Reserved1,
                    v139),
            v34 < 0) )
      {
        v37 = 1546LL;
        goto LABEL_154;
      }
      v24 = (unsigned __int16 *)v175[0];
    }
    v39 = *((_DWORD *)v2 + 8);
    if ( v39 )
    {
      if ( !Windows::Internal::ResourceString::FindAndSize(
              g_hinst,
              v39,
              v36,
              (const unsigned __int16 **)&Reserved1,
              &v139)
        || (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)v174,
                   Reserved1,
                   v139),
            v5 < 0) )
      {
        v40 = (unsigned int)v5;
        v28 = 1551LL;
LABEL_69:
        wil::details::in1diag3::Return_Hr(retaddr, (void *)v28, (int)"shell\\shell32\\lowdisk.cpp", (const char *)v40);
LABEL_155:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v173);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v174);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v175);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v171);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v165);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v151);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v153);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v154);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v146);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v166);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v167);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v155);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v156);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v148);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v149);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v157);
        goto LABEL_156;
      }
    }
    v41 = v147;
    v42 = (*v147)[11];
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v148);
    Reserved1 = (unsigned __int16 *)hstringHeader.Reserved.Reserved1;
    v44 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v140, (const WCHAR **)&Reserved1, v43);
    v27 = v42(v41, (GUID *)v44[1].Reserved.Reserved1, (__int64 *)&v148);
    v5 = v27;
    if ( v27 < 0 )
    {
      v28 = 1554LL;
      goto LABEL_68;
    }
    v27 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v148,
            &v156);
    v5 = v27;
    if ( v27 < 0 )
    {
      v28 = 1555LL;
      goto LABEL_68;
    }
    v45 = v149;
    v46 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v149 + 176LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v155);
    v27 = v46(v45, v156, &v155);
    v5 = v27;
    if ( v27 < 0 )
    {
      v28 = 1556LL;
      goto LABEL_68;
    }
    v47 = v157;
    v48 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v157 + 56LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v149);
    v27 = v48(v47, 1LL, &v149);
    v5 = v27;
    if ( v27 < 0 )
    {
      v28 = 1558LL;
      goto LABEL_68;
    }
    v49 = v147;
    v50 = (*v147)[11];
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v148);
    Reserved1 = (unsigned __int16 *)v171.Reserved.Reserved1;
    v52 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v140, (const WCHAR **)&Reserved1, v51);
    v27 = v50(v49, (GUID *)v52[1].Reserved.Reserved1, (__int64 *)&v148);
    v5 = v27;
    if ( v27 < 0 )
    {
      v28 = 1559LL;
      goto LABEL_68;
    }
    v27 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v148,
            &v156);
    v5 = v27;
    if ( v27 < 0 )
    {
      v28 = 1560LL;
      goto LABEL_68;
    }
    v53 = v149;
    v54 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v149 + 176LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v155);
    v27 = v54(v53, v156, &v155);
    v5 = v27;
    if ( v27 < 0 )
    {
      v28 = 1561LL;
      goto LABEL_68;
    }
    v145 = 0LL;
    v55 = v147;
    v56 = (*v147)[8];
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v145);
    v57 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))v56)(v55, &v145);
    v5 = v57;
    if ( v57 < 0 )
    {
      v58 = 1565LL;
LABEL_135:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v58,
        (int)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v57);
LABEL_151:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v145);
      goto LABEL_155;
    }
    v59 = v145;
    v60 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *))(*(_QWORD *)v145 + 64LL);
    v144 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"long", 5u, 4u);
    v61 = v144;
    v141 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v140, L"duration", 9u, 8u);
    v57 = v60(v59, v141, v61);
    v5 = v57;
    if ( v57 < 0 )
    {
      v58 = 1566LL;
      goto LABEL_135;
    }
    v63 = v145;
    v64 = *(__int64 (__fastcall **)(__int64, GUID *, PVOID))(*(_QWORD *)v145 + 64LL);
    Reserved1 = (unsigned __int16 *)v173[0];
    v65 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v143, (const WCHAR **)&Reserved1, v62)[1].Reserved.Reserved1;
    v141 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v140, L"hint-toastId", 0xDu, 0xCu);
    v57 = v64(v63, v141, v65);
    v5 = v57;
    if ( v57 < 0 )
    {
      v58 = 1567LL;
      goto LABEL_135;
    }
    v66 = *((_DWORD *)v2 + 1);
    v67 = v145;
    if ( v66 )
    {
      if ( v66 == 2 )
      {
        v73 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v145 + 64LL);
        v141 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v140, L"ms-settings:storagepolicies", 0x1Cu, 0x1Bu);
        v74 = (__int64)v141;
        v144 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"launch", 7u, 6u);
        v57 = v73(v67, v144, v74);
        v5 = v57;
        if ( v57 < 0 )
        {
          v58 = 1576LL;
          goto LABEL_135;
        }
        v75 = v145;
        v76 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v145 + 64LL);
        v141 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v140, L"protocol", 9u, 8u);
        v77 = (__int64)v141;
        v144 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"activationType", 0xFu, 0xEu);
        v57 = v76(v75, v144, v77);
        v5 = v57;
        if ( v57 < 0 )
        {
          v58 = 1577LL;
          goto LABEL_135;
        }
      }
      else
      {
        v78 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v145 + 64LL);
        v141 = 0LL;
        if ( v66 == 3 )
        {
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v140, L"ms-settings:backup", 0x13u, 0x12u);
          v79 = (__int64)v141;
          v144 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"launch", 7u, 6u);
          v57 = v78(v67, v144, v79);
          v5 = v57;
          if ( v57 < 0 )
          {
            v58 = 1581LL;
            goto LABEL_135;
          }
          v80 = v145;
          v81 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v145 + 64LL);
          v141 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v140, L"protocol", 9u, 8u);
          v82 = (__int64)v141;
          v144 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"activationType", 0xFu, 0xEu);
          v57 = v81(v80, v144, v82);
          v5 = v57;
          if ( v57 < 0 )
          {
            v58 = 1582LL;
            goto LABEL_135;
          }
        }
        else
        {
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &v140,
            L"command:LaunchSystemStorage",
            0x1Cu,
            0x1Bu);
          v83 = (__int64)v141;
          v144 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"launch", 7u, 6u);
          v57 = v78(v67, v144, v83);
          v5 = v57;
          if ( v57 < 0 )
          {
            v58 = 1586LL;
            goto LABEL_135;
          }
          v84 = v145;
          v85 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v145 + 64LL);
          v141 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v140, L"Foreground", 0xBu, 0xAu);
          v86 = (__int64)v141;
          v144 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"activationType", 0xFu, 0xEu);
          v57 = v85(v84, v144, v86);
          v5 = v57;
          if ( v57 < 0 )
          {
            v58 = 1587LL;
            goto LABEL_135;
          }
        }
      }
    }
    else
    {
      v68 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v145 + 64LL);
      v141 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v140, L"ms-settings:storagesense", 0x19u, 0x18u);
      v69 = (__int64)v141;
      v144 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"launch", 7u, 6u);
      v57 = v68(v67, v144, v69);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1571LL;
        goto LABEL_135;
      }
      v70 = v145;
      v71 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v145 + 64LL);
      v141 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v140, L"protocol", 9u, 8u);
      v72 = (__int64)v141;
      v144 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"activationType", 0xFu, 0xEu);
      v57 = v71(v70, v144, v72);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1572LL;
        goto LABEL_135;
      }
    }
    if ( *((_DWORD *)v2 + 4) && *((_DWORD *)v2 + 8) )
    {
      v57 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlNodeSelector>(
              &v147,
              &v167);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1595LL;
        goto LABEL_135;
      }
      v87 = v167;
      v88 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v167 + 48LL);
      v141 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v140, L"/toast", 7u, 6u);
      v57 = v88(v87, v141, &v165);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1596LL;
        goto LABEL_135;
      }
      v89 = v147;
      v90 = (*v147)[9];
      v141 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v140, L"actions", 8u, 7u);
      v57 = v90(v89, v141, (__int64 *)&v166);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1599LL;
        goto LABEL_135;
      }
      v57 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
              &v166,
              &v154);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1600LL;
        goto LABEL_135;
      }
      v57 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v165 + 176LL))(v165, v154, &v151);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1601LL;
        goto LABEL_135;
      }
      v91 = v147;
      v92 = (*v147)[9];
      v141 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v140, L"action", 7u, 6u);
      v57 = v92(v91, v141, (__int64 *)&v146);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1604LL;
        goto LABEL_135;
      }
      v57 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
              &v146,
              &v153);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1605LL;
        goto LABEL_135;
      }
      v93 = v154;
      v94 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v154 + 176LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v151);
      v57 = v94(v93, v153, &v151);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1606LL;
        goto LABEL_135;
      }
      v96 = v146;
      v97 = (*v146)[8];
      Reserved1 = v24;
      v98 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                         &v143,
                         (const WCHAR **)&Reserved1,
                         v95)[1].Reserved.Reserved1;
      v141 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v140, L"content", 8u, 7u);
      v57 = v97(v96, v141, v98);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1607LL;
        goto LABEL_135;
      }
      v99 = v146;
      v100 = (*v146)[8];
      v141 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v140, L"Foreground", 0xBu, 0xAu);
      v101 = (__int64)v141;
      v144 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"activationType", 0xFu, 0xEu);
      v57 = v100(v99, v144, (__int64 *)v101);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1608LL;
        goto LABEL_135;
      }
      v103 = v146;
      v104 = (*v146)[8];
      v105 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                          &v143,
                          (const WCHAR **)v2 + 3,
                          v102)[1].Reserved.Reserved1;
      v141 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v140, L"arguments", 0xAu, 9u);
      v57 = v104(v103, v141, v105);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1609LL;
        goto LABEL_135;
      }
      v107 = v146;
      v108 = (*v146)[8];
      v109 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                          &v143,
                          (const WCHAR **)v2 + 3,
                          v106)[1].Reserved.Reserved1;
      v141 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v140, L"hint-actionId", 0xEu, 0xDu);
      v57 = v108(v107, v141, v109);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1610LL;
        goto LABEL_135;
      }
      v110 = v147;
      v111 = (*v147)[9];
      v141 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v140, L"action", 7u, 6u);
      v57 = v111(v110, v141, (__int64 *)&v146);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1613LL;
        goto LABEL_135;
      }
      v57 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
              &v146,
              &v153);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1614LL;
        goto LABEL_135;
      }
      v112 = v154;
      v113 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v154 + 176LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v151);
      v57 = v113(v112, v153, &v151);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1615LL;
        goto LABEL_135;
      }
      v115 = v146;
      v116 = (*v146)[8];
      Reserved1 = (unsigned __int16 *)v174[0];
      v117 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                          &v143,
                          (const WCHAR **)&Reserved1,
                          v114)[1].Reserved.Reserved1;
      v141 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v140, L"content", 8u, 7u);
      v57 = v116(v115, v141, v117);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1616LL;
        goto LABEL_135;
      }
      v118 = v146;
      v119 = (*v146)[8];
      v141 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v140, L"Foreground", 0xBu, 0xAu);
      v120 = (__int64)v141;
      v144 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"activationType", 0xFu, 0xEu);
      v57 = v119(v118, v144, (__int64 *)v120);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1618LL;
        goto LABEL_135;
      }
      v122 = v146;
      v123 = (*v146)[8];
      v124 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                          &v143,
                          (const WCHAR **)v2 + 5,
                          v121)[1].Reserved.Reserved1;
      v141 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v140, L"arguments", 0xAu, 9u);
      v57 = v123(v122, v141, v124);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1619LL;
        goto LABEL_135;
      }
      v126 = v146;
      v127 = (*v146)[8];
      v128 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                          &v143,
                          (const WCHAR **)v2 + 5,
                          v125)[1].Reserved.Reserved1;
      v141 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v140, L"hint-actionId", 0xEu, 0xDu);
      v57 = v127(v126, v141, v128);
      v5 = v57;
      if ( v57 < 0 )
      {
        v58 = 1620LL;
        goto LABEL_135;
      }
    }
    v164 = 0LL;
    v152 = 0LL;
    v162 = 0LL;
    v141 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v140,
      L"Windows.UI.Notifications.ToastNotification",
      0x2Bu,
      0x2Au);
    v129 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
             (__int64)v141,
             &v164);
    v5 = v129;
    if ( v129 >= 0 )
    {
      v131 = v164;
      v132 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v164 + 48LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v152);
      v129 = v132(v131, v147, &v152);
      v5 = v129;
      if ( v129 >= 0 )
      {
        v129 = Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification>::As<Windows::UI::Notifications::IToastNotification2>(
                 &v152,
                 &v162);
        v5 = v129;
        if ( v129 >= 0 )
        {
          v133 = v162;
          v134 = *(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v162 + 64LL);
          v141 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v140, L"MSStorGroup", 0xCu, 0xBu);
          v129 = v134(v133, v141);
          v5 = v129;
          if ( v129 >= 0 )
          {
            v136 = v162;
            v137 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v162 + 48LL);
            v138 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v140, (const WCHAR **)v2 + 7, v135);
            v129 = v137(v136, v138[1].Reserved.Reserved1);
            v5 = v129;
            if ( v129 >= 0 )
            {
              v129 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v160 + 48LL))(
                       v160,
                       v152);
              v5 = v129;
              if ( v129 >= 0 )
              {
                v5 = 0;
                goto LABEL_150;
              }
              v130 = 1639LL;
            }
            else
            {
              v130 = 1636LL;
            }
          }
          else
          {
            v130 = 1635LL;
          }
        }
        else
        {
          v130 = 1634LL;
        }
      }
      else
      {
        v130 = 1631LL;
      }
    }
    else
    {
      v130 = 1630LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v130,
      (int)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v129);
LABEL_150:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v162);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v152);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v164);
    goto LABEL_151;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5B4,
    (int)"shell\\shell32\\lowdisk.cpp",
    (const char *)(unsigned int)v4);
LABEL_159:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v161);
  return (unsigned int)v5;
}
