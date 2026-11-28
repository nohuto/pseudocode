/*
 * XREFs of ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x1802CEDEC
 * Callers:
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802CE840 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?_ExecuteFirstLaunchState@CLowDiskSpaceUI@@AEAAJXZ @ 0x1802D1BF8 (-_ExecuteFirstLaunchState@CLowDiskSpaceUI@@AEAAJXZ.c)
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJ_K0@Z @ 0x1802D1D40 (-_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJ_K0@Z.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z @ 0x1802D1F40 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18004A368 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800654B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180088970 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180097DE8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18025AE9C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$As@UIToastNotification2@Notifications@UI@Windows@@@?$ComPtr@UIToastNotification@Notifications@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIToastNotification2@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802C2F4C (--$As@UIToastNotification2@Notifications@UI@Windows@@@-$ComPtr@UIToastNotification@Notifications.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802C2FA8 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802C3004 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$As@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802C3060 (--$As@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802C32A0 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802C32E4 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 */

// Hidden C++ exception states: #wind=42
__int64 __fastcall CLowDiskSpaceUI::_DoStorageSenseToast(__int64 a1, int a2)
{
  wchar_t **v2; // r14
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, _QWORD, __int64 *); // rdi
  unsigned int v8; // r8d
  const wchar_t *v9; // rcx
  __int64 v10; // rax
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
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, _QWORD, __int64 *); // rdi
  int v30; // eax
  __int64 v31; // r8
  unsigned int v32; // edi
  unsigned int v33; // esi
  int v34; // r15d
  __int64 v35; // r8
  int v36; // edi
  int v37; // eax
  __int64 v38; // r8
  unsigned int v39; // edx
  unsigned int v40; // edx
  __int64 (__fastcall ***v41)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v42)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int v43; // r8d
  __int64 v44; // rax
  int v45; // eax
  int v46; // eax
  __int64 v47; // rbx
  __int64 (__fastcall *v48)(__int64, __int64, __int64 *); // rdi
  int v49; // eax
  __int64 v50; // rbx
  __int64 (__fastcall *v51)(__int64, __int64, __int64 *); // rdi
  int v52; // eax
  __int64 (__fastcall ***v53)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v54)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int v55; // r8d
  __int64 v56; // rax
  int v57; // eax
  int v58; // eax
  __int64 v59; // rbx
  __int64 (__fastcall *v60)(__int64, __int64, __int64 *); // rdi
  int v61; // eax
  __int64 (__fastcall ***v62)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v63)(_QWORD, GUID *, __int64 *); // rdi
  int v64; // eax
  __int64 v65; // rbx
  __int64 (__fastcall *v66)(__int64, GUID *, GUID *); // rsi
  GUID *v67; // rdi
  int v68; // eax
  unsigned int v69; // r8d
  __int64 v70; // rbx
  __int64 (__fastcall *v71)(__int64, GUID *, __int64); // rsi
  __int64 v72; // rdi
  int v73; // eax
  int v74; // eax
  __int64 v75; // rbx
  __int64 (__fastcall *v76)(__int64, GUID *, __int64); // rsi
  __int64 v77; // rdi
  int v78; // eax
  __int64 v79; // rbx
  __int64 (__fastcall *v80)(__int64, GUID *, __int64); // rsi
  __int64 v81; // rdi
  int v82; // eax
  __int64 (__fastcall *v83)(__int64, GUID *, __int64); // rsi
  __int64 v84; // rdi
  int v85; // eax
  __int64 v86; // rbx
  __int64 (__fastcall *v87)(__int64, GUID *, __int64); // rsi
  __int64 v88; // rdi
  int v89; // eax
  __int64 (__fastcall *v90)(__int64, GUID *, __int64); // rsi
  __int64 v91; // rdi
  int v92; // eax
  __int64 v93; // rbx
  __int64 (__fastcall *v94)(__int64, GUID *, __int64); // rsi
  __int64 v95; // rdi
  int v96; // eax
  __int64 v97; // rdi
  int v98; // eax
  __int64 v99; // rbx
  __int64 (__fastcall *v100)(__int64, GUID *, __int64); // rsi
  __int64 v101; // rdi
  int v102; // eax
  int v103; // eax
  __int64 v104; // rbx
  __int64 (__fastcall *v105)(__int64, GUID *, __int64 *); // rdi
  int v106; // eax
  __int64 (__fastcall ***v107)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v108)(_QWORD, GUID *, __int64 *); // rdi
  int v109; // eax
  int v110; // eax
  int v111; // eax
  __int64 (__fastcall ***v112)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v113)(_QWORD, GUID *, __int64 *); // rdi
  int v114; // eax
  int v115; // eax
  __int64 v116; // rbx
  __int64 (__fastcall *v117)(__int64, __int64, __int64 *); // rdi
  int v118; // eax
  unsigned int v119; // r8d
  __int64 (__fastcall ***v120)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v121)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v122; // rdi
  int v123; // eax
  __int64 (__fastcall ***v124)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v125)(_QWORD, GUID *, __int64 *); // rsi
  __int64 v126; // rdi
  int v127; // eax
  unsigned int v128; // r8d
  __int64 (__fastcall ***v129)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v130)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v131; // rdi
  int v132; // eax
  unsigned int v133; // r8d
  __int64 (__fastcall ***v134)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v135)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v136; // rdi
  int v137; // eax
  __int64 (__fastcall ***v138)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v139)(_QWORD, GUID *, __int64 *); // rdi
  int v140; // eax
  int v141; // eax
  __int64 v142; // rbx
  __int64 (__fastcall *v143)(__int64, __int64, __int64 *); // rdi
  int v144; // eax
  unsigned int v145; // r8d
  __int64 (__fastcall ***v146)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v147)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v148; // rdi
  int v149; // eax
  __int64 (__fastcall ***v150)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v151)(_QWORD, GUID *, __int64 *); // rsi
  __int64 v152; // rdi
  int v153; // eax
  unsigned int v154; // r8d
  __int64 (__fastcall ***v155)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v156)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v157; // rdi
  int v158; // eax
  unsigned int v159; // r8d
  __int64 (__fastcall ***v160)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v161)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v162; // rdi
  int v163; // eax
  int v164; // eax
  __int64 v165; // rbx
  __int64 (__fastcall *v166)(__int64, _QWORD, _QWORD); // rdi
  int v167; // eax
  int v168; // eax
  __int64 v169; // rbx
  __int64 (__fastcall *v170)(__int64, GUID *); // rdi
  int v171; // eax
  unsigned int v172; // r8d
  __int64 v173; // rbx
  __int64 (__fastcall *v174)(__int64, _QWORD); // rdi
  __int64 v175; // rax
  int v176; // eax
  int v177; // eax
  unsigned __int16 v178; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING_HEADER v179; // [rsp+40h] [rbp-C8h] BYREF
  GUID *v180; // [rsp+58h] [rbp-B0h]
  unsigned __int16 *Reserved1; // [rsp+60h] [rbp-A8h] BYREF
  HSTRING_HEADER v182; // [rsp+68h] [rbp-A0h] BYREF
  GUID *v183; // [rsp+80h] [rbp-88h]
  __int64 (__fastcall ***v184)(_QWORD, GUID *, __int64 *); // [rsp+88h] [rbp-80h] BYREF
  __int64 (__fastcall ***v185)(_QWORD, GUID *, __int64 *); // [rsp+90h] [rbp-78h] BYREF
  __int64 v186; // [rsp+98h] [rbp-70h] BYREF
  __int64 v187; // [rsp+A0h] [rbp-68h] BYREF
  __int64 (__fastcall ***v188)(_QWORD, GUID *, __int64 *); // [rsp+A8h] [rbp-60h] BYREF
  __int64 v189; // [rsp+B0h] [rbp-58h] BYREF
  __int64 (__fastcall ***v190)(_QWORD, GUID *, __int64 *); // [rsp+B8h] [rbp-50h] BYREF
  __int64 v191; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v192; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v193; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v194; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v195; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v196; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v197; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v198; // [rsp+F8h] [rbp-10h] BYREF
  __int64 (__fastcall ***v199)(_QWORD, GUID *, __int64 *); // [rsp+100h] [rbp-8h] BYREF
  __int64 v200; // [rsp+108h] [rbp+0h] BYREF
  __int64 v201; // [rsp+110h] [rbp+8h] BYREF
  _QWORD v202[3]; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v203[3]; // [rsp+130h] [rbp+28h] BYREF
  _QWORD v204[3]; // [rsp+148h] [rbp+40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+160h] [rbp+58h] BYREF
  GUID *v206; // [rsp+178h] [rbp+70h]
  HSTRING_HEADER v207; // [rsp+180h] [rbp+78h] BYREF
  __int64 v208; // [rsp+198h] [rbp+90h]
  __int64 (__fastcall ***v209)(_QWORD, GUID *, __int64 *); // [rsp+1A0h] [rbp+98h] BYREF
  __int64 v210; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v211; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v212[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v213; // [rsp+1C0h] [rbp+B8h] BYREF
  int v214; // [rsp+1C8h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v2 = (wchar_t **)&unk_180708D00;
  while ( *(_DWORD *)v2 != a2 )
  {
    v2 += 8;
    if ( v2 == &off_180708EC0 )
      return 2147942487LL;
  }
  if ( !v2 )
    return 2147942487LL;
  v213 = 0LL;
  v206 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         (__int64)v206,
         &v213);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x650,
      (int)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v4);
