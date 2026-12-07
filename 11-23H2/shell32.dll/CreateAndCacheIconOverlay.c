/*
 * XREFs of ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z
 * Callers:
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N3@Z
 * Callees:
 *     ??1?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z
 *     ?ActivateHandlerInHost@@YAJAEBU_GUID@@0PEAPEAX@Z
 *     ?IconOverlayHandlersAggregate@FileExplorerAggregateTelemetry@@SAXPEBG00@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DCA_SHExtCoCreateInstance
 *     DSA_InsertItem
 *     McGenEventWrite_EtwEventWriteTransfer
 *     memset_0
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CreateAndCacheIconOverlay(HDSA *a1, struct _DSA *a2, char a3, char a4, int a5, struct _GUID *a6)
{
  const struct _GUID *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // ecx
  HKEY Ptr; // rdi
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
  void *pitem; // [rsp+40h] [rbp-C0h] BYREF
  struct _GUID v32; // [rsp+48h] [rbp-B8h]
  int v33; // [rsp+58h] [rbp-A8h]
  int v34; // [rsp+5Ch] [rbp-A4h]
  int v35; // [rsp+60h] [rbp-A0h]
  int v36; // [rsp+64h] [rbp-9Ch] BYREF
  WCHAR pszIconFile[260]; // [rsp+68h] [rbp-98h] BYREF
  void *v38; // [rsp+270h] [rbp+170h] BYREF
  int v39; // [rsp+278h] [rbp+178h] BYREF
  int v40; // [rsp+27Ch] [rbp+17Ch] BYREF
  _EVENT_DATA_DESCRIPTOR hKey; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v42[80]; // [rsp+290h] [rbp+190h] BYREF
  WCHAR SubKey[80]; // [rsp+2E0h] [rbp+1E0h] BYREF
  unsigned __int16 v44[264]; // [rsp+380h] [rbp+280h] BYREF
  unsigned __int16 v45[264]; // [rsp+590h] [rbp+490h] BYREF
  unsigned __int16 v46[264]; // [rsp+7A0h] [rbp+6A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+9E8h] [rbp+8E8h]

  memset_0(&pitem, 0, 0x230uLL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v11, &Shell32_ExternalOverlayDllLoad_Info, v12, 1u, &hKey);
  }
  v38 = 0LL;
  if ( a4 )
  {
    v13 = ActivateHandlerInHost(a6, v10, &v38);
  }
  else if ( a3 )
  {
    v13 = _SHCoCreateInstance(a6, 0LL, 4u, 1, 2u, &GUID_0c6c4200_c589_11d0_999a_00c04fd655e1, &v38);
  }
  else
  {
    v13 = DCA_SHExtCoCreateInstance(a2, a5, v12, &GUID_0c6c4200_c589_11d0_999a_00c04fd655e1, &v38);
  }
  v14 = v13;
  if ( v13 < 0 )
  {
    goto LABEL_48;
  }
  if ( !a3 && !SHPinDllOfCLSID((__int64)a6) )
  {
    v14 = -2147023728;
    v23 = 2147943568LL;
    v24 = 745LL;
LABEL_47:
    wil::details::in1diag3::Return_Hr(retaddr, v24, (__int64)"shell\\shell32\\ovrlaymn.cpp", (const char *)v23);
    goto LABEL_48;
  }
  v39 = 0;
  v35 = -1;
  v15 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, __int64, int *, int *))(*(_QWORD *)v38 + 32LL))(
          v38,
          v44,
          260LL,
          &v40,
          &v39);
  v14 = v15;
  if ( !v15 )
  {
    if ( (v39 & 1) != 0 )
    {
      v16 = StringCchCopyW((char *)pszIconFile, 260LL, (char *)v44);
      if ( v16 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          760LL,
          (__int64)"shell\\shell32\\ovrlaymn.cpp",
          (const char *)(unsigned int)v16);
      }
      v34 = -1;
      v33 = (v39 & 2) != 0 ? v40 : 0;
    }
    v17 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v38 + 40LL))(v38, &v36);
    v18 = v36;
    if ( v17 < 0 )
    {
      v18 = 100;
    }
    v36 = v18;
    v32 = *a6;
    if ( a3 )
    {
      goto LABEL_23;
    }
    hKey.Ptr = 0LL;
    SHStringFromGUIDW((__int64)a6, (__int64)v42, 39LL);
    if ( (int)StringCchPrintfW(SubKey, 79LL, L"CLSID\\%s", v42) >= 0 )
    {
      Ptr = (HKEY)hKey.Ptr;
      if ( hKey.Ptr )
      {
        LastError = GetLastError();
        RegCloseKey(Ptr);
        SetLastError(LastError);
      }
      hKey.Ptr = 0LL;
      if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, (PHKEY)&hKey) >= 0 )
      {
        SHRegGetStringEx((HKEY)hKey.Ptr, 0LL, 0LL, 2u, v46, 0x104u);
        SHRegGetStringEx((HKEY)hKey.Ptr, L"InProcServer32", 0LL, 2u, v45, 0x104u);
        FileExplorerAggregateTelemetry::IconOverlayHandlersAggregate(v46, v45, v44);
      }
    }
    goto LABEL_22;
  }
  if ( a3 )
  {
    if ( v15 >= 0 )
    {
      goto LABEL_23;
    }
    v23 = (unsigned int)v15;
    v24 = 823LL;
    goto LABEL_47;
  }
  hKey.Ptr = 0LL;
  v34 = -1;
  SHStringFromGUIDW((__int64)a6, (__int64)v42, 39LL);
  String = StringCchPrintfW(SubKey, 79LL, L"CLSID\\%s", v42);
  v14 = String;
  if ( String < 0 )
  {
    v27 = 811LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v27,
      (__int64)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)(unsigned int)String);
LABEL_35:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((HKEY *)&hKey);
LABEL_48:
    Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<void *>>>::~ComPtr<CRefCountedObject<CAutoHandle<void *>>>(&v38);
    return v14;
  }
  v28 = (HKEY)hKey.Ptr;
  if ( hKey.Ptr )
  {
    v29 = GetLastError();
    RegCloseKey(v28);
    SetLastError(v29);
  }
  hKey.Ptr = 0LL;
  v30 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, (PHKEY)&hKey);
  if ( v30 )
  {
    v14 = wil::details::in1diag3::Return_Win32(
            retaddr,
            812LL,
            (__int64)"shell\\shell32\\ovrlaymn.cpp",
            (const char *)v30);
    goto LABEL_35;
  }
  String = SHRegGetStringEx((HKEY)hKey.Ptr, 0LL, L"DefaultIcon", 2u, pszIconFile, 0x104u);
  v14 = String;
  if ( String < 0 )
  {
    if ( String == -2147024894 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((HKEY *)&hKey);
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
      817LL,
      (__int64)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)0x800710D2LL);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&hKey);
    goto LABEL_48;
  }
  v33 = PathParseIconLocationW(pszIconFile);
  v32 = *a6;
LABEL_22:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&hKey);
LABEL_23:
  v20 = v38;
  v38 = 0LL;
  pitem = v20;
  DSA_InsertItem(*a1, 0x7FFFFFFF, &pitem);
  v21 = v38;
  if ( v38 )
  {
    v38 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
  }
  return 0LL;
}
