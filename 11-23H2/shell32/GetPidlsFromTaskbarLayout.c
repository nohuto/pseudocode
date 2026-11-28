/*
 * XREFs of GetPidlsFromTaskbarLayout @ 0x1800CB2D4
 * Callers:
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1800CB0E0 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?ApplyAppendDefaultTaskbarLayout@CPinnedList@@UEAAJXZ @ 0x180139500 (-ApplyAppendDefaultTaskbarLayout@CPinnedList@@UEAAJXZ.c)
 *     ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ @ 0x180591700 (-ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ.c)
 *     ?ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z @ 0x180591A60 (-ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z.c)
 * Callees:
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18000F644 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     SHCreateItemFromParsingName @ 0x180027EA0 (SHCreateItemFromParsingName.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180056670 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180069EB4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     SHCreateItemInKnownFolder @ 0x1800926C0 (SHCreateItemInKnownFolder.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x1801A0DE8 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1801AED6C (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801AF56C (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180276C14 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180380408 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x1805902C8 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SAX$$QEAW4FailureCases@1@@Z @ 0x1805905F4 (--$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvid.c)
 *     ??$PinningEvent@W4PinningEventType@ProgrammableTaskbarTelemetry@@AEAIPEBG@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SAX$$QEAW4PinningEventType@1@AEAI$$QEAPEBG@Z @ 0x180590664 (--$PinningEvent@W4PinningEventType@ProgrammableTaskbarTelemetry@@AEAIPEBG@ProgrammableTaskbarTel.c)
 *     ??0?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z @ 0x180590C3C (--0-$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V-$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@.c)
 *     ??0?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180590CD4 (--0-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x180590DDC (--0Iterator@-$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V-$ComPtr@UITaskbarLayoutItem@@@WRL@Mi.c)
 *     ??1?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x180590FD8 (--1-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@G@Z @ 0x180591260 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@G@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x180593680 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V-$ComPtr@UITaskbarLayo.c)
 *     ?LegacyBrowserUpgrade@TaskbarFlexibleLayoutTelemetry@@SAXXZ @ 0x180595824 (-LegacyBrowserUpgrade@TaskbarFlexibleLayoutTelemetry@@SAXXZ.c)
 *     ?SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z @ 0x18059722C (-SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z.c)
 *     ?_Get_buffer_view@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AU_Buffer_view@12@XZ @ 0x180598DFC (-_Get_buffer_view@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AU_Buffer.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18068858C (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall GetPidlsFromTaskbarLayout(unsigned int a1, _QWORD *a2, _DWORD *a3, _DWORD *a4)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  LPVOID v13; // rbx
  __int64 (__fastcall *v14)(LPVOID, _QWORD, __int64 *); // rdi
  int v15; // eax
  unsigned int v16; // ebx
  IUnknown *v17; // rdi
  _QWORD *v18; // rax
  __int64 v19; // rbx
  int (__fastcall *v20)(__int64, HSTRING *); // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  const WCHAR *v22; // rdi
  HRESULT v23; // eax
  wil::details::in1diag3 *v24; // rcx
  __int64 v25; // rdx
  HRESULT v26; // eax
  _QWORD *v27; // rax
  LPWSTR FileNameW; // rax
  int (__fastcall *v29)(__int64, HSTRING *); // rdi
  const WCHAR *v30; // rdi
  _QWORD *v31; // rax
  LPWSTR v32; // rax
  HRESULT v33; // eax
  struct IShellItem **v34; // r8
  __int64 (__fastcall *v35)(__int64, HSTRING *); // rdi
  int v36; // eax
  _QWORD *v37; // rax
  LPWSTR v38; // rax
  int v39; // eax
  const char *v40; // r9
  HRESULT v41; // eax
  unsigned __int64 v42; // r9
  __int64 v43; // rdx
  int v44; // eax
  __int64 v45; // rcx
  LPITEMIDLIST *v46; // rdx
  int ppv; // [rsp+20h] [rbp-428h]
  _QWORD *v48; // [rsp+30h] [rbp-418h] BYREF
  _QWORD v49[2]; // [rsp+38h] [rbp-410h] BYREF
  __m128i si128; // [rsp+48h] [rbp-400h]
  _DWORD *v51; // [rsp+58h] [rbp-3F0h]
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-3E8h] BYREF
  unsigned int v53; // [rsp+68h] [rbp-3E0h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp-3D8h] BYREF
  LPVOID v55; // [rsp+78h] [rbp-3D0h] BYREF
  HSTRING string; // [rsp+80h] [rbp-3C8h] BYREF
  unsigned int v57; // [rsp+88h] [rbp-3C0h] BYREF
  int v58; // [rsp+8Ch] [rbp-3BCh] BYREF
  __int64 v59; // [rsp+90h] [rbp-3B8h] BYREF
  int v60; // [rsp+98h] [rbp-3B0h] BYREF
  struct IShellItem v61; // [rsp+A0h] [rbp-3A8h] BYREF
  HSTRING v62; // [rsp+A8h] [rbp-3A0h] BYREF
  int v63; // [rsp+B0h] [rbp-398h] BYREF
  __int64 v64[2]; // [rsp+B8h] [rbp-390h] BYREF
  __int64 v65; // [rsp+C8h] [rbp-380h] BYREF
  unsigned int v66; // [rsp+D0h] [rbp-378h]
  __int64 v67; // [rsp+D8h] [rbp-370h] BYREF
  __int64 v68[2]; // [rsp+E0h] [rbp-368h] BYREF
  HSTRING v69; // [rsp+F0h] [rbp-358h]
  _BYTE v70[8]; // [rsp+100h] [rbp-348h] BYREF
  _BYTE v71[128]; // [rsp+108h] [rbp-340h] BYREF
  _BYTE v72[104]; // [rsp+188h] [rbp-2C0h] BYREF
  WCHAR pszPath[264]; // [rsp+1F0h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+448h] [rbp+0h]

  v51 = a3;
  v53 = 0;
  *a3 = 0;
  if ( a4 )
    *a4 = 0;
  v58 = 0;
  v60 = 0;
  v55 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v55);
  v7 = CoCreateInstance(&CLSID_TaskbarLayoutPolicyManager, 0LL, 1u, &GUID_99846e14_d914_4eb8_97e0_5432c32b2f40, &v55);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A,
      (unsigned int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v7,
      ppv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v55);
    return v8;
  }
  v9 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, int *, int *))(*(_QWORD *)v55 + 24LL))(v55, a1, &v58, &v60);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4C,
      (unsigned int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v9,
      ppv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v55);
    return v10;
  }
  v11 = v58;
  if ( !v58 )
    goto LABEL_6;
  v59 = 0LL;
  v13 = v55;
  v14 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)v55 + 32LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v59);
  v15 = v14(v13, a1, &v59);
  v16 = v15;
  v17 = 0LL;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51,
      (unsigned int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v15,
      ppv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v59);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v55);
    return v16;
  }
  std::basic_ostringstream<unsigned short>::basic_ostringstream<unsigned short>(v70);
  v57 = 0;
  if ( a1 == 3 )
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v59 + 24LL))(v59, &v57);
  details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>(
    &v65,
    v59);
  details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::Iterator(
    &v63,
    &v65,
    0LL);
  details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::Iterator(
    &v67,
    &v65,
    v66);
  while ( v63 != (_DWORD)v67 || v64[1] != v68[1] )
  {
    v19 = v64[0];
    v48 = (_QWORD *)v64[0];
    if ( v64[0] )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v64[0] + 8LL))(v64[0]);
    punk = v17;
    string = (HSTRING)v17;
    v62 = (HSTRING)v17;
    v20 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 24LL);
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
      &string,
      0LL);
    if ( v20(v19, &string) >= 0 && string )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v22 = StringRawBuffer;
      v69 = 0LL;
      if ( StringRawBuffer )
      {
        v23 = ParseAppUserModelId(StringRawBuffer, 0LL, 0LL);
        v24 = retaddr;
        if ( v23 < 0 )
        {
          v25 = 105LL;
          goto LABEL_41;
        }
        if ( IsBrowserReplacementFeaturePresent()
          && CompareStringOrdinal(v22, -1, L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge", -1, 1) == 2 )
        {
          TaskbarFlexibleLayoutTelemetry::LegacyBrowserUpgrade();
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
          v26 = SHCreateItemInKnownFolder(
                  &FOLDERID_CommonPrograms,
                  0x4000u,
                  L"Microsoft Edge.lnk",
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  (void **)&punk);
          if ( v26 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x72,
              (unsigned int)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)v26,
              ppv);
          v22 = L"Microsoft Edge.lnk";
        }
        else
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
          v23 = SHCreateItemInKnownFolder(
                  &FOLDERID_AppsFolder,
                  0x4000u,
                  v22,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  (void **)&punk);
          v24 = retaddr;
          if ( v23 < 0 )
          {
            v25 = 119LL;
LABEL_41:
            wil::details::in1diag3::_Log_Hr(
              v24,
              (void *)v25,
              (unsigned int)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)v23,
              ppv);
          }
        }
      }
      if ( a1 == 3 )
      {
        v27 = (_QWORD *)std::basic_ostream<unsigned short>::tellp(v70, v49);
        if ( *v27 + v27[1] )
          std::basic_ostream<unsigned short>::operator<<(v70);
        FileNameW = 0LL;
        if ( v22 )
        {
          if ( PathIsFileSpecW(v22) )
            FileNameW = (LPWSTR)v22;
          else
            FileNameW = PathFindFileNameW(v22);
        }
        std::operator<<<unsigned short,std::char_traits<unsigned short>>(v70, FileNameW);
      }
      v17 = 0LL;
      if ( v69 )
        WindowsDeleteString(v69);
LABEL_83:
      if ( punk )
      {
        if ( SHGetIDListFromObject(punk, &ppidl) < 0
          || (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 40LL))(v19, &v53) < 0
          || (int)SetPinSourceForPinnedItem(ppidl, &ppidl, v53) < 0 )
        {
          CoTaskMemFree(ppidl);
        }
        else
        {
          v42 = (unsigned int)v17;
          v43 = a2[1];
          if ( v43 != a2[3]
            || (v44 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                        a2,
                        v43 + 1),
                v42 = (unsigned int)v44,
                v44 >= 0) )
          {
            v45 = a2[1];
            a2[1] = v45 + 1;
            v46 = (LPITEMIDLIST *)(*a2 + 8 * v45);
            if ( v46 )
              *v46 = ppidl;
          }
          if ( (v42 & 0x80000000) != 0LL )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xBA,
              (unsigned int)"shell\\shell32\\pinnedlist.cpp",
              (const char *)v42,
              ppv);
        }
      }
      goto LABEL_94;
    }
    v29 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 56LL);
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
      &string,
      0LL);
    if ( v29(v19, &string) < 0 || !string )
    {
      v35 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 32LL);
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
        &v62,
        0LL);
      v36 = v35(v19, &v62);
      v17 = 0LL;
      if ( v36 >= 0 && v62 )
      {
        v17 = (IUnknown *)WindowsGetStringRawBuffer(v62, 0LL);
        if ( a1 == 3 )
        {
          v37 = (_QWORD *)std::basic_ostream<unsigned short>::tellp(v70, v49);
          if ( *v37 + v37[1] )
            std::basic_ostream<unsigned short>::operator<<(v70);
          v38 = 0LL;
          if ( v17 )
          {
            if ( PathIsFileSpecW((LPCWSTR)v17) )
              v38 = (LPWSTR)v17;
            else
              v38 = PathFindFileNameW((LPCWSTR)v17);
          }
          std::operator<<<unsigned short,std::char_traits<unsigned short>>(v70, v38);
        }
        if ( v17 )
        {
          v39 = SHExpandEnvironmentStringsW(v17, pszPath, 260LL);
          v17 = 0LL;
          if ( v39 )
          {
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
            v41 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
            if ( v41 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xAA,
                (unsigned int)"shell\\shell32\\pinnedlist.cpp",
                (const char *)(unsigned int)v41,
                ppv);
          }
          else
          {
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0xA8,
              (unsigned int)"shell\\shell32\\pinnedlist.cpp",
              v40);
          }
        }
      }
      goto LABEL_83;
    }
    v30 = WindowsGetStringRawBuffer(string, 0LL);
    if ( a1 == 3 )
    {
      v31 = (_QWORD *)std::basic_ostream<unsigned short>::tellp(v70, v49);
      if ( *v31 + v31[1] )
        std::basic_ostream<unsigned short>::operator<<(v70);
      v32 = 0LL;
      if ( v30 )
      {
        if ( PathIsFileSpecW(v30) )
          v32 = (LPWSTR)v30;
        else
          v32 = PathFindFileNameW(v30);
      }
      std::operator<<<unsigned short,std::char_traits<unsigned short>>(v70, v32);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    v33 = SHCreateItemInKnownFolder(
            &FOLDERID_AppsFolder,
            0x4000u,
            v30,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            (void **)&punk);
    v17 = 0LL;
    if ( v33 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x91,
        (unsigned int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v33,
        ppv);
    if ( punk )
    {
      v61.lpVtbl = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v61);
      if ( (int)TaskbarPinHelper::GetTaskbarPinnableItem((TaskbarPinHelper *)punk, &v61, v34) >= 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v61);
        punk = (IUnknown *)v61.lpVtbl;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v61);
      goto LABEL_83;
    }
LABEL_94:
    if ( v62 )
      WindowsDeleteString(v62);
    if ( string )
      WindowsDeleteString(string);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v48);
    ++v63;
    details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::GetCurrentObject(&v63);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v68);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v64);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v65);
  if ( a1 == 3 )
  {
    if ( a2[1] > (unsigned __int64)v57 )
    {
      v53 = 4;
      ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::FailureEvent<enum ProgrammableTaskbarTelemetry::FailureCases>(&v53);
      std::basic_ostringstream<unsigned short>::~basic_ostringstream<unsigned short>(v72);
      std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>(v72);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v59);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v55);
      return 2147943568LL;
    }
    v49[0] = v17;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v49[0]) = (_WORD)v17;
    v53 = 11;
    std::basic_stringbuf<unsigned short>::_Get_buffer_view(v71, &v67);
    if ( v67 )
      std::wstring::assign(v49);
    v18 = v49;
    if ( si128.m128i_i64[1] >= 8uLL )
      v18 = (_QWORD *)v49[0];
    v48 = v18;
    v53 = 1;
    ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::PinningEvent<enum ProgrammableTaskbarTelemetry::PinningEventType,unsigned int &,unsigned short const *>(
      &v53,
      &v57,
      &v48);
    std::wstring::_Tidy_deallocate(v49);
  }
  std::basic_ostringstream<unsigned short>::~basic_ostringstream<unsigned short>(v72);
  std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>(v72);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v59);
  v11 = v58;
LABEL_6:
  *v51 = v11;
  if ( a4 )
    *a4 = v60;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v55);
  return 0LL;
}
