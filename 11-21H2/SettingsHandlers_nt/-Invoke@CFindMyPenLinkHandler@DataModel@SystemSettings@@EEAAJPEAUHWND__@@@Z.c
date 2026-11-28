/*
 * XREFs of ?Invoke@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAUHWND__@@@Z @ 0x1801A6140
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180053880 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_180053880.c)
 *     ??$ActivateInstance@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800926E0 (--$ActivateInstance@V-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Wind.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180178A5C (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     InputTrackerUtils::GetPenLocation @ 0x1801A580C (InputTrackerUtils--GetPenLocation.c)
 *     ?IsUriSupported@CFindMyPenHelper@DataModel@SystemSettings@@SAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@PEA_N@Z @ 0x1801A7C00 (-IsUriSupported@CFindMyPenHelper@DataModel@SystemSettings@@SAJPEAUIUriRuntimeClass@Foundation@Wi.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=23
__int64 __fastcall SystemSettings::DataModel::CFindMyPenLinkHandler::Invoke(
        SystemSettings::DataModel::CFindMyPenLinkHandler *this,
        HWND a2)
{
  unsigned __int16 **v2; // r8
  unsigned int v3; // edi
  unsigned int v4; // esi
  int ResourceStringById; // eax
  unsigned int v6; // ebx
  __int64 v8; // xmm6_8
  __int64 v9; // xmm7_8
  void *v10; // rsi
  int v11; // eax
  HRESULT v12; // eax
  int ActivationFactory; // eax
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, PVOID, struct Windows::Foundation::IUriRuntimeClass **); // rdi
  HSTRING_HEADER *v17; // rax
  int v18; // eax
  struct Windows::Foundation::IUriRuntimeClass *v19; // rcx
  __int64 v20; // rcx
  HSTRING v21; // rbx
  __int64 (__fastcall ***v22)(_QWORD, GUID *, _QWORD *); // rcx
  int v23; // eax
  __int64 (__fastcall ***v24)(_QWORD, GUID *, _QWORD *); // rcx
  struct Windows::Foundation::IUriRuntimeClass *v25; // rcx
  __int64 v26; // rcx
  HRESULT v27; // eax
  HSTRING v28; // rdi
  int IsUriSupported; // eax
  __int64 (__fastcall ***v30)(_QWORD, GUID *, _QWORD *); // rcx
  struct Windows::Foundation::IUriRuntimeClass *v31; // rcx
  __int64 v32; // rcx
  int v33; // eax
  __int64 v34; // rcx
  __int64 (__fastcall ***v35)(_QWORD, GUID *, _QWORD *); // rcx
  struct Windows::Foundation::IUriRuntimeClass *v36; // rcx
  __int64 v37; // rcx
  HRESULT StringReference; // eax
  int v39; // eax
  __int64 v40; // rcx
  __int64 (__fastcall ***v41)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 (__fastcall ***v44)(_QWORD, GUID *, _QWORD *); // rcx
  struct Windows::Foundation::IUriRuntimeClass *v45; // rcx
  __int64 v46; // rcx
  __int64 (__fastcall ***v47)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v48)(_QWORD, GUID *, __int64 *); // r14
  __int64 v49; // rcx
  int v50; // eax
  __int64 v51; // rcx
  __int64 (__fastcall ***v52)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 (__fastcall ***v55)(_QWORD, GUID *, _QWORD *); // rcx
  struct Windows::Foundation::IUriRuntimeClass *v56; // rcx
  __int64 v57; // rcx
  int v58; // eax
  __int64 v59; // rcx
  __int64 (__fastcall ***v60)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 (__fastcall ***v63)(_QWORD, GUID *, _QWORD *); // rcx
  struct Windows::Foundation::IUriRuntimeClass *v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rbx
  __int64 (__fastcall *v67)(__int64, struct Windows::Foundation::IUriRuntimeClass *, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *); // rdi
  __int64 v68; // rcx
  int v69; // eax
  __int64 v70; // rcx
  __int64 (__fastcall ***v71)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v72; // rcx
  __int64 v73; // rcx
  __int64 (__fastcall ***v74)(_QWORD, GUID *, _QWORD *); // rcx
  struct Windows::Foundation::IUriRuntimeClass *v75; // rcx
  __int64 v76; // rcx
  __int64 v77; // rcx
  __int64 (__fastcall ***v78)(_QWORD, _QWORD, _QWORD); // rcx
  int v79; // eax
  __int64 v80; // rcx
  __int64 v81; // rcx
  __int64 (__fastcall ***v82)(_QWORD, GUID *, _QWORD *); // rcx
  struct Windows::Foundation::IUriRuntimeClass *v83; // rcx
  __int64 v84; // rcx
  __int64 v85; // rbx
  __int64 (__fastcall *v86)(__int64, PVOID, struct Windows::Foundation::IUriRuntimeClass **); // rdi
  struct Windows::Foundation::IUriRuntimeClass *v87; // rcx
  HSTRING_HEADER *v88; // rax
  int v89; // eax
  __int64 v90; // rcx
  __int64 v91; // rcx
  __int64 (__fastcall ***v92)(_QWORD, GUID *, _QWORD *); // rcx
  struct Windows::Foundation::IUriRuntimeClass *v93; // rcx
  __int64 v94; // rcx
  __int64 v95; // rbx
  __int64 (__fastcall *v96)(__int64, struct Windows::Foundation::IUriRuntimeClass *, __int64 *); // rdi
  __int64 v97; // rcx
  int v98; // eax
  __int64 v99; // rcx
  __int64 v100; // rcx
  __int64 (__fastcall ***v101)(_QWORD, GUID *, _QWORD *); // rcx
  struct Windows::Foundation::IUriRuntimeClass *v102; // rcx
  __int64 v103; // rcx
  __int64 v104; // rcx
  __int64 v105; // rcx
  __int64 (__fastcall ***v106)(_QWORD, GUID *, _QWORD *); // rcx
  struct Windows::Foundation::IUriRuntimeClass *v107; // rcx
  __int64 v108; // rcx
  int v109; // [rsp+38h] [rbp-D0h]
  struct Windows::Foundation::IUriRuntimeClass *v110; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v111; // [rsp+50h] [rbp-B8h] BYREF
  __int64 (__fastcall ***v112)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-B0h] BYREF
  __int64 v113; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v114; // [rsp+68h] [rbp-A0h] BYREF
  __int64 (__fastcall ***v115)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp-98h] BYREF
  bool v116[8]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v117; // [rsp+80h] [rbp-88h] BYREF
  LPVOID v118[3]; // [rsp+88h] [rbp-80h] BYREF
  LPVOID pv[3]; // [rsp+A0h] [rbp-68h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-50h] BYREF
  HSTRING string; // [rsp+D0h] [rbp-38h] BYREF
  HSTRING v122; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v123[32]; // [rsp+E0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  LOBYTE(v122) = 0;
  memset(v123, 0, sizeof(v123));
  InputTrackerUtils::GetPenLocation((__int64)&v122);
  if ( (_BYTE)v122 )
  {
    v3 = *(_DWORD *)&v123[28];
    v4 = *(_DWORD *)&v123[24];
    if ( *(_QWORD *)&v123[24] )
    {
      memset(v118, 0, sizeof(v118));
      pv[0] = 0LL;
      pv[1] = (LPVOID)-1LL;
      pv[2] = (LPVOID)-1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_FindMyPen_SurfacePenName",
                             (unsigned __int16 **)pv,
                             v2);
      v6 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x30E,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
          (const char *)(unsigned int)ResourceStringById);
        if ( pv[0] )
          CoTaskMemFree(pv[0]);
        return v6;
      }
      v115 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))__PAIR64__(v3, v4);
      v109 = __PAIR64__(v3, v4) / 0x989680 + 1240428288;
      v8 = *(_QWORD *)&v123[16];
      v9 = *(_QWORD *)&v123[8];
      v10 = pv[0];
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)v118,
              L"bingmaps://?device=%s&loc=%f~%f&acc=%f&ts=%u",
              pv[0],
              *(_OWORD *)&v123[8],
              *(_QWORD *)v123,
              v109);
      v6 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x314,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
          (const char *)(unsigned int)v11);
LABEL_9:
        if ( v10 )
          CoTaskMemFree(v10);
        if ( v118[0] )
          CoTaskMemFree(v118[0]);
        return v6;
      }
      v111 = 0LL;
      string = 0LL;
      v12 = WindowsCreateStringReference(L"Windows.Foundation.Uri", 0x16u, &hstringHeader, &string);
      if ( v12 >= 0 )
      {
        ActivationFactory = RoGetActivationFactory(string, &GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v111);
        v6 = ActivationFactory;
        if ( ActivationFactory < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x317,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
            (const char *)(unsigned int)ActivationFactory);
          v14 = v111;
          if ( v111 )
          {
            v111 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
          goto LABEL_9;
        }
        v110 = 0LL;
        v15 = v111;
        v16 = *(__int64 (__fastcall **)(__int64, PVOID, struct Windows::Foundation::IUriRuntimeClass **))(*(_QWORD *)v111 + 48LL);
        v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                (HSTRING_HEADER *)&v122,
                (const WCHAR **)v118);
        v18 = v16(v15, v17[1].Reserved.Reserved1, &v110);
        v6 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x31A,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
            (const char *)(unsigned int)v18);
          v19 = v110;
          if ( v110 )
          {
            v110 = 0LL;
            (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *))(*(_QWORD *)v19 + 16LL))(v19);
          }
          v20 = v111;
          if ( v111 )
          {
            v111 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
          }
          goto LABEL_9;
        }
        v112 = 0LL;
        if ( WindowsCreateStringReference(L"Windows.System.Launcher", 0x17u, (HSTRING_HEADER *)v123, &v122) < 0 )
          RaiseException(0xC000000D, 1u, 0, 0LL);
        v21 = v122;
        v22 = v112;
        if ( v112 )
        {
          v112 = 0LL;
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v22)[2])(v22);
        }
        v23 = RoGetActivationFactory(v21, &GUID_00000035_0000_0000_c000_000000000046, &v112);
        v6 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x31D,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
            (const char *)(unsigned int)v23);
          v24 = v112;
          if ( v112 )
          {
            v112 = 0LL;
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v24)[2])(v24);
          }
          v25 = v110;
          if ( v110 )
          {
            v110 = 0LL;
            (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *))(*(_QWORD *)v25 + 16LL))(v25);
          }
          v26 = v111;
          if ( v111 )
          {
            v111 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
          }
          goto LABEL_9;
        }
        string = 0LL;
        v27 = WindowsCreateStringReference(L"Microsoft.WindowsMaps_8wekyb3d8bbwe", 0x23u, &hstringHeader, &string);
        if ( v27 < 0 )
        {
LABEL_195:
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v27);
          JUMPOUT(0x1801A72CDLL);
        }
        v28 = string;
        string = 0LL;
        IsUriSupported = SystemSettings::DataModel::CFindMyPenHelper::IsUriSupported(v110, v28, v116);
        v6 = IsUriSupported;
        if ( IsUriSupported < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x322,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
            (const char *)(unsigned int)IsUriSupported);
          v30 = v112;
          if ( v112 )
          {
            v112 = 0LL;
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v30)[2])(v30);
          }
          v31 = v110;
          if ( v110 )
          {
            v110 = 0LL;
            (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *))(*(_QWORD *)v31 + 16LL))(v31);
          }
          v32 = v111;
          if ( v111 )
          {
            v111 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
          }
          goto LABEL_9;
        }
        v114 = 0LL;
        v33 = (**v112)(v112, &GUID_277151c3_9e3e_42f6_91a4_5dfdeb232451, &v114);
        v6 = v33;
        if ( v33 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x325,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
            (const char *)(unsigned int)v33);
          v34 = v114;
          if ( v114 )
          {
            v114 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
          }
          v35 = v112;
          if ( v112 )
          {
            v112 = 0LL;
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v35)[2])(v35);
          }
          v36 = v110;
          if ( v110 )
          {
            v110 = 0LL;
            (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *))(*(_QWORD *)v36 + 16LL))(v36);
          }
          v37 = v111;
          if ( v111 )
          {
            v111 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
          }
          goto LABEL_9;
        }
        v113 = 0LL;
        if ( !v116[0] )
        {
          memset(&hstringHeader, 0, sizeof(hstringHeader));
          v79 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  (__int64)&hstringHeader,
                  L"https://bing.com/maps/default.aspx?cp=%f~%f&sp=point.%f_%f_%s",
                  v9,
                  v8,
                  v9,
                  v8,
                  v10);
          v6 = v79;
          if ( v79 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x33A,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
              (const char *)(unsigned int)v79);
            if ( hstringHeader.Reserved.Reserved1 )
              CoTaskMemFree(hstringHeader.Reserved.Reserved1);
            v80 = v113;
            if ( v113 )
            {
              v113 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
            }
            v81 = v114;
            if ( v114 )
            {
              v114 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v81 + 16LL))(v81);
            }
            v82 = v112;
            if ( v112 )
            {
              v112 = 0LL;
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v82)[2])(v82);
            }
            v83 = v110;
            if ( v110 )
            {
              v110 = 0LL;
              (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *))(*(_QWORD *)v83 + 16LL))(v83);
            }
            v84 = v111;
            if ( v111 )
            {
              v111 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 16LL))(v84);
            }
            goto LABEL_9;
          }
          v85 = v111;
          v86 = *(__int64 (__fastcall **)(__int64, PVOID, struct Windows::Foundation::IUriRuntimeClass **))(*(_QWORD *)v111 + 48LL);
          v87 = v110;
          if ( v110 )
          {
            v110 = 0LL;
            (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *))(*(_QWORD *)v87 + 16LL))(v87);
          }
          v88 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  (HSTRING_HEADER *)&v122,
                  (const WCHAR **)&hstringHeader);
          v89 = v86(v85, v88[1].Reserved.Reserved1, &v110);
          v6 = v89;
          if ( v89 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x33C,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
              (const char *)(unsigned int)v89);
            if ( hstringHeader.Reserved.Reserved1 )
              CoTaskMemFree(hstringHeader.Reserved.Reserved1);
            v90 = v113;
            if ( v113 )
            {
              v113 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v90 + 16LL))(v90);
            }
            v91 = v114;
            if ( v114 )
            {
              v114 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v91 + 16LL))(v91);
            }
            v92 = v112;
            if ( v112 )
            {
              v112 = 0LL;
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v92)[2])(v92);
            }
            v93 = v110;
            if ( v110 )
            {
              v110 = 0LL;
              (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *))(*(_QWORD *)v93 + 16LL))(v93);
            }
            v94 = v111;
            if ( v111 )
            {
              v111 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v94 + 16LL))(v94);
            }
            goto LABEL_9;
          }
          v95 = v114;
          v96 = *(__int64 (__fastcall **)(__int64, struct Windows::Foundation::IUriRuntimeClass *, __int64 *))(*(_QWORD *)v114 + 64LL);
          v97 = v113;
          if ( v113 )
          {
            v113 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v97 + 16LL))(v97);
          }
          v98 = v96(v95, v110, &v113);
          v6 = v98;
          if ( v98 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x33D,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
              (const char *)(unsigned int)v98);
            if ( hstringHeader.Reserved.Reserved1 )
              CoTaskMemFree(hstringHeader.Reserved.Reserved1);
            v99 = v113;
            if ( v113 )
            {
              v113 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v99 + 16LL))(v99);
            }
            v100 = v114;
            if ( v114 )
            {
              v114 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v100 + 16LL))(v100);
            }
            v101 = v112;
            if ( v112 )
            {
              v112 = 0LL;
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v101)[2])(v101);
            }
            v102 = v110;
            if ( v110 )
            {
              v110 = 0LL;
              (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *))(*(_QWORD *)v102 + 16LL))(v102);
            }
            v103 = v111;
            if ( v111 )
            {
              v111 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v103 + 16LL))(v103);
            }
            goto LABEL_9;
          }
          if ( hstringHeader.Reserved.Reserved1 )
            CoTaskMemFree(hstringHeader.Reserved.Reserved1);
LABEL_178:
          v104 = v113;
          if ( v113 )
          {
            v113 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v104 + 16LL))(v104);
          }
          v105 = v114;
          if ( v114 )
          {
            v114 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v105 + 16LL))(v105);
          }
          v106 = v112;
          if ( v112 )
          {
            v112 = 0LL;
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v106)[2])(v106);
          }
          v107 = v110;
          if ( v110 )
          {
            v110 = 0LL;
            (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *))(*(_QWORD *)v107 + 16LL))(v107);
          }
          v108 = v111;
          if ( v111 )
          {
            v111 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v108 + 16LL))(v108);
          }
          if ( v10 )
            CoTaskMemFree(v10);
          if ( v118[0] )
            CoTaskMemFree(v118[0]);
          return 0LL;
        }
        v115 = 0LL;
        v117 = 0LL;
        *(_QWORD *)&v123[16] = 0LL;
        StringReference = WindowsCreateStringReference(
                            L"Windows.System.LauncherOptions",
                            0x1Eu,
                            (HSTRING_HEADER *)&v122,
                            (HSTRING *)&v123[16]);
        if ( StringReference >= 0 )
        {
          v39 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>>(
                  *(__int64 *)&v123[16],
                  (__int64 *)&v115);
          v6 = v39;
          if ( v39 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x32D,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
              (const char *)(unsigned int)v39);
            v40 = v117;
            if ( v117 )
            {
              v117 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
            }
            v41 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v115;
            if ( v115 )
            {
              v115 = 0LL;
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v41)[2])(v41);
            }
            v42 = v113;
            if ( v113 )
            {
              v113 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
            }
            v43 = v114;
            if ( v114 )
            {
              v114 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
            }
            v44 = v112;
            if ( v112 )
            {
              v112 = 0LL;
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v44)[2])(v44);
            }
            v45 = v110;
            if ( v110 )
            {
              v110 = 0LL;
              (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *))(*(_QWORD *)v45 + 16LL))(v45);
            }
            v46 = v111;
            if ( v111 )
            {
              v111 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
            }
            goto LABEL_9;
          }
          v47 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v115;
          v48 = **v115;
          v49 = v117;
          if ( v117 )
          {
            v117 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
          }
          v50 = v48(v47, &GUID_3ba08eb4_6e40_4dce_a1a3_2f53950afb49, &v117);
          v6 = v50;
          if ( v50 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x32E,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
              (const char *)(unsigned int)v50);
            v51 = v117;
            if ( v117 )
            {
              v117 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
            }
            v52 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v115;
            if ( v115 )
            {
              v115 = 0LL;
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v52)[2])(v52);
            }
            v53 = v113;
            if ( v113 )
            {
              v113 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
            }
            v54 = v114;
            if ( v114 )
            {
              v114 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
            }
            v55 = v112;
            if ( v112 )
            {
              v112 = 0LL;
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v55)[2])(v55);
            }
            v56 = v110;
            if ( v110 )
            {
              v110 = 0LL;
              (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *))(*(_QWORD *)v56 + 16LL))(v56);
            }
            v57 = v111;
            if ( v111 )
            {
              v111 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
            }
            goto LABEL_9;
          }
          v58 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v117 + 56LL))(v117, v28);
          v6 = v58;
          if ( v58 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x32F,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
              (const char *)(unsigned int)v58);
            v59 = v117;
            if ( v117 )
            {
              v117 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
            }
            v60 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v115;
            if ( v115 )
            {
              v115 = 0LL;
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v60)[2])(v60);
            }
            v61 = v113;
            if ( v113 )
            {
              v113 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
            }
            v62 = v114;
            if ( v114 )
            {
              v114 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
            }
            v63 = v112;
            if ( v112 )
            {
              v112 = 0LL;
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v63)[2])(v63);
            }
            v64 = v110;
            if ( v110 )
            {
              v110 = 0LL;
              (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *))(*(_QWORD *)v64 + 16LL))(v64);
            }
            v65 = v111;
            if ( v111 )
            {
              v111 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
            }
            goto LABEL_9;
          }
          v66 = v114;
          v67 = *(__int64 (__fastcall **)(__int64, struct Windows::Foundation::IUriRuntimeClass *, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*(_QWORD *)v114 + 72LL);
          v68 = v113;
          if ( v113 )
          {
            v113 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
          }
          v69 = v67(v66, v110, v115, &v113);
          v6 = v69;
          if ( v69 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x330,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
              (const char *)(unsigned int)v69);
            v70 = v117;
            if ( v117 )
            {
              v117 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
            }
            v71 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v115;
            if ( v115 )
            {
              v115 = 0LL;
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v71)[2])(v71);
            }
            v72 = v113;
            if ( v113 )
            {
              v113 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
            }
            v73 = v114;
            if ( v114 )
            {
              v114 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
            }
            v74 = v112;
            if ( v112 )
            {
              v112 = 0LL;
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v74)[2])(v74);
            }
            v75 = v110;
            if ( v110 )
            {
              v110 = 0LL;
              (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *))(*(_QWORD *)v75 + 16LL))(v75);
            }
            v76 = v111;
            if ( v111 )
            {
              v111 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
            }
            goto LABEL_9;
          }
          v77 = v117;
          if ( v117 )
          {
            v117 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
          }
          v78 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v115;
          if ( v115 )
          {
            v115 = 0LL;
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v78)[2])(v78);
          }
          goto LABEL_178;
        }
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)StringReference);
      }
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v12);
      goto LABEL_195;
    }
  }
  return 0LL;
}
