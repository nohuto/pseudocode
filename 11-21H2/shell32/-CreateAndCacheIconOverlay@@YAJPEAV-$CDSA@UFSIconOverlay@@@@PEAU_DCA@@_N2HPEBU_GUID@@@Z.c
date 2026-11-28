/*
 * XREFs of ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z @ 0x18001DACC
 * Callers:
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N3@Z @ 0x18001D97C (-GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOver.c)
 * Callees:
 *     ?IconOverlayHandlersAggregate@FileExplorerAggregateTelemetry@@SAXPEBG00@Z @ 0x18001DE1C (-IconOverlayHandlersAggregate@FileExplorerAggregateTelemetry@@SAXPEBG00@Z.c)
 *     DCA_SHExtCoCreateInstance @ 0x18001DED4 (DCA_SHExtCoCreateInstance.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180057C64 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800892A8 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800DC44C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18022F7AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ActivateHandlerInHost@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x1802CDEFC (-ActivateHandlerInHost@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CreateAndCacheIconOverlay(HDSA *a1, int a2, char a3, char a4, int a5, struct _GUID *a6)
{
  const struct _GUID *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int Instance; // eax
  unsigned int v14; // ebx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // ecx
  HKEY v19; // rdi
  DWORD LastError; // ebx
  void *v21; // rax
  void *v22; // rcx
  __int64 v24; // r9
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // r9
  __int64 v28; // rdx
  HKEY v29; // rdi
  DWORD v30; // ebx
  unsigned int v31; // eax
  int String; // eax
  unsigned int v33; // edi
  int *phkResult; // [rsp+20h] [rbp-E0h]
  unsigned int phkResulta; // [rsp+20h] [rbp-E0h]
  void *pitem; // [rsp+40h] [rbp-C0h] BYREF
  struct _GUID v37; // [rsp+48h] [rbp-B8h]
  int v38; // [rsp+58h] [rbp-A8h]
  int v39; // [rsp+5Ch] [rbp-A4h]
  int v40; // [rsp+60h] [rbp-A0h]
  int v41; // [rsp+64h] [rbp-9Ch] BYREF
  WCHAR pszIconFile[260]; // [rsp+68h] [rbp-98h] BYREF
  void *v43; // [rsp+270h] [rbp+170h] BYREF
  int v44; // [rsp+278h] [rbp+178h] BYREF
  int v45; // [rsp+27Ch] [rbp+17Ch] BYREF
  HKEY hKey[2]; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v47[80]; // [rsp+290h] [rbp+190h] BYREF
  WCHAR SubKey[80]; // [rsp+2E0h] [rbp+1E0h] BYREF
  unsigned __int16 v49[264]; // [rsp+380h] [rbp+280h] BYREF
  unsigned __int16 v50[264]; // [rsp+590h] [rbp+490h] BYREF
  unsigned __int16 v51[264]; // [rsp+7A0h] [rbp+6A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+9E8h] [rbp+8E8h]

  memset_0(&pitem, 0, 0x230uLL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v11, &Shell32_ExternalOverlayDllLoad_Info, v12, 1LL, hKey);
  v43 = 0LL;
  if ( a4 )
  {
    Instance = ActivateHandlerInHost(a6, v10, &v43);
  }
  else if ( a3 )
  {
    LODWORD(phkResult) = 2;
    Instance = _SHCoCreateInstance(a6, 0LL, 4LL, 1LL);
  }
  else
  {
    Instance = DCA_SHExtCoCreateInstance(
                 a2,
                 a5,
                 v12,
                 (unsigned int)&GUID_0c6c4200_c589_11d0_999a_00c04fd655e1,
                 (__int64)&v43);
  }
  v14 = Instance;
  if ( Instance >= 0 )
  {
    if ( a3 || SHPinDllOfCLSID(a6) )
    {
      v44 = 0;
      v40 = -1;
      phkResult = &v44;
      v15 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, __int64, int *))(*(_QWORD *)v43 + 32LL))(
              v43,
              v49,
              260LL,
              &v45);
      v14 = v15;
      if ( !v15 )
      {
        if ( (v44 & 1) != 0 )
        {
          v16 = StringCchCopyW(pszIconFile, 0x104uLL, v49);
          if ( v16 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2F9,
              (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
              (const char *)(unsigned int)v16,
              (int)&v44);
          v39 = -1;
          v38 = (v44 & 2) != 0 ? v45 : 0;
        }
        v17 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v43 + 40LL))(v43, &v41);
        v18 = v41;
        if ( v17 < 0 )
          v18 = 100;
        v41 = v18;
        v37 = *a6;
        if ( a3 )
          goto LABEL_23;
        hKey[0] = 0LL;
        SHStringFromGUIDW(a6, v47, 39LL);
        if ( (int)StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s", v47) >= 0 )
        {
          v19 = hKey[0];
          if ( hKey[0] )
          {
            LastError = GetLastError();
            RegCloseKey(v19);
            SetLastError(LastError);
          }
          hKey[0] = 0LL;
          if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, hKey) >= 0 )
          {
            SHRegGetStringEx(hKey[0], 0LL, 0LL, 2, v51, 0x104u);
            SHRegGetStringEx(hKey[0], L"InProcServer32", 0LL, 2, v50, 0x104u);
            FileExplorerAggregateTelemetry::IconOverlayHandlersAggregate(v51, v50, v49);
          }
        }
        goto LABEL_22;
      }
      if ( !a3 )
      {
        hKey[0] = 0LL;
        v39 = -1;
        SHStringFromGUIDW(a6, v47, 39LL);
        v26 = StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s", v47);
        v14 = v26;
        if ( v26 >= 0 )
        {
          v29 = hKey[0];
          if ( hKey[0] )
          {
            v30 = GetLastError();
            RegCloseKey(v29);
            SetLastError(v30);
          }
          hKey[0] = 0LL;
          v31 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, hKey);
          if ( v31 )
          {
            v14 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x32D,
                    (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
                    (const char *)v31,
                    phkResulta);
LABEL_43:
            wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
            goto LABEL_24;
          }
          String = SHRegGetStringEx(hKey[0], 0LL, L"DefaultIcon", 2, pszIconFile, 0x104u);
          v33 = String;
          if ( String < 0 )
          {
            v14 = -2147024894;
            if ( String != -2147024894 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x331,
                (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
                (const char *)(unsigned int)String,
                (int)phkResult);
              v14 = v33;
            }
            goto LABEL_43;
          }
          if ( pszIconFile[0] )
          {
            v38 = PathParseIconLocationW(pszIconFile);
            v37 = *a6;
LABEL_22:
            wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
LABEL_23:
            v21 = v43;
            v43 = 0LL;
            pitem = v21;
            DSA_InsertItem(*a1, 0x7FFFFFFF, &pitem);
            v14 = 0;
            goto LABEL_24;
          }
          v14 = -2147020590;
          v27 = 2147946706LL;
          v28 = 818LL;
        }
        else
        {
          v27 = (unsigned int)v26;
          v28 = 812LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v28,
          (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
          (const char *)v27,
          (int)phkResult);
        goto LABEL_43;
      }
      if ( v15 >= 0 )
        goto LABEL_23;
      v24 = (unsigned int)v15;
      v25 = 824LL;
    }
    else
    {
      v14 = -2147023728;
      v24 = 2147943568LL;
      v25 = 746LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)v24,
      (int)phkResult);
  }
LABEL_24:
  v22 = v43;
  if ( v43 )
  {
    v43 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return v14;
}