LABEL_152:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v213);
    return (unsigned int)v5;
  }
  v186 = 0LL;
  v6 = v213;
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v213 + 56LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v186);
  v9 = L"Windows.SystemToast.BackupReminder";
  if ( *(_DWORD *)v2 != 5 )
    v9 = L"Windows.SystemToast.LowDisk";
  *(_QWORD *)v212 = v9;
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&v179, (const WCHAR **)v212, v8);
  v11 = v7(v6, *(_QWORD *)(v10 + 24), &v186);
  v5 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x656,
      (int)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v11);
LABEL_13:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v186);
    goto LABEL_152;
  }
  v184 = 0LL;
  v12 = v213;
  v13 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v213 + 64LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v184);
  v14 = v13(v12, 5LL, &v184);
  v5 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x65A,
      (int)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v14);
LABEL_16:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v184);
    goto LABEL_13;
  }
  v187 = 0LL;
  v188 = 0LL;
  v189 = 0LL;
  v214 = 0;
  v15 = v184;
  v16 = (*v184)[16];
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v187);
  v206 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"binding", 8u, 7u);
  v17 = v16(v15, v206, &v187);
  v5 = v17;
  if ( v17 < 0 )
  {
    v18 = 1634LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (int)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v17);
LABEL_20:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v189);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v188);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v187);
    goto LABEL_16;
  }
  v17 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v187 + 48LL))(v187, &v214);
  v5 = v17;
  if ( v17 < 0 )
  {
    v18 = 1635LL;
    goto LABEL_19;
  }
  v19 = v187;
  v20 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v187 + 56LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v188);
  v17 = v20(v19, 0LL, &v188);
  v5 = v17;
  if ( v17 < 0 )
  {
    v18 = 1636LL;
    goto LABEL_19;
  }
  v17 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
          &v188,
          &v189);
  v5 = v17;
  if ( v17 < 0 )
  {
    v18 = 1637LL;
    goto LABEL_19;
  }
  v21 = v189;
  v22 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v189 + 64LL);
  v206 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ToastGeneric", 0xDu, 0xCu);
  v23 = (__int64)v206;
  v208 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v207, L"template", 9u, 8u);
  v17 = v22(v21, v208, v23);
  v5 = v17;
  if ( v17 < 0 )
  {
    v18 = 1638LL;
    goto LABEL_19;
  }
  v197 = 0LL;
  v191 = 0LL;
  v190 = 0LL;
  v196 = 0LL;
  v195 = 0LL;
  v200 = 0LL;
  v199 = 0LL;
  v185 = 0LL;
  v194 = 0LL;
  v193 = 0LL;
  v192 = 0LL;
  v198 = 0LL;
  memset(&hstringHeader, 0, sizeof(hstringHeader));
  memset(&v207, 0, sizeof(v207));
  v24 = 0LL;
  memset(v204, 0, sizeof(v204));
  memset(v203, 0, sizeof(v203));
  memset(v202, 0, sizeof(v202));
  v25 = v184;
  v26 = (*v184)[16];
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v197);
  v183 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v182, L"text", 5u, 4u);
  v27 = v26(v25, v183, &v197);
  v5 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x67E,
      (int)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v27);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    goto LABEL_31;
  }
  v28 = v197;
  v29 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v197 + 56LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v191);
  v30 = v29(v28, 0LL, &v191);
  v5 = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x67F,
      (int)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v30);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    goto LABEL_31;
  }
  v32 = *((_DWORD *)v2 + 2);
  v33 = *((_DWORD *)v2 + 3);
  if ( *(_DWORD *)v2 == 5 )
  {
    v212[0] = 0;
    if ( SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
           L"BackupReminderToastCount",
           v212) < 0 )
    {
      v212[0] = 1;
    }
    else if ( ++v212[0] != 1 )
    {
      if ( v212[0] == 2 )
      {
        v32 = 51554;
        v33 = 51557;
      }
      else if ( v212[0] == 3 )
      {
        v32 = 51555;
        v33 = 51558;
      }
      goto LABEL_43;
    }
    v32 = 51553;
    v33 = 51556;
  }
