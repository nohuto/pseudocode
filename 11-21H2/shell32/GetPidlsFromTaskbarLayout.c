/*
 * XREFs of GetPidlsFromTaskbarLayout @ 0x1800CEFC0
 * Callers:
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1800CE8B0 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ @ 0x1804F8E40 (-ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ.c)
 *     ?ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z @ 0x1804F9140 (-ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z.c)
 * Callees:
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180005284 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18003BBF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCreateItemInKnownFolder @ 0x18008B960 (SHCreateItemInKnownFolder.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromParsingName @ 0x1800A95A0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180211000 (--1-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YAJ0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180216708 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18023F4E0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1802EA104 (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1802ED8B4 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x1804F7788 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SAX$$QEAW4FailureCases@1@@Z @ 0x1804F7ABC (--$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvid.c)
 *     ??$PinningEvent@W4PinningEventType@ProgrammableTaskbarTelemetry@@AEAIPEBG@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SAX$$QEAW4PinningEventType@1@AEAI$$QEAPEBG@Z @ 0x1804F7B2C (--$PinningEvent@W4PinningEventType@ProgrammableTaskbarTelemetry@@AEAIPEBG@ProgrammableTaskbarTel.c)
 *     ??0?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z @ 0x1804F824C (--0-$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V-$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@.c)
 *     ??0?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1804F82E4 (--0-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x1804F83EC (--0Iterator@-$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V-$ComPtr@UITaskbarLayoutItem@@@WRL@Mi.c)
 *     ??1?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x1804F870C (--1-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@G@Z @ 0x1804F89A4 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@G@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x1804FB4A4 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V-$ComPtr@UITaskbarLayo.c)
 *     ?LegacyBrowserUpgrade@TaskbarFlexibleLayoutTelemetry@@SAXXZ @ 0x1804FD81C (-LegacyBrowserUpgrade@TaskbarFlexibleLayoutTelemetry@@SAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OEMWebsitePinning@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1804FECFC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_OEMWebsitePinning@@@details@wil@@QEAAX_NW.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1804FEDA0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins@@@details@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAndOEMTaskbarLayouts@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1804FEE44 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAndOEMT.c)
 *     SetPinSourceForPinnedItem @ 0x1804FF7A0 (SetPinSourceForPinnedItem.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18050244C (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1805DB874 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 */

