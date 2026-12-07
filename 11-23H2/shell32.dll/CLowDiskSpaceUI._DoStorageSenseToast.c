/*
 * XREFs of ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z
 * Callers:
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ
 *     ?_ExecuteFirstLaunchState@CLowDiskSpaceUI@@AEAAJXZ
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJ_K0@Z
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$As@UIToastNotification2@Notifications@UI@Windows@@@?$ComPtr@UIToastNotification@Notifications@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIToastNotification2@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=42
__int64 __fastcall CLowDiskSpaceUI::_DoStorageSenseToast(__int64 a1, int a2)
{
  wchar_t **v2; // r14
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, _QWORD, __int64 *); // rdi
  const wchar_t *v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, _QWORD); // rdi
  int v13; // eax
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v15)(_QWORD, GUID *, __int64 *); // rdi
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, _QWORD, _QWORD); // rdi
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, __int64, __int64); // rsi
  __int64 v22; // rdi
  unsigned __int16 *v23; // r13
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v25)(_QWORD, GUID *, __int64 *); // rdi
  int v26; // eax
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, _QWORD, __int64 *); // rdi
  int v29; // eax
  __int64 v30; // r8
  unsigned int v31; // edi
  unsigned int v32; // esi
  int v33; // r15d
  __int64 v34; // r8
  int v35; // edi
  int v36; // eax
  __int64 v37; // r8
  unsigned int v38; // edx
  unsigned int v39; // edx
  __int64 (__fastcall ***v40)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v41)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v42; // rax
  int v43; // eax
  int v44; // eax
  __int64 v45; // rbx
  __int64 (__fastcall *v46)(__int64, __int64, __int64 *); // rdi
  int v47; // eax
  __int64 v48; // rbx
  __int64 (__fastcall *v49)(__int64, __int64, __int64 *); // rdi
  int v50; // eax
  __int64 (__fastcall ***v51)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v52)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v53; // rax
  int v54; // eax
  int v55; // eax
  __int64 v56; // rbx
  __int64 (__fastcall *v57)(__int64, __int64, __int64 *); // rdi
  int v58; // eax
  __int64 (__fastcall ***v59)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v60)(_QWORD, GUID *, __int64 *); // rdi
  int v61; // eax
  __int64 v62; // rbx
  __int64 (__fastcall *v63)(__int64, GUID *, GUID *); // rsi
  GUID *v64; // rdi
  int v65; // eax
  __int64 v66; // rbx
  __int64 (__fastcall *v67)(__int64, GUID *, __int64); // rsi
  __int64 v68; // rdi
  int v69; // eax
  int v70; // eax
  __int64 v71; // rbx
  __int64 (__fastcall *v72)(__int64, GUID *, __int64); // rsi
  __int64 v73; // rdi
  int v74; // eax
  __int64 v75; // rbx
  __int64 (__fastcall *v76)(__int64, GUID *, __int64); // rsi
  __int64 v77; // rdi
  int v78; // eax
  __int64 (__fastcall *v79)(__int64, GUID *, __int64); // rsi
  __int64 v80; // rdi
  int v81; // eax
  __int64 v82; // rbx
  __int64 (__fastcall *v83)(__int64, GUID *, __int64); // rsi
  __int64 v84; // rdi
  int v85; // eax
  __int64 (__fastcall *v86)(__int64, GUID *, __int64); // rsi
  __int64 v87; // rdi
  int v88; // eax
  __int64 v89; // rbx
  __int64 (__fastcall *v90)(__int64, GUID *, __int64); // rsi
  __int64 v91; // rdi
  int v92; // eax
  __int64 v93; // rdi
  int v94; // eax
  __int64 v95; // rbx
  __int64 (__fastcall *v96)(__int64, GUID *, __int64); // rsi
  __int64 v97; // rdi
  int v98; // eax
  int v99; // eax
  __int64 v100; // rbx
  __int64 (__fastcall *v101)(__int64, GUID *, __int64 *); // rdi
  int v102; // eax
  __int64 (__fastcall ***v103)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v104)(_QWORD, GUID *, __int64 *); // rdi
  int v105; // eax
  int v106; // eax
  int v107; // eax
  __int64 (__fastcall ***v108)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v109)(_QWORD, GUID *, __int64 *); // rdi
  int v110; // eax
  int v111; // eax
  __int64 v112; // rbx
  __int64 (__fastcall *v113)(__int64, __int64, __int64 *); // rdi
  int v114; // eax
  __int64 (__fastcall ***v115)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v116)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v117; // rdi
  int v118; // eax
  __int64 (__fastcall ***v119)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v120)(_QWORD, GUID *, __int64 *); // rsi
  __int64 v121; // rdi
  int v122; // eax
  __int64 (__fastcall ***v123)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v124)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v125; // rdi
  int v126; // eax
  __int64 (__fastcall ***v127)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v128)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v129; // rdi
  int v130; // eax
  __int64 (__fastcall ***v131)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v132)(_QWORD, GUID *, __int64 *); // rdi
  int v133; // eax
  int v134; // eax
  __int64 v135; // rbx
  __int64 (__fastcall *v136)(__int64, __int64, __int64 *); // rdi
  int v137; // eax
  __int64 (__fastcall ***v138)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v139)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v140; // rdi
  int v141; // eax
  __int64 (__fastcall ***v142)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v143)(_QWORD, GUID *, __int64 *); // rsi
  __int64 v144; // rdi
  int v145; // eax
  __int64 (__fastcall ***v146)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v147)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v148; // rdi
  int v149; // eax
  __int64 (__fastcall ***v150)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v151)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v152; // rdi
  int v153; // eax
  int v154; // eax
  __int64 v155; // rbx
  __int64 (__fastcall *v156)(__int64, _QWORD, _QWORD); // rdi
  int v157; // eax
  int v158; // eax
  __int64 v159; // rbx
  __int64 (__fastcall *v160)(__int64, GUID *); // rdi
  int v161; // eax
  __int64 v162; // rbx
  __int64 (__fastcall *v163)(__int64, _QWORD); // rdi
  __int64 v164; // rax
  int v165; // eax
  int v166; // eax
  unsigned __int16 v167; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING_HEADER v168; // [rsp+40h] [rbp-C8h] BYREF
  GUID *v169; // [rsp+58h] [rbp-B0h]
  unsigned __int16 *Reserved1; // [rsp+60h] [rbp-A8h] BYREF
  HSTRING_HEADER v171; // [rsp+68h] [rbp-A0h] BYREF
  GUID *v172; // [rsp+80h] [rbp-88h]
  __int64 (__fastcall ***v173)(_QWORD, GUID *, __int64 *); // [rsp+88h] [rbp-80h] BYREF
  __int64 (__fastcall ***v174)(_QWORD, GUID *, __int64 *); // [rsp+90h] [rbp-78h] BYREF
  __int64 v175; // [rsp+98h] [rbp-70h] BYREF
  __int64 v176; // [rsp+A0h] [rbp-68h] BYREF
  __int64 (__fastcall ***v177)(_QWORD, GUID *, __int64 *); // [rsp+A8h] [rbp-60h] BYREF
  __int64 v178; // [rsp+B0h] [rbp-58h] BYREF
  __int64 (__fastcall ***v179)(_QWORD, GUID *, __int64 *); // [rsp+B8h] [rbp-50h] BYREF
  __int64 v180; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v181; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v182; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v183; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v184; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v185; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v186; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v187; // [rsp+F8h] [rbp-10h] BYREF
  __int64 (__fastcall ***v188)(_QWORD, GUID *, __int64 *); // [rsp+100h] [rbp-8h] BYREF
  __int64 v189; // [rsp+108h] [rbp+0h] BYREF
  __int64 v190; // [rsp+110h] [rbp+8h] BYREF
  _QWORD v191[3]; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v192[3]; // [rsp+130h] [rbp+28h] BYREF
  _QWORD v193[3]; // [rsp+148h] [rbp+40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+160h] [rbp+58h] BYREF
  GUID *v195; // [rsp+178h] [rbp+70h]
  HSTRING_HEADER v196; // [rsp+180h] [rbp+78h] BYREF
  __int64 v197; // [rsp+198h] [rbp+90h]
  __int64 (__fastcall ***v198)(_QWORD, GUID *, __int64 *); // [rsp+1A0h] [rbp+98h] BYREF
  __int64 v199; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v200; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v201[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v202; // [rsp+1C0h] [rbp+B8h] BYREF
  int v203; // [rsp+1C8h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v2 = (wchar_t **)&unk_180708D00;
  while ( *(_DWORD *)v2 != a2 )
  {
    v2 += 8;
    if ( v2 == &off_180708EC0 )
    {
      return 2147942487LL;
    }
  }
  if ( !v2 )
  {
    return 2147942487LL;
  }
  v202 = 0LL;
  v195 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         (__int64)v195,
         &v202);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1616LL,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v4);
LABEL_152:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v202);
    return (unsigned int)v5;
  }
  v175 = 0LL;
  v6 = v202;
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v202 + 56LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v175);
  v8 = L"Windows.SystemToast.BackupReminder";
  if ( *(_DWORD *)v2 != 5 )
  {
    v8 = L"Windows.SystemToast.LowDisk";
  }
  *(_QWORD *)v201 = v8;
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&v168, (const WCHAR **)v201);
  v10 = v7(v6, *(_QWORD *)(v9 + 24), &v175);
  v5 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1622LL,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v10);
LABEL_13:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v175);
    goto LABEL_152;
  }
  v173 = 0LL;
  v11 = v202;
  v12 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v202 + 64LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v173);
  v13 = v12(v11, 5LL, &v173);
  v5 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1626LL,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v13);
LABEL_16:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v173);
    goto LABEL_13;
  }
  v176 = 0LL;
  v177 = 0LL;
  v178 = 0LL;
  v203 = 0;
  v14 = v173;
  v15 = (*v173)[16];
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v176);
  v195 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"binding", 8u, 7u);
  v16 = v15(v14, v195, &v176);
  v5 = v16;
  if ( v16 < 0 )
  {
    v17 = 1634LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v16);
LABEL_20:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v178);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v177);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v176);
    goto LABEL_16;
  }
  v16 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v176 + 48LL))(v176, &v203);
  v5 = v16;
  if ( v16 < 0 )
  {
    v17 = 1635LL;
    goto LABEL_19;
  }
  v18 = v176;
  v19 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v176 + 56LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v177);
  v16 = v19(v18, 0LL, &v177);
  v5 = v16;
  if ( v16 < 0 )
  {
    v17 = 1636LL;
    goto LABEL_19;
  }
  v16 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
          &v177,
          &v178);
  v5 = v16;
  if ( v16 < 0 )
  {
    v17 = 1637LL;
    goto LABEL_19;
  }
  v20 = v178;
  v21 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v178 + 64LL);
  v195 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ToastGeneric", 0xDu, 0xCu);
  v22 = (__int64)v195;
  v197 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v196, L"template", 9u, 8u);
  v16 = v21(v20, v197, v22);
  v5 = v16;
  if ( v16 < 0 )
  {
    v17 = 1638LL;
    goto LABEL_19;
  }
  v186 = 0LL;
  v180 = 0LL;
  v179 = 0LL;
  v185 = 0LL;
  v184 = 0LL;
  v189 = 0LL;
  v188 = 0LL;
  v174 = 0LL;
  v183 = 0LL;
  v182 = 0LL;
  v181 = 0LL;
  v187 = 0LL;
  memset(&hstringHeader, 0, sizeof(hstringHeader));
  memset(&v196, 0, sizeof(v196));
  v23 = 0LL;
  memset(v193, 0, sizeof(v193));
  memset(v192, 0, sizeof(v192));
  memset(v191, 0, sizeof(v191));
  v24 = v173;
  v25 = (*v173)[16];
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v186);
  v172 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v171, L"text", 5u, 4u);
  v26 = v25(v24, v172, &v186);
  v5 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1662LL,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v26);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    goto LABEL_31;
  }
  v27 = v186;
  v28 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v186 + 56LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v180);
  v29 = v28(v27, 0LL, &v180);
  v5 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1663LL,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v29);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    goto LABEL_31;
  }
  v31 = *((_DWORD *)v2 + 2);
  v32 = *((_DWORD *)v2 + 3);
  if ( *(_DWORD *)v2 == 5 )
  {
    v201[0] = 0;
    if ( SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
           L"BackupReminderToastCount",
           v201) < 0 )
    {
      v201[0] = 1;
    }
    else if ( ++v201[0] != 1 )
    {
      if ( v201[0] == 2 )
      {
        v31 = 51554;
        v32 = 51557;
      }
      else if ( v201[0] == 3 )
      {
        v31 = 51555;
        v32 = 51558;
      }
      goto LABEL_43;
    }
    v31 = 51553;
    v32 = 51556;
  }
LABEL_43:
  v5 = -2147467259;
  v33 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, v31, v30, (const unsigned __int16 **)&Reserved1, &v167) )
  {
    v33 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&hstringHeader,
            Reserved1,
            v167);
    if ( v33 >= 0 )
    {
      v35 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              g_hinst,
              v32,
              v34,
              (const unsigned __int16 **)&Reserved1,
              &v167)
        || (v35 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)&v196,
                    Reserved1,
                    v167),
            v35 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1697LL,
          (__int64)"shell\\shell32\\lowdisk.cpp",
          (const char *)(unsigned int)v35);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        goto LABEL_151;
      }
      v36 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v191,
              v2[6],
              0xFFFFFFFFFFFFFFFFuLL);
      v35 = v36;
      if ( v36 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1698LL,
          (__int64)"shell\\shell32\\lowdisk.cpp",
          (const char *)(unsigned int)v36);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
LABEL_151:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v187);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v181);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v182);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v183);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v174);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v188);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v189);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v184);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v185);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v179);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v180);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v186);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v178);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v177);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v176);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v173);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v175);
        v5 = v35;
        goto LABEL_152;
      }
      v38 = *((_DWORD *)v2 + 4);
      if ( v38 )
      {
        v35 = -2147467259;
        if ( !Windows::Internal::ResourceString::FindAndSize(
                g_hinst,
                v38,
                v37,
                (const unsigned __int16 **)&Reserved1,
                &v167)
          || (v35 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v193,
                      Reserved1,
                      v167),
              v35 < 0) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1702LL,
            (__int64)"shell\\shell32\\lowdisk.cpp",
            (const char *)(unsigned int)v35);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
          goto LABEL_151;
        }
        v23 = (unsigned __int16 *)v193[0];
      }
      v39 = *((_DWORD *)v2 + 8);
      if ( !v39
        || Windows::Internal::ResourceString::FindAndSize(
             g_hinst,
             v39,
             v37,
             (const unsigned __int16 **)&Reserved1,
             &v167)
        && (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)v192,
                   Reserved1,
                   v167),
            v5 >= 0) )
      {
        v40 = v173;
        v41 = (*v173)[11];
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v179);
        Reserved1 = (unsigned __int16 *)hstringHeader.Reserved.Reserved1;
        v42 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&v168, (const WCHAR **)&Reserved1);
        v43 = v41(v40, *(GUID **)(v42 + 24), (__int64 *)&v179);
        v5 = v43;
        if ( v43 >= 0 )
        {
          v44 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                  &v179,
                  &v185);
          v5 = v44;
          if ( v44 >= 0 )
          {
            v45 = v180;
            v46 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v180 + 176LL);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v184);
            v47 = v46(v45, v185, &v184);
            v5 = v47;
            if ( v47 >= 0 )
            {
              v48 = v186;
              v49 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v186 + 56LL);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v180);
              v50 = v49(v48, 1LL, &v180);
              v5 = v50;
              if ( v50 >= 0 )
              {
                v51 = v173;
                v52 = (*v173)[11];
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v179);
                Reserved1 = (unsigned __int16 *)v196.Reserved.Reserved1;
                v53 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                        (__int64)&v168,
                        (const WCHAR **)&Reserved1);
                v54 = v52(v51, *(GUID **)(v53 + 24), (__int64 *)&v179);
                v5 = v54;
                if ( v54 >= 0 )
                {
                  v55 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                          &v179,
                          &v185);
                  v5 = v55;
                  if ( v55 >= 0 )
                  {
                    v56 = v180;
                    v57 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v180 + 176LL);
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v184);
                    v58 = v57(v56, v185, &v184);
                    v5 = v58;
                    if ( v58 >= 0 )
                    {
                      v190 = 0LL;
                      v59 = v173;
                      v60 = (*v173)[8];
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                      v61 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))v60)(
                              v59,
                              &v190);
                      v5 = v61;
                      if ( v61 >= 0 )
                      {
                        v62 = v190;
                        v63 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *))(*(_QWORD *)v190 + 64LL);
                        v172 = 0LL;
                        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v171, L"long", 5u, 4u);
                        v64 = v172;
                        v169 = 0LL;
                        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v168, L"duration", 9u, 8u);
                        v65 = v63(v62, v169, v64);
                        v5 = v65;
                        if ( v65 >= 0 )
                        {
                          v66 = v190;
                          v67 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v190 + 64LL);
                          Reserved1 = (unsigned __int16 *)v191[0];
                          v68 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                              (__int64)&v171,
                                              (const WCHAR **)&Reserved1)
                                          + 24);
                          v169 = 0LL;
                          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                            &v168,
                            L"hint-toastId",
                            0xDu,
                            0xCu);
                          v69 = v67(v66, v169, v68);
                          v5 = v69;
                          if ( v69 >= 0 )
                          {
                            v70 = *((_DWORD *)v2 + 1);
                            v71 = v190;
                            if ( v70 )
                            {
                              if ( v70 == 2 )
                              {
                                v79 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v190 + 64LL);
                                v169 = 0LL;
                                Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                  &v168,
                                  L"ms-settings:storagepolicies",
                                  0x1Cu,
                                  0x1Bu);
                                v80 = (__int64)v169;
                                v172 = 0LL;
                                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v171, L"launch", 7u, 6u);
                                v81 = v79(v71, v172, v80);
                                v5 = v81;
                                if ( v81 < 0 )
                                {
                                  wil::details::in1diag3::Return_Hr(
                                    retaddr,
                                    1732LL,
                                    (__int64)"shell\\shell32\\lowdisk.cpp",
                                    (const char *)(unsigned int)v81);
                                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                  goto LABEL_31;
                                }
                                v82 = v190;
                                v83 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v190 + 64LL);
                                v169 = 0LL;
                                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v168, L"protocol", 9u, 8u);
                                v84 = (__int64)v169;
                                v172 = 0LL;
                                Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                  &v171,
                                  L"activationType",
                                  0xFu,
                                  0xEu);
                                v85 = v83(v82, v172, v84);
                                v5 = v85;
                                if ( v85 < 0 )
                                {
                                  wil::details::in1diag3::Return_Hr(
                                    retaddr,
                                    1733LL,
                                    (__int64)"shell\\shell32\\lowdisk.cpp",
                                    (const char *)(unsigned int)v85);
                                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                  goto LABEL_31;
                                }
                              }
                              else
                              {
                                v86 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v190 + 64LL);
                                v169 = 0LL;
                                if ( v70 == 3 )
                                {
                                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                    &v168,
                                    L"ms-settings:backup",
                                    0x13u,
                                    0x12u);
                                  v87 = (__int64)v169;
                                  v172 = 0LL;
                                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v171, L"launch", 7u, 6u);
                                  v88 = v86(v71, v172, v87);
                                  v5 = v88;
                                  if ( v88 < 0 )
                                  {
                                    wil::details::in1diag3::Return_Hr(
                                      retaddr,
                                      1737LL,
                                      (__int64)"shell\\shell32\\lowdisk.cpp",
                                      (const char *)(unsigned int)v88);
                                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                    goto LABEL_31;
                                  }
                                  v89 = v190;
                                  v90 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v190 + 64LL);
                                  v169 = 0LL;
                                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                    &v168,
                                    L"protocol",
                                    9u,
                                    8u);
                                  v91 = (__int64)v169;
                                  v172 = 0LL;
                                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                    &v171,
                                    L"activationType",
                                    0xFu,
                                    0xEu);
                                  v92 = v90(v89, v172, v91);
                                  v5 = v92;
                                  if ( v92 < 0 )
                                  {
                                    wil::details::in1diag3::Return_Hr(
                                      retaddr,
                                      1738LL,
                                      (__int64)"shell\\shell32\\lowdisk.cpp",
                                      (const char *)(unsigned int)v92);
                                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                    goto LABEL_31;
                                  }
                                }
                                else
                                {
                                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                    &v168,
                                    L"command:LaunchSystemStorage",
                                    0x1Cu,
                                    0x1Bu);
                                  v93 = (__int64)v169;
                                  v172 = 0LL;
                                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v171, L"launch", 7u, 6u);
                                  v94 = v86(v71, v172, v93);
                                  v5 = v94;
                                  if ( v94 < 0 )
                                  {
                                    wil::details::in1diag3::Return_Hr(
                                      retaddr,
                                      1742LL,
                                      (__int64)"shell\\shell32\\lowdisk.cpp",
                                      (const char *)(unsigned int)v94);
                                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                    goto LABEL_31;
                                  }
                                  v95 = v190;
                                  v96 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v190 + 64LL);
                                  v169 = 0LL;
                                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                    &v168,
                                    L"Foreground",
                                    0xBu,
                                    0xAu);
                                  v97 = (__int64)v169;
                                  v172 = 0LL;
                                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                    &v171,
                                    L"activationType",
                                    0xFu,
                                    0xEu);
                                  v98 = v96(v95, v172, v97);
                                  v5 = v98;
                                  if ( v98 < 0 )
                                  {
                                    wil::details::in1diag3::Return_Hr(
                                      retaddr,
                                      1743LL,
                                      (__int64)"shell\\shell32\\lowdisk.cpp",
                                      (const char *)(unsigned int)v98);
                                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                    goto LABEL_31;
                                  }
                                }
                              }
                            }
                            else
                            {
                              v72 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v190 + 64LL);
                              v169 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                &v168,
                                L"ms-settings:storagesense",
                                0x19u,
                                0x18u);
                              v73 = (__int64)v169;
                              v172 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v171, L"launch", 7u, 6u);
                              v74 = v72(v71, v172, v73);
                              v5 = v74;
                              if ( v74 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  1727LL,
                                  (__int64)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v74);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v75 = v190;
                              v76 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v190 + 64LL);
                              v169 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v168, L"protocol", 9u, 8u);
                              v77 = (__int64)v169;
                              v172 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                &v171,
                                L"activationType",
                                0xFu,
                                0xEu);
                              v78 = v76(v75, v172, v77);
                              v5 = v78;
                              if ( v78 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  1728LL,
                                  (__int64)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v78);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                            }
                            if ( *((_DWORD *)v2 + 4) && *((_DWORD *)v2 + 8) )
                            {
                              v99 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlNodeSelector>(
                                      &v173,
                                      &v189);
                              v5 = v99;
                              if ( v99 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  1751LL,
                                  (__int64)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v99);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v100 = v189;
                              v101 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v189 + 48LL);
                              v169 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v168, L"/toast", 7u, 6u);
                              v102 = v101(v100, v169, &v187);
                              v5 = v102;
                              if ( v102 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  1752LL,
                                  (__int64)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v102);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v103 = v173;
                              v104 = (*v173)[9];
                              v169 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v168, L"actions", 8u, 7u);
                              v105 = v104(v103, v169, (__int64 *)&v188);
                              v5 = v105;
                              if ( v105 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  1755LL,
                                  (__int64)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v105);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v106 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                                       &v188,
                                       &v183);
                              v5 = v106;
                              if ( v106 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  1756LL,
                                  (__int64)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v106);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v107 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v187 + 176LL))(
                                       v187,
                                       v183,
                                       &v181);
                              v5 = v107;
                              if ( v107 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  1757LL,
                                  (__int64)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v107);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v108 = v173;
                              v109 = (*v173)[9];
                              v169 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v168, L"action", 7u, 6u);
                              v110 = v109(v108, v169, (__int64 *)&v174);
                              v5 = v110;
                              if ( v110 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  1760LL,
                                  (__int64)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v110);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v111 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                                       &v174,
                                       &v182);
                              v5 = v111;
                              if ( v111 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  1761LL,
                                  (__int64)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v111);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v112 = v183;
                              v113 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v183 + 176LL);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v181);
                              v114 = v113(v112, v182, &v181);
                              v5 = v114;
                              if ( v114 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  1762LL,
                                  (__int64)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v114);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v115 = v174;
                              v116 = (*v174)[8];
                              Reserved1 = v23;
                              v117 = *(__int64 **)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                                     (__int64)&v171,
                                                     (const WCHAR **)&Reserved1)
                                                 + 24);
                              v169 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v168, L"content", 8u, 7u);
                              v118 = v116(v115, v169, v117);
                              v5 = v118;
                              if ( v118 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  1763LL,
                                  (__int64)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v118);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v119 = v174;
                              v120 = (*v174)[8];
                              v169 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                &v168,
                                L"Foreground",
                                0xBu,
                                0xAu);
                              v121 = (__int64)v169;
                              v172 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                &v171,
                                L"activationType",
                                0xFu,
                                0xEu);
                              v122 = v120(v119, v172, (__int64 *)v121);
                              v5 = v122;
                              if ( v122 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  1764LL,
                                  (__int64)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v122);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v123 = v174;
                              v124 = (*v174)[8];
                              v125 = *(__int64 **)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                                     (__int64)&v171,
                                                     (const WCHAR **)v2 + 3)
                                                 + 24);
                              v169 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v168, L"arguments", 0xAu, 9u);
                              v126 = v124(v123, v169, v125);
                              v5 = v126;
                              if ( v126 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  1765LL,
                                  (__int64)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v126);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v127 = v174;
                              v128 = (*v174)[8];
                              v129 = *(__int64 **)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                                     (__int64)&v171,
                                                     (const WCHAR **)v2 + 3)
                                                 + 24);
                              v169 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                &v168,
                                L"hint-actionId",
                                0xEu,
                                0xDu);
                              v130 = v128(v127, v169, v129);
                              v5 = v130;
                              if ( v130 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  1766LL,
                                  (__int64)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v130);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v131 = v173;
                              v132 = (*v173)[9];
                              v169 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v168, L"action", 7u, 6u);
                              v133 = v132(v131, v169, (__int64 *)&v174);
                              v5 = v133;
                              if ( v133 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  1769LL,
                                  (__int64)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v133);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v134 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                                       &v174,
                                       &v182);
                              v5 = v134;
                              if ( v134 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  1770LL,
                                  (__int64)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v134);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v135 = v183;
                              v136 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v183 + 176LL);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v181);
                              v137 = v136(v135, v182, &v181);
                              v5 = v137;
                              if ( v137 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  1771LL,
                                  (__int64)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v137);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v138 = v174;
                              v139 = (*v174)[8];
                              Reserved1 = (unsigned __int16 *)v192[0];
                              v140 = *(__int64 **)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                                     (__int64)&v171,
                                                     (const WCHAR **)&Reserved1)
                                                 + 24);
                              v169 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v168, L"content", 8u, 7u);
                              v141 = v139(v138, v169, v140);
                              v5 = v141;
                              if ( v141 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  1772LL,
                                  (__int64)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v141);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v142 = v174;
                              v143 = (*v174)[8];
                              v169 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                &v168,
                                L"Foreground",
                                0xBu,
                                0xAu);
                              v144 = (__int64)v169;
                              v172 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                &v171,
                                L"activationType",
                                0xFu,
                                0xEu);
                              v145 = v143(v142, v172, (__int64 *)v144);
                              v5 = v145;
                              if ( v145 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  1774LL,
                                  (__int64)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v145);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v146 = v174;
                              v147 = (*v174)[8];
                              v148 = *(__int64 **)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                                     (__int64)&v171,
                                                     (const WCHAR **)v2 + 5)
                                                 + 24);
                              v169 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v168, L"arguments", 0xAu, 9u);
                              v149 = v147(v146, v169, v148);
                              v5 = v149;
                              if ( v149 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  1775LL,
                                  (__int64)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v149);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                              v150 = v174;
                              v151 = (*v174)[8];
                              v152 = *(__int64 **)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                                     (__int64)&v171,
                                                     (const WCHAR **)v2 + 5)
                                                 + 24);
                              v169 = 0LL;
                              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                &v168,
                                L"hint-actionId",
                                0xEu,
                                0xDu);
                              v153 = v151(v150, v169, v152);
                              v5 = v153;
                              if ( v153 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  1776LL,
                                  (__int64)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v153);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                goto LABEL_31;
                              }
                            }
                            v200 = 0LL;
                            v198 = 0LL;
                            v199 = 0LL;
                            v169 = 0LL;
                            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                              &v168,
                              L"Windows.UI.Notifications.ToastNotification",
                              0x2Bu,
                              0x2Au);
                            v154 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
                                     (__int64)v169,
                                     &v200);
                            v5 = v154;
                            if ( v154 >= 0 )
                            {
                              v155 = v200;
                              v156 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v200 + 48LL);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v198);
                              v157 = v156(v155, v173, &v198);
                              v5 = v157;
                              if ( v157 >= 0 )
                              {
                                v158 = Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification>::As<Windows::UI::Notifications::IToastNotification2>(
                                         &v198,
                                         &v199);
                                v5 = v158;
                                if ( v158 >= 0 )
                                {
                                  v159 = v199;
                                  v160 = *(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v199 + 64LL);
                                  v169 = 0LL;
                                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                                    &v168,
                                    L"MSStorGroup",
                                    0xCu,
                                    0xBu);
                                  v161 = v160(v159, v169);
                                  v5 = v161;
                                  if ( v161 >= 0 )
                                  {
                                    v162 = v199;
                                    v163 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v199 + 48LL);
                                    v164 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                             (__int64)&v168,
                                             (const WCHAR **)v2 + 7);
                                    v165 = v163(v162, *(_QWORD *)(v164 + 24));
                                    v5 = v165;
                                    if ( v165 >= 0 )
                                    {
                                      v166 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v175 + 48LL))(
                                               v175,
                                               v198);
                                      v5 = v166;
                                      if ( v166 >= 0 )
                                      {
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v199);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v198);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v200);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v187);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v181);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v182);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v183);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v174);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v188);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v189);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v184);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v185);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v179);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v180);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v186);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v178);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v177);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v176);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v173);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v175);
                                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v202);
                                        return 0LL;
                                      }
                                      wil::details::in1diag3::Return_Hr(
                                        retaddr,
                                        1795LL,
                                        (__int64)"shell\\shell32\\lowdisk.cpp",
                                        (const char *)(unsigned int)v166);
                                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v199);
                                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v198);
                                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v200);
                                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                    }
                                    else
                                    {
                                      wil::details::in1diag3::Return_Hr(
                                        retaddr,
                                        1792LL,
                                        (__int64)"shell\\shell32\\lowdisk.cpp",
                                        (const char *)(unsigned int)v165);
                                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v199);
                                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v198);
                                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v200);
                                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                    }
                                  }
                                  else
                                  {
                                    wil::details::in1diag3::Return_Hr(
                                      retaddr,
                                      1791LL,
                                      (__int64)"shell\\shell32\\lowdisk.cpp",
                                      (const char *)(unsigned int)v161);
                                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v199);
                                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v198);
                                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v200);
                                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                  }
                                }
                                else
                                {
                                  wil::details::in1diag3::Return_Hr(
                                    retaddr,
                                    1790LL,
                                    (__int64)"shell\\shell32\\lowdisk.cpp",
                                    (const char *)(unsigned int)v158);
                                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v199);
                                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v198);
                                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v200);
                                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                                }
                              }
                              else
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  1787LL,
                                  (__int64)"shell\\shell32\\lowdisk.cpp",
                                  (const char *)(unsigned int)v157);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v199);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v198);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v200);
                                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                              }
                            }
                            else
                            {
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                1786LL,
                                (__int64)"shell\\shell32\\lowdisk.cpp",
                                (const char *)(unsigned int)v154);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v199);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v198);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v200);
                              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                            }
                            goto LABEL_31;
                          }
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            1723LL,
                            (__int64)"shell\\shell32\\lowdisk.cpp",
                            (const char *)(unsigned int)v69);
                          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                        }
                        else
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            1722LL,
                            (__int64)"shell\\shell32\\lowdisk.cpp",
                            (const char *)(unsigned int)v65);
                          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                        }
                      }
                      else
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          1721LL,
                          (__int64)"shell\\shell32\\lowdisk.cpp",
                          (const char *)(unsigned int)v61);
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v190);
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        1717LL,
                        (__int64)"shell\\shell32\\lowdisk.cpp",
                        (const char *)(unsigned int)v58);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      1716LL,
                      (__int64)"shell\\shell32\\lowdisk.cpp",
                      (const char *)(unsigned int)v55);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    1715LL,
                    (__int64)"shell\\shell32\\lowdisk.cpp",
                    (const char *)(unsigned int)v54);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  1714LL,
                  (__int64)"shell\\shell32\\lowdisk.cpp",
                  (const char *)(unsigned int)v50);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1712LL,
                (__int64)"shell\\shell32\\lowdisk.cpp",
                (const char *)(unsigned int)v47);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1711LL,
              (__int64)"shell\\shell32\\lowdisk.cpp",
              (const char *)(unsigned int)v44);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1710LL,
            (__int64)"shell\\shell32\\lowdisk.cpp",
            (const char *)(unsigned int)v43);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1707LL,
          (__int64)"shell\\shell32\\lowdisk.cpp",
          (const char *)(unsigned int)v5);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      }
LABEL_31:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v187);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v181);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v182);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v183);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v174);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v188);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v189);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v184);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v185);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v179);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v180);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v186);
      goto LABEL_20;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1696LL,
    (__int64)"shell\\shell32\\lowdisk.cpp",
    (const char *)(unsigned int)v33);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v191);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v192);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v193);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v196);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v187);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v181);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v182);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v183);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v174);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v188);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v189);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v184);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v185);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v179);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v180);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v186);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v178);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v177);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v176);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v173);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v175);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v202);
  return (unsigned int)v33;
}