LABEL_43:
  v5 = -2147467259;
  v34 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, v32, v31, (const unsigned __int16 **)&Reserved1, &v178) )
  {
    v34 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&hstringHeader,
            Reserved1,
            v178);
    if ( v34 >= 0 )
    {
      v36 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              g_hinst,
              v33,
              v35,
              (const unsigned __int16 **)&Reserved1,
              &v178)
        || (v36 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)&v207,
                    Reserved1,
                    v178),
            v36 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6A1,
          (int)"shell\\shell32\\lowdisk.cpp",
          (const char *)(unsigned int)v36);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        goto LABEL_151;
      }
      v37 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v202,
              v2[6],
              0xFFFFFFFFFFFFFFFFuLL);
      v36 = v37;
      if ( v37 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6A2,
          (int)"shell\\shell32\\lowdisk.cpp",
          (const char *)(unsigned int)v37);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
LABEL_151:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v198);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v192);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v193);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v194);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v185);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v199);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v200);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v195);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v196);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v190);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v191);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v197);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v189);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v188);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v187);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v184);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v186);
        v5 = v36;
        goto LABEL_152;
      }
      v39 = *((_DWORD *)v2 + 4);
      if ( v39 )
      {
        v36 = -2147467259;
        if ( !Windows::Internal::ResourceString::FindAndSize(
                g_hinst,
                v39,
                v38,
                (const unsigned __int16 **)&Reserved1,
                &v178)
          || (v36 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v204,
                      Reserved1,
                      v178),
              v36 < 0) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6A6,
            (int)"shell\\shell32\\lowdisk.cpp",
            (const char *)(unsigned int)v36);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
          goto LABEL_151;
        }
        v24 = (unsigned __int16 *)v204[0];
      }
      v40 = *((_DWORD *)v2 + 8);
      if ( !v40
        || Windows::Internal::ResourceString::FindAndSize(
             g_hinst,
             v40,
             v38,
             (const unsigned __int16 **)&Reserved1,
             &v178)
        && (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)v203,
                   Reserved1,
                   v178),
            v5 >= 0) )
      {
        v41 = v184;
        v42 = (*v184)[11];
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v190);
        Reserved1 = (unsigned __int16 *)hstringHeader.Reserved.Reserved1;
        v44 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                (__int64)&v179,
                (const WCHAR **)&Reserved1,
                v43);
        v45 = v42(v41, *(GUID **)(v44 + 24), (__int64 *)&v190);
        v5 = v45;
        if ( v45 >= 0 )
        {
          v46 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                  &v190,
                  &v196);
          v5 = v46;
          if ( v46 >= 0 )
          {
            v47 = v191;
            v48 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v191 + 176LL);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v195);
            v49 = v48(v47, v196, &v195);
            v5 = v49;
            if ( v49 >= 0 )
            {
              v50 = v197;
              v51 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v197 + 56LL);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v191);
              v52 = v51(v50, 1LL, &v191);
              v5 = v52;
              if ( v52 >= 0 )
              {
                v53 = v184;
                v54 = (*v184)[11];
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v190);
                Reserved1 = (unsigned __int16 *)v207.Reserved.Reserved1;
                v56 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                        (__int64)&v179,
                        (const WCHAR **)&Reserved1,
                        v55);
                v57 = v54(v53, *(GUID **)(v56 + 24), (__int64 *)&v190);
                v5 = v57;
                if ( v57 >= 0 )
                {
                  v58 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                          &v190,
                          &v196);
                  v5 = v58;
                  if ( v58 >= 0 )
                  {
                    v59 = v191;
                    v60 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v191 + 176LL);
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v195);
                    v61 = v60(v59, v196, &v195);
                    v5 = v61;
                    if ( v61 >= 0 )
                    {
                      v201 = 0LL;
                      v62 = v184;
                      v63 = (*v184)[8];
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                      v64 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))v63)(
                              v62,
                              &v201);
                      v5 = v64;
                      if ( v64 >= 0 )
                      {
                        v65 = v201;
                        v66 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *))(*(_QWORD *)v201 + 64LL);
                        v183 = 0LL;
                        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v182, L"long", 5u, 4u);
                        v67 = v183;
                        v180 = 0LL;
                        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v179, L"duration", 9u, 8u);
                        v68 = v66(v65, v180, v67);
                        v5 = v68;
                        if ( v68 >= 0 )
                        {
                          v70 = v201;
                          v71 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v201 + 64LL);
                          Reserved1 = (unsigned __int16 *)v202[0];
                          v72 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                              (__int64)&v182,
                                              (const WCHAR **)&Reserved1,
                                              v69)
                                          + 24);
                          v180 = 0LL;
                          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                            &v179,
                            L"hint-toastId",
                            0xDu,
                            0xCu);
                          v73 = v71(v70, v180, v72);
                          v5 = v73;
                          if ( v73 >= 0 )
                          {
                            v74 = *((_DWORD *)v2 + 1);
                            v75 = v201;
                            if ( v74 )
                            {
                              if ( v74 == 2 )
                              {
                                v83 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v201 + 64LL);
                                v180 = 0LL;
                                Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                  &v179,
                                  L"ms-settings:storagepolicies",
                                  0x1Cu,
                                  0x1Bu);
                                v84 = (__int64)v180;
                                v183 = 0LL;
                                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v182, L"launch", 7u, 6u);
                                v85 = v83(v75, v183, v84);
                                v5 = v85;
                                if ( v85 < 0 )
                                {
                                  wil::details::in1diag3::Return_Hr(
                                    retaddr,
                                    (void *)0x6C4,
                                    (int)"shell\\shell32\\lowdisk.cpp",
                                    (const char *)(unsigned int)v85);
                                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                  goto LABEL_31;
                                }
                                v86 = v201;
                                v87 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v201 + 64LL);
                                v180 = 0LL;
                                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v179, L"protocol", 9u, 8u);
                                v88 = (__int64)v180;
                                v183 = 0LL;
                                Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                  &v182,
                                  L"activationType",
                                  0xFu,
                                  0xEu);
                                v89 = v87(v86, v183, v88);
                                v5 = v89;
                                if ( v89 < 0 )
                                {
                                  wil::details::in1diag3::Return_Hr(
                                    retaddr,
                                    (void *)0x6C5,
                                    (int)"shell\\shell32\\lowdisk.cpp",
                                    (const char *)(unsigned int)v89);
                                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                  goto LABEL_31;
                                }
                              }
                              else
                              {
                                v90 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v201 + 64LL);
                                v180 = 0LL;
                                if ( v74 == 3 )
                                {
                                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                    &v179,
                                    L"ms-settings:backup",
                                    0x13u,
                                    0x12u);
                                  v91 = (__int64)v180;
                                  v183 = 0LL;
                                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v182, L"launch", 7u, 6u);
                                  v92 = v90(v75, v183, v91);
                                  v5 = v92;
                                  if ( v92 < 0 )
                                  {
                                    wil::details::in1diag3::Return_Hr(
                                      retaddr,
                                      (void *)0x6C9,
                                      (int)"shell\\shell32\\lowdisk.cpp",
                                      (const char *)(unsigned int)v92);
                                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                    goto LABEL_31;
                                  }
                                  v93 = v201;
                                  v94 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v201 + 64LL);
                                  v180 = 0LL;
                                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                    &v179,
                                    L"protocol",
                                    9u,
                                    8u);
                                  v95 = (__int64)v180;
                                  v183 = 0LL;
                                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                    &v182,
                                    L"activationType",
                                    0xFu,
                                    0xEu);
                                  v96 = v94(v93, v183, v95);
                                  v5 = v96;
                                  if ( v96 < 0 )
                                  {
                                    wil::details::in1diag3::Return_Hr(
                                      retaddr,
                                      (void *)0x6CA,
                                      (int)"shell\\shell32\\lowdisk.cpp",
                                      (const char *)(unsigned int)v96);
                                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                    goto LABEL_31;
                                  }
                                }
                                else
                                {
                                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                    &v179,
                                    L"command:LaunchSystemStorage",
                                    0x1Cu,
                                    0x1Bu);
                                  v97 = (__int64)v180;
                                  v183 = 0LL;
                                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v182, L"launch", 7u, 6u);
                                  v98 = v90(v75, v183, v97);
                                  v5 = v98;
                                  if ( v98 < 0 )
                                  {
                                    wil::details::in1diag3::Return_Hr(
                                      retaddr,
                                      (void *)0x6CE,
                                      (int)"shell\\shell32\\lowdisk.cpp",
                                      (const char *)(unsigned int)v98);
                                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                    goto LABEL_31;
                                  }
                                  v99 = v201;
                                  v100 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v201 + 64LL);
                                  v180 = 0LL;
                                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                    &v179,
                                    L"Foreground",
                                    0xBu,
                                    0xAu);
                                  v101 = (__int64)v180;
                                  v183 = 0LL;
                                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                    &v182,
                                    L"activationType",
                                    0xFu,
                                    0xEu);
                                  v102 = v100(v99, v183, v101);
                                  v5 = v102;
                                  if ( v102 < 0 )
                                  {
                                    wil::details::in1diag3::Return_Hr(
                                      retaddr,
                                      (void *)0x6CF,
                                      (int)"shell\\shell32\\lowdisk.cpp",
                                      (const char *)(unsigned int)v102);
                                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                    goto LABEL_31;
                                  }
                                }
                              }
                            }
                            else
                            {
                              v76 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v201 + 64LL);
                              v180 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                &v179,
                                L"ms-settings:storagesense",
                                0x19u,
                                0x18u);
                              v77 = (__int64)v180;
                              v183 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v182, L"launch", 7u, 6u);
                              v78 = v76(v75, v183, v77);
                              v5 = v78;
                              if ( v78 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0x6BF,
                                  (int)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v78);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v79 = v201;
                              v80 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v201 + 64LL);
                              v180 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v179, L"protocol", 9u, 8u);
                              v81 = (__int64)v180;
                              v183 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                &v182,
                                L"activationType",
                                0xFu,
                                0xEu);
                              v82 = v80(v79, v183, v81);
                              v5 = v82;
                              if ( v82 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0x6C0,
                                  (int)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v82);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                            }
                            if ( *((_DWORD *)v2 + 4) && *((_DWORD *)v2 + 8) )
                            {
                              v103 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlNodeSelector>(
                                       &v184,
                                       &v200);
                              v5 = v103;
                              if ( v103 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0x6D7,
                                  (int)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v103);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v104 = v200;
                              v105 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v200 + 48LL);
                              v180 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v179, L"/toast", 7u, 6u);
                              v106 = v105(v104, v180, &v198);
                              v5 = v106;
                              if ( v106 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0x6D8,
                                  (int)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v106);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v107 = v184;
                              v108 = (*v184)[9];
                              v180 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v179, L"actions", 8u, 7u);
                              v109 = v108(v107, v180, (__int64 *)&v199);
                              v5 = v109;
                              if ( v109 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0x6DB,
                                  (int)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v109);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v110 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                                       &v199,
                                       &v194);
                              v5 = v110;
                              if ( v110 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0x6DC,
                                  (int)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v110);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v111 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v198 + 176LL))(
                                       v198,
                                       v194,
                                       &v192);
                              v5 = v111;
                              if ( v111 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0x6DD,
                                  (int)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v111);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v112 = v184;
                              v113 = (*v184)[9];
                              v180 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v179, L"action", 7u, 6u);
                              v114 = v113(v112, v180, (__int64 *)&v185);
                              v5 = v114;
                              if ( v114 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0x6E0,
                                  (int)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v114);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v115 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                                       &v185,
                                       &v193);
                              v5 = v115;
                              if ( v115 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0x6E1,
                                  (int)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v115);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v116 = v194;
                              v117 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v194 + 176LL);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v192);
                              v118 = v117(v116, v193, &v192);
                              v5 = v118;
                              if ( v118 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0x6E2,
                                  (int)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v118);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v120 = v185;
                              v121 = (*v185)[8];
                              Reserved1 = v24;
                              v122 = *(__int64 **)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                                     (__int64)&v182,
                                                     (const WCHAR **)&Reserved1,
                                                     v119)
                                                 + 24);
                              v180 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v179, L"content", 8u, 7u);
                              v123 = v121(v120, v180, v122);
                              v5 = v123;
                              if ( v123 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0x6E3,
                                  (int)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v123);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v124 = v185;
                              v125 = (*v185)[8];
                              v180 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                &v179,
                                L"Foreground",
                                0xBu,
                                0xAu);
                              v126 = (__int64)v180;
                              v183 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                &v182,
                                L"activationType",
                                0xFu,
                                0xEu);
                              v127 = v125(v124, v183, (__int64 *)v126);
                              v5 = v127;
                              if ( v127 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0x6E4,
                                  (int)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v127);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v129 = v185;
                              v130 = (*v185)[8];
                              v131 = *(__int64 **)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                                     (__int64)&v182,
                                                     (const WCHAR **)v2 + 3,
                                                     v128)
                                                 + 24);
                              v180 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v179, L"arguments", 0xAu, 9u);
                              v132 = v130(v129, v180, v131);
                              v5 = v132;
                              if ( v132 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0x6E5,
                                  (int)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v132);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v134 = v185;
                              v135 = (*v185)[8];
                              v136 = *(__int64 **)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                                     (__int64)&v182,
                                                     (const WCHAR **)v2 + 3,
                                                     v133)
                                                 + 24);
                              v180 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                &v179,
                                L"hint-actionId",
                                0xEu,
                                0xDu);
                              v137 = v135(v134, v180, v136);
                              v5 = v137;
                              if ( v137 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0x6E6,
                                  (int)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v137);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v138 = v184;
                              v139 = (*v184)[9];
                              v180 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v179, L"action", 7u, 6u);
                              v140 = v139(v138, v180, (__int64 *)&v185);
                              v5 = v140;
                              if ( v140 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0x6E9,
                                  (int)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v140);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v141 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                                       &v185,
                                       &v193);
                              v5 = v141;
                              if ( v141 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0x6EA,
                                  (int)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v141);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v142 = v194;
                              v143 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v194 + 176LL);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v192);
                              v144 = v143(v142, v193, &v192);
                              v5 = v144;
                              if ( v144 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0x6EB,
                                  (int)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v144);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v146 = v185;
                              v147 = (*v185)[8];
                              Reserved1 = (unsigned __int16 *)v203[0];
                              v148 = *(__int64 **)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                                     (__int64)&v182,
                                                     (const WCHAR **)&Reserved1,
                                                     v145)
                                                 + 24);
                              v180 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v179, L"content", 8u, 7u);
                              v149 = v147(v146, v180, v148);
                              v5 = v149;
                              if ( v149 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0x6EC,
                                  (int)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v149);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v150 = v185;
                              v151 = (*v185)[8];
                              v180 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                &v179,
                                L"Foreground",
                                0xBu,
                                0xAu);
                              v152 = (__int64)v180;
                              v183 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                &v182,
                                L"activationType",
                                0xFu,
                                0xEu);
                              v153 = v151(v150, v183, (__int64 *)v152);
                              v5 = v153;
                              if ( v153 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0x6EE,
                                  (int)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v153);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v155 = v185;
                              v156 = (*v185)[8];
                              v157 = *(__int64 **)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                                     (__int64)&v182,
                                                     (const WCHAR **)v2 + 5,
                                                     v154)
                                                 + 24);
                              v180 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v179, L"arguments", 0xAu, 9u);
                              v158 = v156(v155, v180, v157);
                              v5 = v158;
                              if ( v158 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0x6EF,
                                  (int)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v158);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v160 = v185;
                              v161 = (*v185)[8];
                              v162 = *(__int64 **)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                                     (__int64)&v182,
                                                     (const WCHAR **)v2 + 5,
                                                     v159)
                                                 + 24);
                              v180 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                &v179,
                                L"hint-actionId",
                                0xEu,
                                0xDu);
                              v163 = v161(v160, v180, v162);
                              v5 = v163;
                              if ( v163 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0x6F0,
                                  (int)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v163);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                            }
                            v211 = 0LL;
                            v209 = 0LL;
                            v210 = 0LL;
                            v180 = 0LL;
                            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                              &v179,
                              L"Windows.UI.Notifications.ToastNotification",
                              0x2Bu,
                              0x2Au);
                            v164 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
                                     (__int64)v180,
                                     &v211);
                            v5 = v164;
                            if ( v164 >= 0 )
                            {
                              v165 = v211;
                              v166 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v211 + 48LL);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v209);
                              v167 = v166(v165, v184, &v209);
                              v5 = v167;
                              if ( v167 >= 0 )
                              {
                                v168 = Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification>::As<Windows::UI::Notifications::IToastNotification2>(
                                         &v209,
                                         &v210);
                                v5 = v168;
                                if ( v168 >= 0 )
                                {
                                  v169 = v210;
                                  v170 = *(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v210 + 64LL);
                                  v180 = 0LL;
                                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                    &v179,
                                    L"MSStorGroup",
                                    0xCu,
                                    0xBu);
                                  v171 = v170(v169, v180);
                                  v5 = v171;
                                  if ( v171 >= 0 )
                                  {
                                    v173 = v210;
                                    v174 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v210 + 48LL);
                                    v175 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                             (__int64)&v179,
                                             (const WCHAR **)v2 + 7,
                                             v172);
                                    v176 = v174(v173, *(_QWORD *)(v175 + 24));
                                    v5 = v176;
                                    if ( v176 >= 0 )
                                    {
                                      v177 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v186 + 48LL))(
                                               v186,
                                               v209);
                                      v5 = v177;
                                      if ( v177 >= 0 )
                                      {
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v210);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v209);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v211);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v198);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v192);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v193);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v194);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v185);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v199);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v200);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v195);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v196);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v190);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v191);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v197);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v189);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v188);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v187);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v184);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v186);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v213);
                                        return 0LL;
                                      }
                                      wil::details::in1diag3::Return_Hr(
                                        retaddr,
                                        (void *)0x703,
                                        (int)"shell\\shell32\\lowdisk.cpp",
                                        (const char *)(unsigned int)v177);
                                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v210);
                                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v209);
                                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v211);
                                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                    }
                                    else
                                    {
                                      wil::details::in1diag3::Return_Hr(
                                        retaddr,
                                        (void *)0x700,
                                        (int)"shell\\shell32\\lowdisk.cpp",
                                        (const char *)(unsigned int)v176);
                                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v210);
                                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v209);
                                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v211);
                                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                    }
                                  }
                                  else
                                  {
                                    wil::details::in1diag3::Return_Hr(
                                      retaddr,
                                      (void *)0x6FF,
                                      (int)"shell\\shell32\\lowdisk.cpp",
                                      (const char *)(unsigned int)v171);
                                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v210);
                                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v209);
                                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v211);
                                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                  }
                                }
                                else
                                {
                                  wil::details::in1diag3::Return_Hr(
                                    retaddr,
                                    (void *)0x6FE,
                                    (int)"shell\\shell32\\lowdisk.cpp",
                                    (const char *)(unsigned int)v168);
                                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v210);
                                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v209);
                                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v211);
                                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                }
                              }
                              else
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0x6FB,
                                  (int)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v167);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v210);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v209);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v211);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                              }
                            }
                            else
                            {
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                (void *)0x6FA,
                                (int)"shell\\shell32\\lowdisk.cpp",
                                (const char *)(unsigned int)v164);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v210);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v209);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v211);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                            }
                            goto LABEL_31;
                          }
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0x6BB,
                            (int)"shell\\shell32\\lowdisk.cpp",
                            (const char *)(unsigned int)v73);
                          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                        }
                        else
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0x6BA,
                            (int)"shell\\shell32\\lowdisk.cpp",
                            (const char *)(unsigned int)v68);
                          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                        }
                      }
                      else
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x6B9,
                          (int)"shell\\shell32\\lowdisk.cpp",
                          (const char *)(unsigned int)v64);
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v201);
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x6B5,
                        (int)"shell\\shell32\\lowdisk.cpp",
                        (const char *)(unsigned int)v61);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x6B4,
                      (int)"shell\\shell32\\lowdisk.cpp",
                      (const char *)(unsigned int)v58);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x6B3,
                    (int)"shell\\shell32\\lowdisk.cpp",
                    (const char *)(unsigned int)v57);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x6B2,
                  (int)"shell\\shell32\\lowdisk.cpp",
                  (const char *)(unsigned int)v52);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x6B0,
                (int)"shell\\shell32\\lowdisk.cpp",
                (const char *)(unsigned int)v49);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x6AF,
              (int)"shell\\shell32\\lowdisk.cpp",
              (const char *)(unsigned int)v46);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6AE,
            (int)"shell\\shell32\\lowdisk.cpp",
            (const char *)(unsigned int)v45);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6AB,
          (int)"shell\\shell32\\lowdisk.cpp",
          (const char *)(unsigned int)v5);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      }
LABEL_31:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v198);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v192);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v193);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v194);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v185);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v199);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v200);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v195);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v196);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v190);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v191);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v197);
      goto LABEL_20;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6A0,
    (int)"shell\\shell32\\lowdisk.cpp",
    (const char *)(unsigned int)v34);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v202);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v203);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v204);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v207);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v198);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v192);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v193);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v194);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v185);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v199);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v200);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v195);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v196);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v190);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v191);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v197);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v189);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v188);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v187);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v184);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v186);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v213);
  return (unsigned int)v34;
}