// Hidden C++ exception states: #wind=22
__int64 __fastcall GetPidlsFromTaskbarLayout(unsigned int a1, _QWORD *a2, _DWORD *a3, _DWORD *a4)
{
  _DWORD *v4; // rsi
  _DWORD *v5; // r14
  HRESULT v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  LPVOID v14; // rbx
  __int64 (__fastcall *v15)(LPVOID, _QWORD, __int64 *); // rdi
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rdx
  _QWORD *v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rax
  int v23; // eax
  HSTRING v24; // rsi
  const unsigned __int16 *StringRawBuffer; // rdi
  __int64 v26; // rdx
  HRESULT v27; // eax
  wil::details::in1diag3 *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rdx
  HRESULT v31; // eax
  _QWORD *v32; // rax
  LPWSTR FileNameW; // rax
  int (__fastcall *v34)(__int64, HSTRING *); // r14
  DWORD LastError; // edi
  const WCHAR *v36; // rdi
  __int64 v37; // rdx
  _QWORD *v38; // rax
  LPWSTR v39; // rax
  HRESULT v40; // eax
  struct IShellItem **v41; // r8
  int (__fastcall *v42)(__int64, HSTRING *); // r14
  HSTRING v43; // rsi
  DWORD v44; // edi
  const WCHAR *v45; // rdi
  __int64 v46; // rdx
  _QWORD *v47; // rax
  LPWSTR v48; // rax
  const char *v49; // r9
  HRESULT v50; // eax
  const char *v51; // r9
  __int64 v52; // rdx
  int v53; // eax
  LPITEMIDLIST *v54; // rdx
  _QWORD *v55; // [rsp+30h] [rbp-418h] BYREF
  _DWORD *v56; // [rsp+38h] [rbp-410h]
  _DWORD *v57; // [rsp+40h] [rbp-408h]
  _QWORD v58[4]; // [rsp+48h] [rbp-400h] BYREF
  LPITEMIDLIST ppidl; // [rsp+68h] [rbp-3E0h] BYREF
  unsigned int v60; // [rsp+70h] [rbp-3D8h] BYREF
  IUnknown *punk; // [rsp+78h] [rbp-3D0h] BYREF
  HSTRING string; // [rsp+80h] [rbp-3C8h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp-3C0h] BYREF
  int v64; // [rsp+90h] [rbp-3B8h] BYREF
  int v65; // [rsp+94h] [rbp-3B4h] BYREF
  __int64 v66; // [rsp+98h] [rbp-3B0h] BYREF
  HSTRING v67; // [rsp+A0h] [rbp-3A8h] BYREF
  int v68; // [rsp+A8h] [rbp-3A0h] BYREF
  struct IShellItem v69; // [rsp+B0h] [rbp-398h] BYREF
  int v70; // [rsp+B8h] [rbp-390h] BYREF
  __int64 v71[2]; // [rsp+C0h] [rbp-388h] BYREF
  __int64 v72; // [rsp+D0h] [rbp-378h] BYREF
  unsigned int v73; // [rsp+D8h] [rbp-370h]
  __int64 v74; // [rsp+E0h] [rbp-368h] BYREF
  int v75; // [rsp+E8h] [rbp-360h] BYREF
  __int64 v76[2]; // [rsp+F0h] [rbp-358h] BYREF
  _BYTE v77[8]; // [rsp+100h] [rbp-348h] BYREF
  _BYTE v78[128]; // [rsp+108h] [rbp-340h] BYREF
  _BYTE v79[104]; // [rsp+188h] [rbp-2C0h] BYREF
  WCHAR pszPath[264]; // [rsp+1F0h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+448h] [rbp+0h]

  v4 = a4;
  v56 = a4;
  v5 = a3;
  v57 = a3;
  *a3 = 0;
  if ( a4 )
    *a4 = 0;
  v65 = 0;
  v68 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v8 = CoCreateInstance(&CLSID_TaskbarLayoutPolicyManager, 0LL, 1u, &GUID_99846e14_d914_4eb8_97e0_5432c32b2f40, &ppv);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    return v9;
  }
  v10 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, int *, int *))(*(_QWORD *)ppv + 24LL))(ppv, a1, &v65, &v68);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v10);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    return v11;
  }
  v12 = v65;
  if ( !v65 )
    goto LABEL_6;
  v66 = 0LL;
  v14 = ppv;
  v15 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)ppv + 32LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v66);
  v16 = v15(v14, a1, &v66);
  v17 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4F,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v16);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v66);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    return v17;
  }
  std::basic_ostringstream<unsigned short>::basic_ostringstream<unsigned short>(v77);
  v64 = 0;
  LOBYTE(v18) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins>::GetImpl'::`2'::impl,
    v18);
  if ( a1 == 3 )
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v66 + 24LL))(v66, &v64);
  details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>(
    &v72,
    v66);
  details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::Iterator(
    &v70,
    &v72,
    0LL);
  details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::Iterator(
    &v75,
    &v72,
    v73);
  while ( v70 != v75 || v71[1] != v76[1] )
  {
    v21 = v71[0];
    v55 = (_QWORD *)v71[0];
    if ( v71[0] )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v71[0] + 8LL))(v71[0]);
    punk = 0LL;
    string = 0LL;
    v67 = 0LL;
    v22 = *(_QWORD *)v21;
    string = 0LL;
    v23 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(v22 + 24))(v21, &string);
    v24 = string;
    if ( v23 >= 0 && string )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v74 = 0LL;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_OEMWebsitePinning>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_OEMWebsitePinning>::GetImpl'::`2'::impl,
        0LL);
      if ( StringRawBuffer )
      {
        v27 = ParseAppUserModelId(StringRawBuffer, 0LL, 0LL);
        v28 = retaddr;
        if ( v27 < 0 )
        {
          v29 = 106LL;
          goto LABEL_39;
        }
        if ( IsBrowserReplacementFeaturePresent()
          && (LOBYTE(v30) = 1,
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAndOEMTaskbarLayouts>::ReportUsage(
                &`wil::Feature<__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAndOEMTaskbarLayouts>::GetImpl'::`2'::impl,
                v30),
              CompareStringOrdinal(StringRawBuffer, -1, L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge", -1, 1) == 2) )
        {
          TaskbarFlexibleLayoutTelemetry::LegacyBrowserUpgrade();
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
          v31 = SHCreateItemInKnownFolder(
                  &FOLDERID_CommonPrograms,
                  0x4000u,
                  L"Microsoft Edge.lnk",
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  (void **)&punk);
          if ( v31 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x73,
              (int)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)v31);
          StringRawBuffer = L"Microsoft Edge.lnk";
        }
        else
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
          v27 = SHCreateItemInKnownFolder(
                  &FOLDERID_AppsFolder,
                  0x4000u,
                  StringRawBuffer,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  (void **)&punk);
          v28 = retaddr;
          if ( v27 < 0 )
          {
            v29 = 120LL;
LABEL_39:
            wil::details::in1diag3::_Log_Hr(
              v28,
              (void *)v29,
              (int)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)v27);
          }
        }
      }
      LOBYTE(v26) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins>::GetImpl'::`2'::impl,
        v26);
      if ( a1 == 3 )
      {
        v32 = (_QWORD *)std::basic_ostream<unsigned short>::tellp(v77, v58);
        if ( *v32 + v32[1] )
          std::basic_ostream<unsigned short>::operator<<(v77);
        FileNameW = 0LL;
        if ( StringRawBuffer )
        {
          if ( PathIsFileSpecW(StringRawBuffer) )
            FileNameW = (LPWSTR)StringRawBuffer;
          else
            FileNameW = PathFindFileNameW(StringRawBuffer);
        }
        std::operator<<<unsigned short,std::char_traits<unsigned short>>(v77, FileNameW);
      }
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>(&v74);
LABEL_84:
      if ( punk )
      {
        if ( SHGetIDListFromObject(punk, &ppidl) < 0
          || (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v21 + 40LL))(v21, &v60) < 0
          || (int)SetPinSourceForPinnedItem(ppidl, &ppidl, v60) < 0 )
        {
          CoTaskMemFree(ppidl);
        }
        else
        {
          v51 = 0LL;
          v52 = a2[1];
          if ( v52 != a2[3]
            || (v53 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                        a2,
                        v52 + 1),
                v51 = (const char *)(unsigned int)v53,
                v53 >= 0) )
          {
            v54 = (LPITEMIDLIST *)(*a2 + 8 * a2[1]++);
            if ( v54 )
              *v54 = ppidl;
          }
          if ( (int)v51 < 0 )
            wil::details::in1diag3::_Log_Hr(retaddr, (void *)0xC4, (int)"shell\\shell32\\pinnedlist.cpp", v51);
        }
      }
      goto LABEL_95;
    }
    v34 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 56LL);
    if ( string )
    {
      LastError = GetLastError();
      WindowsDeleteString(v24);
      SetLastError(LastError);
    }
    string = 0LL;
    if ( v34(v21, &string) < 0 || !string )
    {
      v42 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 32LL);
      v43 = v67;
      if ( v67 )
      {
        v44 = GetLastError();
        WindowsDeleteString(v43);
        SetLastError(v44);
      }
      v67 = 0LL;
      if ( v42(v21, &v67) >= 0 && v67 )
      {
        v45 = WindowsGetStringRawBuffer(v67, 0LL);
        LOBYTE(v46) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins>::GetImpl'::`2'::impl,
          v46);
        if ( a1 == 3 )
        {
          v47 = (_QWORD *)std::basic_ostream<unsigned short>::tellp(v77, v58);
          if ( *v47 + v47[1] )
            std::basic_ostream<unsigned short>::operator<<(v77);
          v48 = 0LL;
          if ( v45 )
          {
            if ( PathIsFileSpecW(v45) )
              v48 = (LPWSTR)v45;
            else
              v48 = PathFindFileNameW(v45);
          }
          std::operator<<<unsigned short,std::char_traits<unsigned short>>(v77, v48);
        }
        if ( v45 )
        {
          if ( (unsigned int)SHExpandEnvironmentStringsW(v45, pszPath, 260LL) )
          {
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
            v50 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
            if ( v50 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xB4,
                (int)"shell\\shell32\\pinnedlist.cpp",
                (const char *)(unsigned int)v50);
          }
          else
          {
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0xB2,
              (unsigned int)"shell\\shell32\\pinnedlist.cpp",
              v49);
          }
        }
      }
      goto LABEL_84;
    }
    v36 = WindowsGetStringRawBuffer(string, 0LL);
    LOBYTE(v37) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins>::GetImpl'::`2'::impl,
      v37);
    if ( a1 == 3 )
    {
      v38 = (_QWORD *)std::basic_ostream<unsigned short>::tellp(v77, v58);
      if ( *v38 + v38[1] )
        std::basic_ostream<unsigned short>::operator<<(v77);
      v39 = 0LL;
      if ( v36 )
      {
        if ( PathIsFileSpecW(v36) )
          v39 = (LPWSTR)v36;
        else
          v39 = PathFindFileNameW(v36);
      }
      std::operator<<<unsigned short,std::char_traits<unsigned short>>(v77, v39);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    v40 = SHCreateItemInKnownFolder(
            &FOLDERID_AppsFolder,
            0x4000u,
            v36,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            (void **)&punk);
    if ( v40 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x98,
        (int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v40);
    if ( punk )
    {
      v69.lpVtbl = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v69);
      if ( (int)TaskbarPinHelper::GetTaskbarPinnableItem((TaskbarPinHelper *)punk, &v69, v41) >= 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v69);
        punk = (IUnknown *)v69.lpVtbl;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v69);
      goto LABEL_84;
    }
