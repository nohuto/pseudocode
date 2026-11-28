/*
 * XREFs of ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800E3BE4
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1800E2D90 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ?UtilGetDeviceClass@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1800E4D84 (-UtilGetDeviceClass@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1800E507C (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ??1?$unique_any@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@QEAA@XZ @ 0x1800E50A0 (--1-$unique_any@U-$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@Q.c)
 *     ?UtilGetMarkerFileData@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x18013CDCC (-UtilGetMarkerFileData@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA@XZ @ 0x18013D450 (--0-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA@XZ.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x180148E80 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z @ 0x180148F10 (-SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z.c)
 *     ?UtilGetManufacturerInformation@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@00@Z @ 0x18015918C (-UtilGetManufacturerInformation@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@.c)
 *     ??$replace@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@YAPEAPEAUHKEY__@@AEAV?$unique_any@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@0@@Z @ 0x180159A28 (--$replace@U-$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@YAPEAP.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z @ 0x18015D77C (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z.c)
 *     ?_Uninit@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAAXXZ @ 0x180164084 (-_Uninit@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@AEAAXXZ.c)
 *     CheckIptCapability @ 0x180166A70 (CheckIptCapability.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18016B930 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?UtilExpandEnvironmentStrings@@YAJPEB_WPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802C0A80 (-UtilExpandEnvironmentStrings@@YAJPEB_WPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@.c)
 *     ?erase@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAAAEAV12@_K@Z @ 0x1802C0E44 (-erase@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAAAEAV12@_K@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_N_K_W@Z @ 0x1802C0F70 (-resize@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_N_K_W@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x1802C278C (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CTpRequestMessage::PopulateHardwareSection(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  unsigned int v3; // r9d
  unsigned int DWORD; // eax
  int v5; // ebx
  WORD wProcessorArchitecture; // r8
  char v17; // si
  LSTATUS v18; // eax
  bool v19; // sf
  bool v20; // cc
  LSTATUS ValueW; // eax
  unsigned int v22; // ebx
  unsigned int v23; // r9d
  unsigned int v24; // eax
  unsigned int v25; // r9d
  unsigned int v26; // eax
  unsigned int v27; // r9d
  unsigned int v28; // eax
  unsigned int v29; // r9d
  unsigned int v30; // eax
  HKEY *phkResult; // rax
  LSTATUS v32; // eax
  signed int v33; // ebx
  bool v34; // cc
  HKEY v35; // rsi
  size_t v36; // rax
  HKEY *v37; // rax
  LSTATUS v38; // eax
  signed int v39; // ebx
  bool v40; // cc
  HKEY v41; // rsi
  size_t v42; // rax
  HKEY *v43; // rax
  LSTATUS v44; // eax
  signed int v45; // ebx
  bool v46; // cc
  HKEY v47; // rsi
  size_t v48; // rax
  unsigned int v49; // r9d
  unsigned int v50; // eax
  LSTATUS v51; // eax
  int v52; // ebx
  char v53; // si
  LSTATUS v54; // eax
  bool v55; // sf
  bool v56; // cc
  LSTATUS v57; // eax
  unsigned int v58; // ebx
  char v59; // si
  LSTATUS v60; // eax
  bool v61; // sf
  bool v62; // cc
  LSTATUS v63; // eax
  unsigned int v64; // ebx
  char v65; // si
  LSTATUS v66; // eax
  bool v67; // sf
  bool v68; // cc
  LSTATUS v69; // eax
  unsigned int v70; // ebx
  char v71; // si
  LSTATUS v72; // eax
  bool v73; // sf
  bool v74; // cc
  LSTATUS v75; // eax
  unsigned int v76; // ebx
  HKEY *v77; // rax
  LSTATUS v78; // eax
  signed int v79; // ebx
  bool v80; // cc
  HKEY v81; // rsi
  size_t v82; // rax
  HKEY *v83; // rax
  LSTATUS v84; // eax
  signed int v85; // ebx
  bool v86; // cc
  HKEY v87; // rsi
  size_t v88; // rax
  char v89; // al
  bool pvData; // [rsp+28h] [rbp-D8h]
  bool pvDataa; // [rsp+28h] [rbp-D8h]
  bool pvDatab; // [rsp+28h] [rbp-D8h]
  bool pvDatac; // [rsp+28h] [rbp-D8h]
  bool pvDatad; // [rsp+28h] [rbp-D8h]
  bool pvDatae; // [rsp+28h] [rbp-D8h]
  HKEY hkey[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v98; // [rsp+60h] [rbp-A0h] BYREF
  void *Block; // [rsp+68h] [rbp-98h] BYREF
  void *v100; // [rsp+70h] [rbp-90h]
  char v101; // [rsp+78h] [rbp-88h] BYREF
  wchar_t *v102; // [rsp+88h] [rbp-78h] BYREF
  wchar_t *v103; // [rsp+90h] [rbp-70h]
  char v104; // [rsp+98h] [rbp-68h] BYREF
  wchar_t *v105; // [rsp+A8h] [rbp-58h] BYREF
  wchar_t *v106; // [rsp+B0h] [rbp-50h]
  char v107; // [rsp+B8h] [rbp-48h] BYREF
  wchar_t *v108; // [rsp+C8h] [rbp-38h] BYREF
  wchar_t *v109; // [rsp+D0h] [rbp-30h]
  char v110; // [rsp+D8h] [rbp-28h] BYREF
  wchar_t *v111; // [rsp+E8h] [rbp-18h] BYREF
  wchar_t *v112; // [rsp+F0h] [rbp-10h]
  char v113; // [rsp+F8h] [rbp-8h] BYREF
  wchar_t *v114[2]; // [rsp+108h] [rbp+8h] BYREF
  char v115; // [rsp+118h] [rbp+18h] BYREF
  DWORD v116[2]; // [rsp+128h] [rbp+28h] BYREF
  char v117; // [rsp+138h] [rbp+38h] BYREF
  wchar_t *v118[2]; // [rsp+148h] [rbp+48h] BYREF
  char v119; // [rsp+158h] [rbp+58h] BYREF
  DWORD v120[2]; // [rsp+168h] [rbp+68h] BYREF
  char v121; // [rsp+178h] [rbp+78h] BYREF
  DWORD v122[2]; // [rsp+188h] [rbp+88h] BYREF
  char v123; // [rsp+198h] [rbp+98h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+1A8h] [rbp+A8h] BYREF
  HKEY v125; // [rsp+220h] [rbp+120h] BYREF
  DWORD v126; // [rsp+230h] [rbp+130h] BYREF
  HKEY pcbData; // [rsp+238h] [rbp+138h] BYREF

  v125 = (HKEY)this;
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(v122);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(v120);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(v118);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(v116);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(&v111);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(&v108);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(v114);
  memset(&SystemInfo, 0, sizeof(SystemInfo));
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(&v105);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(&v102);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(&Block);
  v98 = 0LL;
  v126 = 8;
  DWORD = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
            L"8073",
            v3,
            0LL,
            pvData);
  v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"form", DWORD);
  if ( v5 < 0 )
    goto LABEL_152;
  GetNativeSystemInfo(&SystemInfo);
  wProcessorArchitecture = SystemInfo.wProcessorArchitecture;
  if ( !SystemInfo.wProcessorArchitecture )
  {
    LODWORD(hkey[0]) = 0;
    _RAX = 0x80000000LL;
    __asm { cpuid }
    HIDWORD(hkey[0]) = _RBX;
    hkey[1] = (HKEY)__PAIR64__(_RDX, _RCX);
    if ( (unsigned int)_RAX >= 0x80000001 )
    {
      _RAX = 2147483649LL;
      __asm { cpuid }
      hkey[0] = (HKEY)__PAIR64__(_RBX, _RAX);
      LODWORD(hkey[1]) = _RCX;
      if ( (_RDX & 0x20000000) != 0 )
      {
        wProcessorArchitecture = 9;
        SystemInfo.wProcessorArchitecture = 9;
      }
    }
  }
  v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"arch", wProcessorArchitecture);
  if ( v5 < 0 )
    goto LABEL_152;
  if ( (int)UtilGetDeviceClass(v114) >= 0 && v114[0] != v114[1] )
  {
    v5 = CTpArgumentSet::SetArgumentString(a2, L"deviceclass", v114[0]);
    if ( v5 < 0 )
      goto LABEL_152;
  }
  if ( (int)UtilGetManufacturerInformation((DWORD)v122, (DWORD)v120, (DWORD)v116) >= 0 )
  {
    v5 = CTpArgumentSet::SetArgumentString(a2, L"sysmfg", *(const wchar_t **)v122);
    if ( v5 < 0 )
      goto LABEL_152;
    v5 = CTpArgumentSet::SetArgumentString(a2, L"syspro", *(const wchar_t **)v120);
    if ( v5 < 0 )
      goto LABEL_152;
    LODWORD(v125) = 0;
    LODWORD(pcbData) = 4;
    v17 = 0;
    hkey[0] = 0LL;
    v18 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Product", 0, 0x101u, hkey);
    v19 = v18 < 0;
    v20 = v18 <= 0;
    if ( !v18 )
    {
      ValueW = RegGetValueW(hkey[0], 0LL, L"Id", 0x10u, 0LL, &v125, (LPDWORD)&pcbData);
      v19 = ValueW < 0;
      v20 = ValueW <= 0;
      if ( !ValueW )
        goto LABEL_19;
    }
    if ( !v20 )
      v19 = 1;
    if ( v19 )
    {
      v22 = 0;
      LODWORD(v125) = 0;
      v17 = 1;
    }
    else
    {
LABEL_19:
      v22 = (unsigned int)v125;
    }
    if ( hkey[0] )
      RegCloseKey(hkey[0]);
    if ( !v17 )
    {
      v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"productid", v22);
      if ( v5 < 0 )
        goto LABEL_152;
    }
    v5 = CTpArgumentSet::SetArgumentString(a2, L"bv", *(const wchar_t **)v116);
    if ( v5 < 0 )
      goto LABEL_152;
  }
  if ( (int)UtilGetMarkerFileData(v118) >= 0 )
  {
    v5 = CTpArgumentSet::SetArgumentString(a2, L"mrk", v118[0]);
    if ( v5 < 0 )
      goto LABEL_152;
  }
  v24 = UtilRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
          L"10433",
          v23,
          0LL,
          pvDataa);
  if ( v24 )
  {
    v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"ram", v24);
    if ( v5 < 0 )
      goto LABEL_152;
  }
  v26 = UtilRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
          L"12728",
          v25,
          0LL,
          pvDatab);
  if ( v26 )
  {
    v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"sdksz", v26);
    if ( v5 < 0 )
      goto LABEL_152;
  }
  v28 = UtilRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
          L"31",
          v27,
          0LL,
          pvDatac);
  if ( v28 )
  {
    v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"proccnt", v28);
    if ( v5 < 0 )
      goto LABEL_152;
  }
  v30 = UtilRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          (const wchar_t *)L"Hardware\\Description\\System\\CentralProcessor\\0",
          L"~MHz",
          v29,
          0LL,
          pvDatad);
  if ( v30 )
  {
    v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"proclsp", v30);
    if ( v5 < 0 )
      goto LABEL_152;
  }
  pcbData = 0LL;
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(hkey);
  phkResult = (HKEY *)tlx::replace<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>(&pcbData);
  v32 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Hardware\\Description\\System\\CentralProcessor\\0", 0, 0x101u, phkResult);
  v33 = v32;
  v34 = v32 <= 0;
  if ( v32 )
    goto LABEL_36;
  v35 = pcbData;
  LODWORD(v125) = 0;
  v32 = RegGetValueW(pcbData, 0LL, L"ProcessorNameString", 2u, 0LL, 0LL, (LPDWORD)&v125);
  v33 = v32;
  v34 = v32 <= 0;
  if ( v32 )
    goto LABEL_36;
  hkey[1] = hkey[0];
  *(_WORD *)hkey[0] = 0;
  if ( !(unsigned __int8)utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::resize(
                           hkey,
                           ((unsigned __int64)(unsigned int)v125 >> 1) + 1) )
  {
    v33 = -2147024882;
LABEL_43:
    v106 = v105;
    *v105 = 0;
    goto LABEL_44;
  }
  v32 = RegGetValueW(v35, 0LL, L"ProcessorNameString", 2u, 0LL, hkey[0], (LPDWORD)&v125);
  v33 = v32;
  v34 = v32 <= 0;
  if ( v32 )
  {
LABEL_36:
    if ( !v34 )
      v33 = (unsigned __int16)v32 | 0x80070000;
    goto LABEL_43;
  }
  v36 = wcsnlen((const wchar_t *)hkey[0], (unsigned __int64)(unsigned int)v125 >> 1);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::erase(hkey, v36);
  v33 = UtilExpandEnvironmentStrings((LPCWSTR)hkey[0]);
  if ( v33 )
    goto LABEL_43;
LABEL_44:
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit(hkey);
  tlx::unique_any<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>::~unique_any<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>(&pcbData);
  if ( v33 >= 0 && v105 != v106 )
  {
    v5 = CTpArgumentSet::SetArgumentString(a2, L"wscpudn", v105);
    if ( v5 < 0 )
      goto LABEL_152;
  }
  pcbData = 0LL;
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(hkey);
  v37 = (HKEY *)tlx::replace<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>(&pcbData);
  v38 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Hardware\\Description\\System\\CentralProcessor\\0", 0, 0x101u, v37);
  v39 = v38;
  v40 = v38 <= 0;
  if ( v38
    || (v41 = pcbData,
        LODWORD(v125) = 0,
        v38 = RegGetValueW(pcbData, 0LL, L"Identifier", 2u, 0LL, 0LL, (LPDWORD)&v125),
        v39 = v38,
        v40 = v38 <= 0,
        v38) )
  {
LABEL_48:
    if ( !v40 )
      v39 = (unsigned __int16)v38 | 0x80070000;
    goto LABEL_55;
  }
  hkey[1] = hkey[0];
  *(_WORD *)hkey[0] = 0;
  if ( (unsigned __int8)utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::resize(
                          hkey,
                          ((unsigned __int64)(unsigned int)v125 >> 1) + 1) )
  {
    v38 = RegGetValueW(v41, 0LL, L"Identifier", 2u, 0LL, hkey[0], (LPDWORD)&v125);
    v39 = v38;
    v40 = v38 <= 0;
    if ( !v38 )
    {
      v42 = wcsnlen((const wchar_t *)hkey[0], (unsigned __int64)(unsigned int)v125 >> 1);
      utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::erase(hkey, v42);
      v39 = UtilExpandEnvironmentStrings((LPCWSTR)hkey[0]);
      if ( !v39 )
        goto LABEL_56;
      goto LABEL_55;
    }
    goto LABEL_48;
  }
  v39 = -2147024882;
LABEL_55:
  v103 = v102;
  *v102 = 0;
LABEL_56:
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit(hkey);
  tlx::unique_any<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>::~unique_any<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>(&pcbData);
  if ( v39 >= 0 && v102 != v103 )
  {
    v5 = CTpArgumentSet::SetArgumentString(a2, L"procid", v102);
    if ( v5 < 0 )
      goto LABEL_152;
  }
  pcbData = 0LL;
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(hkey);
  v43 = (HKEY *)tlx::replace<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>(&pcbData);
  v44 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Hardware\\Description\\System\\CentralProcessor\\0", 0, 0x101u, v43);
  v45 = v44;
  v46 = v44 <= 0;
  if ( v44 )
    goto LABEL_60;
  v47 = pcbData;
  LODWORD(v125) = 0;
  v44 = RegGetValueW(pcbData, 0LL, L"VendorIdentifier", 2u, 0LL, 0LL, (LPDWORD)&v125);
  v45 = v44;
  v46 = v44 <= 0;
  if ( v44 )
    goto LABEL_60;
  hkey[1] = hkey[0];
  *(_WORD *)hkey[0] = 0;
  if ( !(unsigned __int8)utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::resize(
                           hkey,
                           ((unsigned __int64)(unsigned int)v125 >> 1) + 1) )
  {
    v45 = -2147024882;
LABEL_67:
    v100 = Block;
    *(_WORD *)Block = 0;
    goto LABEL_68;
  }
  v44 = RegGetValueW(v47, 0LL, L"VendorIdentifier", 2u, 0LL, hkey[0], (LPDWORD)&v125);
  v45 = v44;
  v46 = v44 <= 0;
  if ( v44 )
  {
LABEL_60:
    if ( !v46 )
      v45 = (unsigned __int16)v44 | 0x80070000;
    goto LABEL_67;
  }
  v48 = wcsnlen((const wchar_t *)hkey[0], (unsigned __int64)(unsigned int)v125 >> 1);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::erase(hkey, v48);
  v45 = UtilExpandEnvironmentStrings((LPCWSTR)hkey[0]);
  if ( v45 )
    goto LABEL_67;
LABEL_68:
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit(hkey);
  tlx::unique_any<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>::~unique_any<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>(&pcbData);
  if ( v45 < 0
    || Block == v100
    || (v5 = CTpArgumentSet::SetArgumentString(a2, L"procven", (const wchar_t *)Block), v5 >= 0) )
  {
    v50 = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            (const wchar_t *)L"Hardware\\Description\\System\\CentralProcessor\\0",
            L"Platform Specific Field 1",
            v49,
            0LL,
            pvDatae);
    if ( !v50 || (v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"procps1", v50), v5 >= 0) )
    {
      v125 = 0LL;
      v51 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Hardware\\Description\\System\\CentralProcessor\\0", 0, 0x101u, &v125);
      if ( v51 || (v51 = RegGetValueW(v125, 0LL, L"Update Revision", 8u, 0LL, &v98, &v126)) != 0 )
        v52 = ERROR_HR_FROM_WIN32(v51);
      else
        v52 = 0;
      if ( v125 )
        RegCloseKey(v125);
      if ( v52 < 0 || v126 != 8 || (v5 = CTpArgumentSet::SetArgumentUInt64(a2, L"procrev", v98), v5 >= 0) )
      {
        LODWORD(v125) = 0;
        LODWORD(pcbData) = 4;
        v53 = 0;
        hkey[0] = 0LL;
        v54 = RegOpenKeyExW(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                0,
                0x101u,
                hkey);
        v55 = v54 < 0;
        v56 = v54 <= 0;
        if ( !v54 )
        {
          v57 = RegGetValueW(hkey[0], 0LL, L"4573", 0x10u, 0LL, &v125, (LPDWORD)&pcbData);
          v55 = v57 < 0;
          v56 = v57 <= 0;
          if ( !v57 )
            goto LABEL_88;
        }
        if ( !v56 )
          v55 = 1;
        if ( v55 )
        {
          v58 = 0;
          LODWORD(v125) = 0;
          v53 = 1;
        }
        else
        {
LABEL_88:
          v58 = (unsigned int)v125;
        }
        if ( hkey[0] )
          RegCloseKey(hkey[0]);
        if ( v53 || (v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"wscpusc", v58), v5 >= 0) )
        {
          LODWORD(v125) = 0;
          LODWORD(pcbData) = 4;
          v59 = 0;
          hkey[0] = 0LL;
          v60 = RegOpenKeyExW(
                  HKEY_LOCAL_MACHINE,
                  L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                  0,
                  0x101u,
                  hkey);
          v61 = v60 < 0;
          v62 = v60 <= 0;
          if ( !v60 )
          {
            v63 = RegGetValueW(hkey[0], 0LL, L"4572", 0x10u, 0LL, &v125, (LPDWORD)&pcbData);
            v61 = v63 < 0;
            v62 = v63 <= 0;
            if ( !v63 )
              goto LABEL_99;
          }
          if ( !v62 )
            v61 = 1;
          if ( v61 )
          {
            v64 = 0;
            LODWORD(v125) = 0;
            v59 = 1;
          }
          else
          {
LABEL_99:
            v64 = (unsigned int)v125;
          }
          if ( hkey[0] )
            RegCloseKey(hkey[0]);
          if ( v59 || (v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"wsdsksc", v64), v5 >= 0) )
          {
            LODWORD(v125) = 0;
            LODWORD(pcbData) = 4;
            v65 = 0;
            hkey[0] = 0LL;
            v66 = RegOpenKeyExW(
                    HKEY_LOCAL_MACHINE,
                    L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                    0,
                    0x101u,
                    hkey);
            v67 = v66 < 0;
            v68 = v66 <= 0;
            if ( !v66 )
            {
              v69 = RegGetValueW(hkey[0], 0LL, L"4575", 0x10u, 0LL, &v125, (LPDWORD)&pcbData);
              v67 = v69 < 0;
              v68 = v69 <= 0;
              if ( !v69 )
                goto LABEL_110;
            }
            if ( !v68 )
              v67 = 1;
            if ( v67 )
            {
              v70 = 0;
              LODWORD(v125) = 0;
              v65 = 1;
            }
            else
            {
LABEL_110:
              v70 = (unsigned int)v125;
            }
            if ( hkey[0] )
              RegCloseKey(hkey[0]);
            if ( v65 || (v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"wsdgsc", v70), v5 >= 0) )
            {
              LODWORD(v125) = 0;
              LODWORD(pcbData) = 4;
              v71 = 0;
              hkey[0] = 0LL;
              v72 = RegOpenKeyExW(
                      HKEY_LOCAL_MACHINE,
                      L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                      0,
                      0x101u,
                      hkey);
              v73 = v72 < 0;
              v74 = v72 <= 0;
              if ( !v72 )
              {
                v75 = RegGetValueW(hkey[0], 0LL, L"9290", 0x10u, 0LL, &v125, (LPDWORD)&pcbData);
                v73 = v75 < 0;
                v74 = v75 <= 0;
                if ( !v75 )
                  goto LABEL_121;
              }
              if ( !v74 )
                v73 = 1;
              if ( v73 )
              {
                v76 = 0;
                LODWORD(v125) = 0;
                v71 = 1;
              }
              else
              {
LABEL_121:
                v76 = (unsigned int)v125;
              }
              if ( hkey[0] )
                RegCloseKey(hkey[0]);
              if ( v71 || (v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"aoac", v76), v5 >= 0) )
              {
                pcbData = 0LL;
                utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(hkey);
                v77 = (HKEY *)tlx::replace<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>(&pcbData);
                v78 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Hardware\\Description\\System\\BIOS", 0, 0x101u, v77);
                v79 = v78;
                v80 = v78 <= 0;
                if ( !v78 )
                {
                  v81 = pcbData;
                  LODWORD(v125) = 0;
                  v78 = RegGetValueW(pcbData, 0LL, L"SystemSKU", 2u, 0LL, 0LL, (LPDWORD)&v125);
                  v79 = v78;
                  v80 = v78 <= 0;
                  if ( !v78 )
                  {
                    hkey[1] = hkey[0];
                    *(_WORD *)hkey[0] = 0;
                    if ( !(unsigned __int8)utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::resize(
                                             hkey,
                                             ((unsigned __int64)(unsigned int)v125 >> 1) + 1) )
                    {
                      v79 = -2147024882;
                      goto LABEL_134;
                    }
                    v78 = RegGetValueW(v81, 0LL, L"SystemSKU", 2u, 0LL, hkey[0], (LPDWORD)&v125);
                    v79 = v78;
                    v80 = v78 <= 0;
                    if ( !v78 )
                    {
                      v82 = wcsnlen((const wchar_t *)hkey[0], (unsigned __int64)(unsigned int)v125 >> 1);
                      utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::erase(hkey, v82);
                      v79 = UtilExpandEnvironmentStrings((LPCWSTR)hkey[0]);
                      if ( !v79 )
                      {
LABEL_135:
                        utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit(hkey);
                        tlx::unique_any<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>::~unique_any<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>(&pcbData);
                        if ( v79 >= 0 && v111 != v112 )
                        {
                          v5 = CTpArgumentSet::SetArgumentString(a2, L"bssku", v111);
                          if ( v5 < 0 )
                            goto LABEL_152;
                        }
                        pcbData = 0LL;
                        utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(hkey);
                        v83 = (HKEY *)tlx::replace<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>(&pcbData);
                        v84 = RegOpenKeyExW(
                                HKEY_LOCAL_MACHINE,
                                L"System\\CurrentControlSet\\Control\\SystemInformation",
                                0,
                                0x101u,
                                v83);
                        v85 = v84;
                        v86 = v84 <= 0;
                        if ( !v84 )
                        {
                          v87 = pcbData;
                          LODWORD(v125) = 0;
                          v84 = RegGetValueW(pcbData, 0LL, L"ComputerHardwareId", 2u, 0LL, 0LL, (LPDWORD)&v125);
                          v85 = v84;
                          v86 = v84 <= 0;
                          if ( !v84 )
                          {
                            hkey[1] = hkey[0];
                            *(_WORD *)hkey[0] = 0;
                            if ( !(unsigned __int8)utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::resize(
                                                     hkey,
                                                     ((unsigned __int64)(unsigned int)v125 >> 1) + 1) )
                            {
                              v85 = -2147024882;
LABEL_146:
                              v109 = v108;
                              *v108 = 0;
LABEL_147:
                              utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit(hkey);
                              tlx::unique_any<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>::~unique_any<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>(&pcbData);
                              if ( v85 < 0
                                || v108 == v109
                                || (v5 = CTpArgumentSet::SetArgumentString(a2, L"chid", v108), v5 >= 0) )
                              {
                                v89 = CheckIptCapability();
                                v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"iptcapable", v89 != 0);
                                if ( v5 >= 0 )
                                  v5 = 0;
                              }
                              goto LABEL_152;
                            }
                            v84 = RegGetValueW(v87, 0LL, L"ComputerHardwareId", 2u, 0LL, hkey[0], (LPDWORD)&v125);
                            v85 = v84;
                            v86 = v84 <= 0;
                            if ( !v84 )
                            {
                              v88 = wcsnlen((const wchar_t *)hkey[0], (unsigned __int64)(unsigned int)v125 >> 1);
                              utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::erase(
                                hkey,
                                v88);
                              v85 = UtilExpandEnvironmentStrings((LPCWSTR)hkey[0]);
                              if ( !v85 )
                                goto LABEL_147;
                              goto LABEL_146;
                            }
                          }
                        }
                        if ( !v86 )
                          v85 = (unsigned __int16)v84 | 0x80070000;
                        goto LABEL_146;
                      }
LABEL_134:
                      v112 = v111;
                      *v111 = 0;
                      goto LABEL_135;
                    }
                  }
                }
                if ( !v80 )
                  v79 = (unsigned __int16)v78 | 0x80070000;
                goto LABEL_134;
              }
            }
          }
        }
      }
    }
  }
LABEL_152:
  if ( Block != &v101 )
    operator delete(Block);
  if ( v102 != (wchar_t *)&v104 )
    operator delete(v102);
  if ( v105 != (wchar_t *)&v107 )
    operator delete(v105);
  if ( (char *)v114[0] != &v115 )
    operator delete(v114[0]);
  if ( v108 != (wchar_t *)&v110 )
    operator delete(v108);
  if ( v111 != (wchar_t *)&v113 )
    operator delete(v111);
  if ( *(char **)v116 != &v117 )
    operator delete(*(void **)v116);
  if ( (char *)v118[0] != &v119 )
    operator delete(v118[0]);
  if ( *(char **)v120 != &v121 )
    operator delete(*(void **)v120);
  if ( *(char **)v122 != &v123 )
    operator delete(*(void **)v122);
  return (unsigned int)v5;
}
