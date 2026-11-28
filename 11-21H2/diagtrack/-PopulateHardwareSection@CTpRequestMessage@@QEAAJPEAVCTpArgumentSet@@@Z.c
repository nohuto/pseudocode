/*
 * XREFs of ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18010CEE4
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18010AE80 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x18010C66C (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x18010C72C (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x18010C88C (-UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x18010CBC4 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x18010E12C (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x18010E814 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z @ 0x180110308 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1801103F8 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x180110A48 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     CheckIptCapability @ 0x180178714 (CheckIptCapability.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18017DA58 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z @ 0x1802865A4 (-UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CTpRequestMessage::PopulateHardwareSection(
        CTpRequestMessage *this,
        struct CTpArgumentSet *a2,
        __int64 a3,
        unsigned int a4)
{
  wchar_t *v5; // r13
  wchar_t *v6; // r12
  wchar_t *v7; // rdi
  wchar_t *v8; // r15
  wchar_t *v9; // rsi
  int v10; // ebx
  unsigned __int16 v11; // dx
  int v12; // r8d
  int DeviceClass; // eax
  unsigned int *v14; // r9
  unsigned int *v15; // r9
  unsigned int *v16; // r9
  int v17; // ebx
  LSTATUS ValueW; // eax
  unsigned int *v19; // r9
  unsigned int *v20; // r9
  unsigned int v21; // r9d
  unsigned int v22; // r9d
  unsigned int v23; // r9d
  int v24; // esi
  int v25; // ebx
  LSTATUS v26; // eax
  int v27; // eax
  unsigned int *v28; // r9
  int v29; // edx
  int v31; // ebx
  LSTATUS v32; // eax
  int v33; // eax
  unsigned int *v34; // r9
  int v35; // ebx
  LSTATUS v36; // eax
  int v37; // eax
  unsigned int *v38; // r9
  LSTATUS v39; // eax
  int v40; // ebx
  int v41; // ebx
  LSTATUS v42; // eax
  int v43; // ebx
  LSTATUS v44; // eax
  int v45; // ebx
  LSTATUS v46; // eax
  int v47; // ebx
  LSTATUS v48; // eax
  int v49; // ebx
  LSTATUS v50; // eax
  unsigned int *v51; // r9
  unsigned __int64 v62; // rax
  void *v63; // rdi
  LSTATUS v64; // eax
  unsigned __int64 v65; // rax
  void *v66; // rdi
  LSTATUS v67; // eax
  unsigned __int64 v68; // rax
  void *v69; // rdi
  LSTATUS v70; // eax
  unsigned __int64 v71; // rax
  void *v72; // rdi
  LSTATUS v73; // eax
  LSTATUS v74; // eax
  unsigned int *v75; // r9
  unsigned __int64 v76; // rax
  void *v77; // rbx
  LSTATUS v78; // eax
  int pvData; // [rsp+28h] [rbp-D8h]
  int pvDataa; // [rsp+28h] [rbp-D8h]
  int pvDatab; // [rsp+28h] [rbp-D8h]
  int pvDatac; // [rsp+28h] [rbp-D8h]
  int pvDatad; // [rsp+28h] [rbp-D8h]
  int pvDatae; // [rsp+28h] [rbp-D8h]
  wchar_t *v85; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v86; // [rsp+48h] [rbp-B8h]
  HKEY hkey[2]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t *v88; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v89; // [rsp+68h] [rbp-98h]
  wchar_t *v90; // [rsp+70h] [rbp-90h] BYREF
  __int64 v91; // [rsp+78h] [rbp-88h]
  wchar_t *v92; // [rsp+80h] [rbp-80h] BYREF
  __int64 v93; // [rsp+88h] [rbp-78h]
  wchar_t *v94; // [rsp+90h] [rbp-70h] BYREF
  __int64 v95; // [rsp+98h] [rbp-68h]
  wchar_t *v96; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v97; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v98; // [rsp+B0h] [rbp-50h] BYREF
  wchar_t *v99[2]; // [rsp+B8h] [rbp-48h] BYREF
  wchar_t *v100[2]; // [rsp+C8h] [rbp-38h] BYREF
  wchar_t *v101[2]; // [rsp+D8h] [rbp-28h] BYREF
  wchar_t *v102[2]; // [rsp+E8h] [rbp-18h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+F8h] [rbp-8h] BYREF
  HKEY hKey; // [rsp+170h] [rbp+70h] BYREF
  DWORD v105; // [rsp+180h] [rbp+80h] BYREF
  __int64 pcbData; // [rsp+188h] [rbp+88h] BYREF

  hKey = (HKEY)this;
  v102[0] = 0LL;
  v102[1] = 0LL;
  v101[0] = 0LL;
  v101[1] = 0LL;
  v100[0] = 0LL;
  v100[1] = 0LL;
  v99[0] = 0LL;
  v99[1] = 0LL;
  v5 = 0LL;
  v92 = 0LL;
  v93 = 0LL;
  v6 = 0LL;
  v94 = 0LL;
  v95 = 0LL;
  v7 = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  memset(&SystemInfo, 0, sizeof(SystemInfo));
  v8 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  v9 = 0LL;
  v90 = 0LL;
  v91 = 0LL;
  v96 = 0LL;
  v97 = 0LL;
  v98 = 0LL;
  v105 = 8;
  UtilRegGetDWORD(
    HKEY_LOCAL_MACHINE,
    (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
    L"8073",
    a4,
    0LL,
    pvData);
  v10 = CTpArgumentSet::SetArgumentUInt32(a2, L"form");
  if ( v10 >= 0 )
  {
    GetNativeSystemInfo(&SystemInfo);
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
          SystemInfo.wProcessorArchitecture = 9;
      }
    }
    v10 = CTpArgumentSet::SetArgumentUInt32(a2, L"arch");
    if ( v10 >= 0 )
    {
      DeviceClass = UtilGetDeviceClass((wchar_t *)&v88, v11, v12);
      v7 = v88;
      if ( DeviceClass < 0
        || !v88
        || !HIDWORD(v89)
        || (v10 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"deviceclass", v88, v14), v10 >= 0) )
      {
        if ( (int)UtilGetManufacturerInformation(
                    (struct CString *)v102,
                    (struct CString *)v101,
                    (struct CString *)v99,
                    (__int64)v14) >= 0 )
        {
          v10 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"sysmfg", v102[0], v15);
          if ( v10 < 0 )
            goto LABEL_36;
          v10 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"syspro", v101[0], v16);
          if ( v10 < 0 )
            goto LABEL_36;
          LODWORD(hKey) = 0;
          LODWORD(pcbData) = 4;
          hkey[0] = HKEY_LOCAL_MACHINE;
          v17 = 0;
          ValueW = RegOpenKeyExW(
                     HKEY_LOCAL_MACHINE,
                     L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Product",
                     0,
                     0x101u,
                     hkey);
          if ( (ValueW || (ValueW = RegGetValueW(hkey[0], 0LL, L"Id", 0x10u, 0LL, &hKey, (LPDWORD)&pcbData)) != 0)
            && (int)ERROR_HR_FROM_WIN32(ValueW) < 0 )
          {
            LODWORD(hKey) = v29;
            v17 = 1;
          }
          if ( hkey[0] && hkey[0] != HKEY_LOCAL_MACHINE )
            RegCloseKey(hkey[0]);
          if ( !v17 )
          {
            v10 = CTpArgumentSet::SetArgumentUInt32(a2, L"productid");
            if ( v10 < 0 )
              goto LABEL_36;
          }
          v10 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"bv", v99[0], v19);
          if ( v10 < 0 )
            goto LABEL_36;
        }
        if ( (int)UtilGetMarkerFileData((struct CString *)v100) >= 0 )
        {
          v10 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mrk", v100[0], v20);
          if ( v10 < 0 )
            goto LABEL_36;
        }
        if ( UtilRegGetDWORD(
               HKEY_LOCAL_MACHINE,
               (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
               L"10433",
               (unsigned int)v20,
               0LL,
               pvDataa) )
        {
          v10 = CTpArgumentSet::SetArgumentUInt32(a2, L"ram");
          if ( v10 < 0 )
            goto LABEL_36;
        }
        if ( UtilRegGetDWORD(
               HKEY_LOCAL_MACHINE,
               (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
               L"12728",
               v21,
               0LL,
               pvDatab) )
        {
          v10 = CTpArgumentSet::SetArgumentUInt32(a2, L"sdksz");
          if ( v10 < 0 )
            goto LABEL_36;
        }
        if ( UtilRegGetDWORD(
               HKEY_LOCAL_MACHINE,
               (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
               L"31",
               v22,
               0LL,
               pvDatac) )
        {
          v10 = CTpArgumentSet::SetArgumentUInt32(a2, L"proccnt");
          if ( v10 < 0 )
            goto LABEL_36;
        }
        if ( UtilRegGetDWORD(
               HKEY_LOCAL_MACHINE,
               (const wchar_t *)L"Hardware\\Description\\System\\CentralProcessor\\0",
               L"~MHz",
               v23,
               0LL,
               pvDatad) )
        {
          v10 = CTpArgumentSet::SetArgumentUInt32(a2, L"proclsp");
          if ( v10 < 0 )
            goto LABEL_36;
        }
        LODWORD(hKey) = 0;
        v24 = -2147467259;
        v25 = -2147467259;
        pcbData = -2147483646LL;
        v26 = RegOpenKeyExW(
                HKEY_LOCAL_MACHINE,
                L"Hardware\\Description\\System\\CentralProcessor\\0",
                0,
                0x101u,
                (PHKEY)&pcbData);
        if ( v26 )
        {
          v27 = ERROR_HR_FROM_WIN32(v26);
        }
        else
        {
          if ( !RegGetValueW((HKEY)pcbData, 0LL, L"ProcessorNameString", 2u, 0LL, 0LL, (LPDWORD)&hKey) )
          {
            v62 = 2 * (((unsigned __int64)(unsigned int)hKey >> 1) + 1);
            if ( !is_mul_ok(((unsigned __int64)(unsigned int)hKey >> 1) + 1, 2uLL) )
              v62 = -1LL;
            v63 = operator new[](v62, (const struct std::nothrow_t *)&std::nothrow);
            if ( v63 )
            {
              v64 = RegGetValueW((HKEY)pcbData, 0LL, L"ProcessorNameString", 2u, 0LL, v63, (LPDWORD)&hKey);
              if ( v64 )
              {
                v25 = ERROR_HR_FROM_WIN32(v64);
              }
              else
              {
                v25 = CString::Copy((CString *)&v85, (const wchar_t *)v63);
                if ( v25 >= 0 )
                  v25 = 0;
              }
              operator delete[](v63);
            }
LABEL_146:
            if ( pcbData && pcbData != -2147483646 )
              RegCloseKey((HKEY)pcbData);
            if ( v25 >= 0 )
            {
              if ( v85 )
              {
                if ( HIDWORD(v86) )
                {
                  v10 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"wscpudn", v85, v28);
                  if ( v10 < 0 )
                    goto LABEL_35;
                }
              }
            }
            LODWORD(hKey) = 0;
            v31 = -2147467259;
            pcbData = -2147483646LL;
            v32 = RegOpenKeyExW(
                    HKEY_LOCAL_MACHINE,
                    L"Hardware\\Description\\System\\CentralProcessor\\0",
                    0,
                    0x101u,
                    (PHKEY)&pcbData);
            if ( v32 )
            {
              v33 = ERROR_HR_FROM_WIN32(v32);
            }
            else
            {
              if ( !RegGetValueW((HKEY)pcbData, 0LL, L"Identifier", 2u, 0LL, 0LL, (LPDWORD)&hKey) )
              {
                v65 = 2 * (((unsigned __int64)(unsigned int)hKey >> 1) + 1);
                if ( !is_mul_ok(((unsigned __int64)(unsigned int)hKey >> 1) + 1, 2uLL) )
                  v65 = -1LL;
                v66 = operator new[](v65, (const struct std::nothrow_t *)&std::nothrow);
                if ( v66 )
                {
                  v67 = RegGetValueW((HKEY)pcbData, 0LL, L"Identifier", 2u, 0LL, v66, (LPDWORD)&hKey);
                  if ( v67 )
                  {
                    v31 = ERROR_HR_FROM_WIN32(v67);
                  }
                  else
                  {
                    v31 = CString::Copy((CString *)&v90, (const wchar_t *)v66);
                    if ( v31 >= 0 )
                      v31 = 0;
                  }
                  operator delete[](v66);
                }
LABEL_160:
                if ( pcbData && pcbData != -2147483646 )
                  RegCloseKey((HKEY)pcbData);
                if ( v31 >= 0 )
                {
                  if ( v90 )
                  {
                    if ( HIDWORD(v91) )
                    {
                      v10 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"procid", v90, v34);
                      if ( v10 < 0 )
                        goto LABEL_35;
                    }
                  }
                }
                LODWORD(hKey) = 0;
                v35 = -2147467259;
                pcbData = -2147483646LL;
                v36 = RegOpenKeyExW(
                        HKEY_LOCAL_MACHINE,
                        L"Hardware\\Description\\System\\CentralProcessor\\0",
                        0,
                        0x101u,
                        (PHKEY)&pcbData);
                if ( v36 )
                {
                  v37 = ERROR_HR_FROM_WIN32(v36);
                }
                else
                {
                  if ( !RegGetValueW((HKEY)pcbData, 0LL, L"VendorIdentifier", 2u, 0LL, 0LL, (LPDWORD)&hKey) )
                  {
                    v68 = 2 * (((unsigned __int64)(unsigned int)hKey >> 1) + 1);
                    if ( !is_mul_ok(((unsigned __int64)(unsigned int)hKey >> 1) + 1, 2uLL) )
                      v68 = -1LL;
                    v69 = operator new[](v68, (const struct std::nothrow_t *)&std::nothrow);
                    if ( v69 )
                    {
                      v70 = RegGetValueW((HKEY)pcbData, 0LL, L"VendorIdentifier", 2u, 0LL, v69, (LPDWORD)&hKey);
                      if ( v70 )
                      {
                        v35 = ERROR_HR_FROM_WIN32(v70);
                      }
                      else
                      {
                        v35 = CString::Copy((CString *)&v96, (const wchar_t *)v69);
                        if ( v35 >= 0 )
                          v35 = 0;
                      }
                      operator delete[](v69);
                    }
                    goto LABEL_174;
                  }
                  v37 = UtilExpandEnvVariable(&LocaleName, (struct CString *)&v96);
                }
                v35 = v37;
LABEL_174:
                if ( pcbData && pcbData != -2147483646 )
                  RegCloseKey((HKEY)pcbData);
                if ( v35 < 0
                  || !v96
                  || !HIDWORD(v97)
                  || (v10 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"procven", v96, v38),
                      v10 >= 0) )
                {
                  if ( !UtilRegGetDWORD(
                          HKEY_LOCAL_MACHINE,
                          (const wchar_t *)L"Hardware\\Description\\System\\CentralProcessor\\0",
                          L"Platform Specific Field 1",
                          (unsigned int)v38,
                          0LL,
                          pvDatae)
                    || (v10 = CTpArgumentSet::SetArgumentUInt32(a2, L"procps1"), v10 >= 0) )
                  {
                    hKey = HKEY_LOCAL_MACHINE;
                    v39 = RegOpenKeyExW(
                            HKEY_LOCAL_MACHINE,
                            L"Hardware\\Description\\System\\CentralProcessor\\0",
                            0,
                            0x101u,
                            &hKey);
                    if ( v39 || (v39 = RegGetValueW(hKey, 0LL, L"Update Revision", 8u, 0LL, &v98, &v105)) != 0 )
                      v40 = ERROR_HR_FROM_WIN32(v39);
                    else
                      v40 = 0;
                    if ( hKey && hKey != HKEY_LOCAL_MACHINE )
                      RegCloseKey(hKey);
                    if ( v40 < 0
                      || v105 != 8
                      || (v10 = CTpArgumentSet::SetArgumentUInt64(a2, L"procrev", v98), v10 >= 0) )
                    {
                      LODWORD(hKey) = 0;
                      LODWORD(pcbData) = 4;
                      hkey[0] = HKEY_LOCAL_MACHINE;
                      v41 = 0;
                      v42 = RegOpenKeyExW(
                              HKEY_LOCAL_MACHINE,
                              L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                              0,
                              0x101u,
                              hkey);
                      if ( (v42 || (v42 = RegGetValueW(hkey[0], 0LL, L"4573", 0x10u, 0LL, &hKey, (LPDWORD)&pcbData)) != 0)
                        && (int)ERROR_HR_FROM_WIN32(v42) < 0 )
                      {
                        LODWORD(hKey) = 0;
                        v41 = 1;
                      }
                      if ( hkey[0] && hkey[0] != HKEY_LOCAL_MACHINE )
                        RegCloseKey(hkey[0]);
                      if ( v41 || (v10 = CTpArgumentSet::SetArgumentUInt32(a2, L"wscpusc"), v10 >= 0) )
                      {
                        LODWORD(hKey) = 0;
                        LODWORD(pcbData) = 4;
                        hkey[0] = HKEY_LOCAL_MACHINE;
                        v43 = 0;
                        v44 = RegOpenKeyExW(
                                HKEY_LOCAL_MACHINE,
                                L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                0,
                                0x101u,
                                hkey);
                        if ( (v44
                           || (v44 = RegGetValueW(hkey[0], 0LL, L"4572", 0x10u, 0LL, &hKey, (LPDWORD)&pcbData)) != 0)
                          && (int)ERROR_HR_FROM_WIN32(v44) < 0 )
                        {
                          LODWORD(hKey) = 0;
                          v43 = 1;
                        }
                        if ( hkey[0] && hkey[0] != HKEY_LOCAL_MACHINE )
                          RegCloseKey(hkey[0]);
                        if ( v43 || (v10 = CTpArgumentSet::SetArgumentUInt32(a2, L"wsdsksc"), v10 >= 0) )
                        {
                          LODWORD(hKey) = 0;
                          LODWORD(pcbData) = 4;
                          hkey[0] = HKEY_LOCAL_MACHINE;
                          v45 = 0;
                          v46 = RegOpenKeyExW(
                                  HKEY_LOCAL_MACHINE,
                                  L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                  0,
                                  0x101u,
                                  hkey);
                          if ( (v46
                             || (v46 = RegGetValueW(hkey[0], 0LL, L"4575", 0x10u, 0LL, &hKey, (LPDWORD)&pcbData)) != 0)
                            && (int)ERROR_HR_FROM_WIN32(v46) < 0 )
                          {
                            LODWORD(hKey) = 0;
                            v45 = 1;
                          }
                          if ( hkey[0] && hkey[0] != HKEY_LOCAL_MACHINE )
                            RegCloseKey(hkey[0]);
                          if ( v45 || (v10 = CTpArgumentSet::SetArgumentUInt32(a2, L"wsdgsc"), v10 >= 0) )
                          {
                            LODWORD(hKey) = 0;
                            LODWORD(pcbData) = 4;
                            hkey[0] = HKEY_LOCAL_MACHINE;
                            v47 = 0;
                            v48 = RegOpenKeyExW(
                                    HKEY_LOCAL_MACHINE,
                                    L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                    0,
                                    0x101u,
                                    hkey);
                            if ( (v48
                               || (v48 = RegGetValueW(hkey[0], 0LL, L"9290", 0x10u, 0LL, &hKey, (LPDWORD)&pcbData)) != 0)
                              && (int)ERROR_HR_FROM_WIN32(v48) < 0 )
                            {
                              LODWORD(hKey) = 0;
                              v47 = 1;
                            }
                            if ( hkey[0] && hkey[0] != HKEY_LOCAL_MACHINE )
                              RegCloseKey(hkey[0]);
                            if ( v47 || (v10 = CTpArgumentSet::SetArgumentUInt32(a2, L"aoac"), v10 >= 0) )
                            {
                              LODWORD(hKey) = 0;
                              v49 = -2147467259;
                              pcbData = -2147483646LL;
                              v50 = RegOpenKeyExW(
                                      HKEY_LOCAL_MACHINE,
                                      L"Hardware\\Description\\System\\BIOS",
                                      0,
                                      0x101u,
                                      (PHKEY)&pcbData);
                              if ( v50 )
                              {
                                v49 = ERROR_HR_FROM_WIN32(v50);
                              }
                              else if ( RegGetValueW((HKEY)pcbData, 0LL, L"SystemSKU", 2u, 0LL, 0LL, (LPDWORD)&hKey) )
                              {
                                v49 = UtilExpandEnvVariable(&LocaleName, (struct CString *)&v92);
                                v5 = v92;
                              }
                              else
                              {
                                v71 = 2 * (((unsigned __int64)(unsigned int)hKey >> 1) + 1);
                                if ( !is_mul_ok(((unsigned __int64)(unsigned int)hKey >> 1) + 1, 2uLL) )
                                  v71 = -1LL;
                                v72 = operator new[](v71, (const struct std::nothrow_t *)&std::nothrow);
                                if ( v72 )
                                {
                                  v73 = RegGetValueW((HKEY)pcbData, 0LL, L"SystemSKU", 2u, 0LL, v72, (LPDWORD)&hKey);
                                  if ( v73 )
                                  {
                                    v49 = ERROR_HR_FROM_WIN32(v73);
                                  }
                                  else
                                  {
                                    v49 = CString::Copy((CString *)&v92, (const wchar_t *)v72);
                                    if ( v49 >= 0 )
                                      v49 = 0;
                                    v5 = v92;
                                  }
                                  operator delete[](v72);
                                }
                              }
                              if ( pcbData && pcbData != -2147483646 )
                                RegCloseKey((HKEY)pcbData);
                              if ( v49 < 0
                                || !v5
                                || !HIDWORD(v93)
                                || (v10 = CStringMap::AddToken(
                                            (struct CTpArgumentSet *)((char *)a2 + 8),
                                            L"bssku",
                                            v5,
                                            v51),
                                    v10 >= 0) )
                              {
                                LODWORD(hKey) = 0;
                                pcbData = -2147483646LL;
                                v74 = RegOpenKeyExW(
                                        HKEY_LOCAL_MACHINE,
                                        L"System\\CurrentControlSet\\Control\\SystemInformation",
                                        0,
                                        0x101u,
                                        (PHKEY)&pcbData);
                                if ( v74 )
                                {
                                  v24 = ERROR_HR_FROM_WIN32(v74);
                                }
                                else if ( RegGetValueW(
                                            (HKEY)pcbData,
                                            0LL,
                                            L"ComputerHardwareId",
                                            2u,
                                            0LL,
                                            0LL,
                                            (LPDWORD)&hKey) )
                                {
                                  v24 = UtilExpandEnvVariable(&LocaleName, (struct CString *)&v94);
                                  v6 = v94;
                                }
                                else
                                {
                                  v76 = 2 * (((unsigned __int64)(unsigned int)hKey >> 1) + 1);
                                  if ( !is_mul_ok(((unsigned __int64)(unsigned int)hKey >> 1) + 1, 2uLL) )
                                    v76 = -1LL;
                                  v77 = operator new[](v76, (const struct std::nothrow_t *)&std::nothrow);
                                  if ( v77 )
                                  {
                                    v78 = RegGetValueW(
                                            (HKEY)pcbData,
                                            0LL,
                                            L"ComputerHardwareId",
                                            2u,
                                            0LL,
                                            v77,
                                            (LPDWORD)&hKey);
                                    if ( v78 )
                                    {
                                      v24 = ERROR_HR_FROM_WIN32(v78);
                                    }
                                    else
                                    {
                                      v24 = CString::Copy((CString *)&v94, (const wchar_t *)v77);
                                      if ( v24 >= 0 )
                                        v24 = 0;
                                      v6 = v94;
                                    }
                                    operator delete[](v77);
                                  }
                                }
                                if ( pcbData && pcbData != -2147483646 )
                                  RegCloseKey((HKEY)pcbData);
                                if ( v24 < 0
                                  || !v6
                                  || !HIDWORD(v95)
                                  || (v10 = CStringMap::AddToken(
                                              (struct CTpArgumentSet *)((char *)a2 + 8),
                                              L"chid",
                                              v6,
                                              v75),
                                      v10 >= 0) )
                                {
                                  CheckIptCapability();
                                  v10 = CTpArgumentSet::SetArgumentUInt32(a2, L"iptcapable");
                                  if ( v10 >= 0 )
                                    v10 = 0;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
LABEL_35:
                v9 = v90;
                v7 = v88;
LABEL_36:
                v8 = v85;
                goto LABEL_37;
              }
              v33 = UtilExpandEnvVariable(&LocaleName, (struct CString *)&v90);
            }
            v31 = v33;
            goto LABEL_160;
          }
          v27 = UtilExpandEnvVariable(&LocaleName, (struct CString *)&v85);
        }
        v25 = v27;
        goto LABEL_146;
      }
    }
  }
LABEL_37:
  if ( v96 )
    operator delete[](v96);
  if ( v9 )
    operator delete[](v9);
  if ( v8 )
    operator delete[](v8);
  if ( v7 )
    operator delete[](v7);
  if ( v6 )
    operator delete[](v6);
  if ( v5 )
    operator delete[](v5);
  if ( v99[0] )
    operator delete[](v99[0]);
  if ( v100[0] )
    operator delete[](v100[0]);
  if ( v101[0] )
    operator delete[](v101[0]);
  if ( v102[0] )
    operator delete[](v102[0]);
  return (unsigned int)v10;
}