LABEL_95:
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>(&v67);
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>(&string);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v55);
    ++v70;
    details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::GetCurrentObject(&v70);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v76);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v71);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v72);
  LOBYTE(v19) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins>::GetImpl'::`2'::impl,
    v19);
  if ( a1 == 3 )
  {
    if ( v64 != a2[1] )
    {
      v60 = 4;
      ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::FailureEvent<enum ProgrammableTaskbarTelemetry::FailureCases>(&v60);
      std::basic_ostringstream<unsigned short>::~basic_ostringstream<unsigned short>(v79);
      std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>(v79);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v66);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      return 2147943568LL;
    }
    std::basic_stringbuf<unsigned short>::str(v78, v58);
    v20 = v58;
    if ( v58[3] >= 8uLL )
      v20 = (_QWORD *)v58[0];
    v55 = v20;
    v60 = 1;
    ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::PinningEvent<enum ProgrammableTaskbarTelemetry::PinningEventType,unsigned int &,unsigned short const *>(
      &v60,
      &v64,
      &v55);
    std::wstring::_Tidy_deallocate(v58);
  }
  std::basic_ostringstream<unsigned short>::~basic_ostringstream<unsigned short>(v79);
  std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>(v79);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v66);
  v12 = v65;
  v4 = v56;
  v5 = v57;
LABEL_6:
  *v5 = v12;
  if ( v4 )
    *v4 = v68;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return 0LL;
}
