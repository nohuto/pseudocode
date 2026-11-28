/*
 * XREFs of ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z @ 0x1800056D4
 * Callers:
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N3@Z @ 0x180005594 (-GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOver.c)
 * Callees:
 *     DCA_SHExtCoCreateInstance @ 0x1800059F8 (DCA_SHExtCoCreateInstance.c)
 *     ?IconOverlayHandlersAggregate@FileExplorerAggregateTelemetry@@SAXPEBG00@Z @ 0x180005A4C (-IconOverlayHandlersAggregate@FileExplorerAggregateTelemetry@@SAXPEBG00@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800991A4 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     DSA_InsertItem @ 0x180099F60 (DSA_InsertItem.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800A7AC8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800D2CA8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800D6D80 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180295248 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@@WRL@Microsoft@@QEAA@XZ @ 0x1802AF07C (--1-$ComPtr@V-$CRefCountedObject@V-$CAutoHandle@PEAX@@@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ActivateHandlerInHost@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180326650 (-ActivateHandlerInHost@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=5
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
  void *v20; // rax
  void *v21; // rcx
  __int64 v23; // r9
  __int64 v24; // rdx
  DWORD LastError; // ebx
  int String; // eax
  __int64 v27; // rdx
  HKEY v28; // rsi
  DWORD v29; // ebx
  unsigned int v30; // eax
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  unsigned int phkResulta; // [rsp+20h] [rbp-E0h]
  void *pitem; // [rsp+40h] [rbp-C0h] BYREF
  struct _GUID v34; // [rsp+48h] [rbp-B8h]
  int v35; // [rsp+58h] [rbp-A8h]
  int v36; // [rsp+5Ch] [rbp-A4h]
  int v37; // [rsp+60h] [rbp-A0h]
  int v38; // [rsp+64h] [rbp-9Ch] BYREF
  WCHAR pszIconFile[260]; // [rsp+68h] [rbp-98h] BYREF
  void *v40; // [rsp+270h] [rbp+170h] BYREF
  int v41; // [rsp+278h] [rbp+178h] BYREF
  int v42; // [rsp+27Ch] [rbp+17Ch] BYREF
  HKEY hKey[2]; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v44[80]; // [rsp+290h] [rbp+190h] BYREF
  WCHAR SubKey[80]; // [rsp+2E0h] [rbp+1E0h] BYREF
  unsigned __int16 v46[264]; // [rsp+380h] [rbp+280h] BYREF
  unsigned __int16 v47[264]; // [rsp+590h] [rbp+490h] BYREF
  unsigned __int16 v48[264]; // [rsp+7A0h] [rbp+6A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+9E8h] [rbp+8E8h]

  memset_0(&pitem, 0, 0x230uLL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    phkResult = hKey;
    McGenEventWrite_EtwEventWriteTransfer(v11, &Shell32_ExternalOverlayDllLoad_Info, v12, 1LL);
  }
  v40 = 0LL;
  if ( a4 )
  {
    Instance = ActivateHandlerInHost(a6, v10, &v40);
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
                 (__int64)&v40);
  }
  v14 = Instance;
  if ( Instance < 0 )
    goto LABEL_48;
  if ( !a3 && !SHPinDllOfCLSID(a6) )
  {
    v14 = -2147023728;
    v23 = 2147943568LL;
    v24 = 745LL;
LABEL_47:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)v23,
      (int)phkResult);
    goto LABEL_48;
  }
  v41 = 0;
  v37 = -1;
  phkResult = (PHKEY)&v41;
  v15 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, __int64, int *))(*(_QWORD *)v40 + 32LL))(
          v40,
          v46,
          260LL,
          &v42);
  v14 = v15;
  if ( !v15 )
  {
    if ( (v41 & 1) != 0 )
    {
      v16 = StringCchCopyW(pszIconFile, 0x104uLL, v46);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2F8,
          (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
          (const char *)(unsigned int)v16,
          (int)&v41);
      v36 = -1;
      v35 = (v41 & 2) != 0 ? v42 : 0;
    }
    v17 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v40 + 40LL))(v40, &v38);
    v18 = v38;
    if ( v17 < 0 )
      v18 = 100;
    v38 = v18;
    v34 = *a6;
    if ( a3 )
      goto LABEL_23;
    hKey[0] = 0LL;
    SHStringFromGUIDW(a6, v44, 39LL);
    if ( (int)StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s", v44) >= 0 )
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
        SHRegGetStringEx(hKey[0], 0LL, 0LL, 2, v48, 0x104u);
        SHRegGetStringEx(hKey[0], L"InProcServer32", 0LL, 2, v47, 0x104u);
        FileExplorerAggregateTelemetry::IconOverlayHandlersAggregate(v48, v47, v46);
      }
    }
    goto LABEL_22;
  }
  if ( a3 )
  {
    if ( v15 >= 0 )
      goto LABEL_23;
    v23 = (unsigned int)v15;
    v24 = 823LL;
    goto LABEL_47;
  }
  hKey[0] = 0LL;
  v36 = -1;
  SHStringFromGUIDW(a6, v44, 39LL);
  String = StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s", v44);
  v14 = String;
  if ( String < 0 )
  {
    v27 = 811LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)(unsigned int)String,
      (int)phkResult);
LABEL_35:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(hKey);
LABEL_48:
    Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<void *>>>::~ComPtr<CRefCountedObject<CAutoHandle<void *>>>(&v40);
    return v14;
  }
  v28 = hKey[0];
  if ( hKey[0] )
  {
    v29 = GetLastError();
    RegCloseKey(v28);
    SetLastError(v29);
  }
  hKey[0] = 0LL;
  v30 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, hKey);
  if ( v30 )
  {
    v14 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x32C,
            (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
            (const char *)v30,
            phkResulta);
    goto LABEL_35;
  }
  String = SHRegGetStringEx(hKey[0], 0LL, L"DefaultIcon", 2, pszIconFile, 0x104u);
  v14 = String;
  if ( String < 0 )
  {
    if ( String == -2147024894 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(hKey);
      v14 = -2147024894;
      goto LABEL_48;
    }
    v27 = 816LL;
    goto LABEL_33;
  }
  if ( !pszIconFile[0] )
  {
    v14 = -2147020590;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x331,
      (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)0x800710D2LL,
      (int)phkResult);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
    goto LABEL_48;
  }
  v35 = PathParseIconLocationW(pszIconFile);
  v34 = *a6;
LABEL_22:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
LABEL_23:
  v20 = v40;
  v40 = 0LL;
  pitem = v20;
  DSA_InsertItem(*a1, 0x7FFFFFFF, &pitem);
  v21 = v40;
  if ( v40 )
  {
    v40 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
  }
  return 0LL;
}
