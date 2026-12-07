/*
 * XREFs of GetPidlsFromTaskbarLayout
 * Callers:
 *     ?ApplyAppendDefaultTaskbarLayout@CPinnedList@@UEAAJXZ
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z
 *     ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ
 *     ?ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z
 * Callees:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z
 *     ??$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SAX$$QEAW4FailureCases@1@@Z
 *     ??$PinningEvent@W4PinningEventType@ProgrammableTaskbarTelemetry@@AEAIPEBG@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SAX$$QEAW4PinningEventType@1@AEAI$$QEAPEBG@Z
 *     ??0?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??0?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z
 *     ??1?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@G@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z
 *     ?_Get_buffer_view@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AU_Buffer_view@12@XZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ
 *     ?LegacyBrowserUpgrade@TaskbarFlexibleLayoutTelemetry@@SAXXZ
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateItemFromParsingName
 *     SHCreateItemInKnownFolder
 *     SHGetIDListFromObject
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
  char *v18; // rax
  __int64 v19; // rbx
  int (__fastcall *v20)(__int64, HSTRING *); // rdi
  char *StringRawBuffer; // rax
  const WCHAR *v22; // rdi
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  int *v26; // r9
  wil::details::in1diag3 *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  HRESULT v30; // eax
  _QWORD *v31; // rax
  LPWSTR FileNameW; // rax
  int (__fastcall *v33)(__int64, HSTRING *); // rdi
  const WCHAR *v34; // rdi
  _QWORD *v35; // rax
  LPWSTR v36; // rax
  HRESULT v37; // eax
  struct IShellItem **v38; // r8
  __int64 (__fastcall *v39)(__int64, HSTRING *); // rdi
  int v40; // eax
  _QWORD *v41; // rax
  LPWSTR v42; // rax
  int v43; // eax
  const char *v44; // r9
  HRESULT v45; // eax
  unsigned __int64 v46; // r9
  __int64 v47; // rdx
  int v48; // eax
  __int64 v49; // rcx
  LPITEMIDLIST *v50; // rdx
  char *v51; // [rsp+30h] [rbp-418h] BYREF
  char v52[16]; // [rsp+38h] [rbp-410h] BYREF
  __m128i si128; // [rsp+48h] [rbp-400h]
  _DWORD *v54; // [rsp+58h] [rbp-3F0h]
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-3E8h] BYREF
  int v56; // [rsp+68h] [rbp-3E0h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp-3D8h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp-3D0h] BYREF
  HSTRING string; // [rsp+80h] [rbp-3C8h] BYREF
  unsigned int v60; // [rsp+88h] [rbp-3C0h] BYREF
  int v61; // [rsp+8Ch] [rbp-3BCh] BYREF
  __int64 v62; // [rsp+90h] [rbp-3B8h] BYREF
  int v63; // [rsp+98h] [rbp-3B0h] BYREF
  struct IShellItem v64; // [rsp+A0h] [rbp-3A8h] BYREF
  HSTRING v65; // [rsp+A8h] [rbp-3A0h] BYREF
  unsigned int v66; // [rsp+B0h] [rbp-398h] BYREF
  __int64 v67[2]; // [rsp+B8h] [rbp-390h] BYREF
  __int64 v68; // [rsp+C8h] [rbp-380h] BYREF
  int v69; // [rsp+D0h] [rbp-378h]
  const void *v70; // [rsp+D8h] [rbp-370h] BYREF
  __int64 v71[2]; // [rsp+E0h] [rbp-368h] BYREF
  HSTRING v72; // [rsp+F0h] [rbp-358h]
  _BYTE v73[8]; // [rsp+100h] [rbp-348h] BYREF
  _BYTE v74[128]; // [rsp+108h] [rbp-340h] BYREF
  _BYTE v75[104]; // [rsp+188h] [rbp-2C0h] BYREF
  WCHAR pszPath[264]; // [rsp+1F0h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+448h] [rbp+0h]

  v54 = a3;
  v56 = 0;
  *a3 = 0;
  if ( a4 )
  {
    *a4 = 0;
  }
  v61 = 0;
  v63 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v7 = CoCreateInstance(&CLSID_TaskbarLayoutPolicyManager, 0LL, 1u, &GUID_99846e14_d914_4eb8_97e0_5432c32b2f40, &ppv);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      74LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    return v8;
  }
  v9 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, int *, int *))(*(_QWORD *)ppv + 24LL))(ppv, a1, &v61, &v63);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      76LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    return v10;
  }
  v11 = v61;
  if ( !v61 )
  {
    goto LABEL_6;
  }
  v62 = 0LL;
  v13 = ppv;
  v14 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)ppv + 32LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v62);
  v15 = v14(v13, a1, &v62);
  v16 = v15;
  v17 = 0LL;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      81LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v15);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v62);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    return v16;
  }
  std::basic_ostringstream<unsigned short>::basic_ostringstream<unsigned short>((__int64)v73);
  v60 = 0;
  if ( a1 == 3 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v62 + 24LL))(v62, &v60);
  }
  details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>(
    (__int64)&v68,
    v62);
  details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::Iterator(
    (__int64)&v66,
    (__int64)&v68,
    0);
  details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::Iterator(
    (__int64)&v70,
    (__int64)&v68,
    v69);
  while ( v66 != (_DWORD)v70 || v67[1] != v71[1] )
  {
    v19 = v67[0];
    v51 = (char *)v67[0];
    if ( v67[0] )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v67[0] + 8LL))(v67[0]);
    }
    punk = v17;
    string = (HSTRING)v17;
    v65 = (HSTRING)v17;
    v20 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 24LL);
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
      &string,
      0LL);
    if ( v20(v19, &string) >= 0 && string )
    {
      StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
      v22 = (const WCHAR *)StringRawBuffer;
      v72 = 0LL;
      if ( StringRawBuffer )
      {
        v23 = ParseAppUserModelId(StringRawBuffer, 0LL, 0LL);
        v27 = retaddr;
        if ( v23 < 0 )
        {
          v28 = 105LL;
          goto LABEL_41;
        }
        if ( IsBrowserReplacementFeaturePresent((__int64)retaddr, v24, v25, v26)
          && CompareStringOrdinal(v22, -1, L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge", -1, 1) == 2 )
        {
          TaskbarFlexibleLayoutTelemetry::LegacyBrowserUpgrade(v29);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
          v30 = SHCreateItemInKnownFolder(
                  &FOLDERID_CommonPrograms,
                  0x4000u,
                  L"Microsoft Edge.lnk",
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  (void **)&punk);
          if ( v30 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              114LL,
              (__int64)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)v30);
          }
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
          v27 = retaddr;
          if ( v23 < 0 )
          {
            v28 = 119LL;
LABEL_41:
            wil::details::in1diag3::_Log_Hr(
              v27,
              v28,
              (__int64)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)v23);
          }
        }
      }
      if ( a1 == 3 )
      {
        v31 = (_QWORD *)std::basic_ostream<unsigned short>::tellp((__int64)v73, (__int64)v52);
        if ( *v31 + v31[1] )
        {
          std::basic_ostream<unsigned short>::operator<<((__int64)v73);
        }
        FileNameW = 0LL;
        if ( v22 )
        {
          if ( PathIsFileSpecW(v22) )
          {
            FileNameW = (LPWSTR)v22;
          }
          else
          {
            FileNameW = PathFindFileNameW(v22);
          }
        }
        std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v73, (__int64)FileNameW);
      }
      v17 = 0LL;
      if ( v72 )
      {
        WindowsDeleteString(v72);
      }
LABEL_83:
      if ( punk )
      {
        if ( SHGetIDListFromObject(punk, &ppidl) < 0
          || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 40LL))(v19, &v56) < 0
          || (int)SetPinSourceForPinnedItem(ppidl, (struct _ITEMIDLIST_RELATIVE **)&ppidl, v56) < 0 )
        {
          CoTaskMemFree(ppidl);
        }
        else
        {
          v46 = (unsigned int)v17;
          v47 = a2[1];
          if ( v47 != a2[3]
            || (v48 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                        (__int64)a2,
                        v47 + 1),
                v46 = (unsigned int)v48,
                v48 >= 0) )
          {
            v49 = a2[1];
            a2[1] = v49 + 1;
            v50 = (LPITEMIDLIST *)(*a2 + 8 * v49);
            if ( v50 )
            {
              *v50 = ppidl;
            }
          }
          if ( (v46 & 0x80000000) != 0LL )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              186LL,
              (__int64)"shell\\shell32\\pinnedlist.cpp",
              (const char *)v46);
          }
        }
      }
      goto LABEL_94;
    }
    v33 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 56LL);
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
      &string,
      0LL);
    if ( v33(v19, &string) < 0 || !string )
    {
      v39 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 32LL);
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
        &v65,
        0LL);
      v40 = v39(v19, &v65);
      v17 = 0LL;
      if ( v40 >= 0 && v65 )
      {
        v17 = (IUnknown *)WindowsGetStringRawBuffer(v65, 0LL);
        if ( a1 == 3 )
        {
          v41 = (_QWORD *)std::basic_ostream<unsigned short>::tellp((__int64)v73, (__int64)v52);
          if ( *v41 + v41[1] )
          {
            std::basic_ostream<unsigned short>::operator<<((__int64)v73);
          }
          v42 = 0LL;
          if ( v17 )
          {
            if ( PathIsFileSpecW((LPCWSTR)v17) )
            {
              v42 = (LPWSTR)v17;
            }
            else
            {
              v42 = PathFindFileNameW((LPCWSTR)v17);
            }
          }
          std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v73, (__int64)v42);
        }
        if ( v17 )
        {
          v43 = SHExpandEnvironmentStringsW((__int64)v17, (__int64)pszPath, 260LL);
          v17 = 0LL;
          if ( v43 )
          {
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
            v45 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
            if ( v45 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                170LL,
                (__int64)"shell\\shell32\\pinnedlist.cpp",
                (const char *)(unsigned int)v45);
            }
          }
          else
          {
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0xA8,
              (__int64)"shell\\shell32\\pinnedlist.cpp",
              v44);
          }
        }
      }
      goto LABEL_83;
    }
    v34 = WindowsGetStringRawBuffer(string, 0LL);
    if ( a1 == 3 )
    {
      v35 = (_QWORD *)std::basic_ostream<unsigned short>::tellp((__int64)v73, (__int64)v52);
      if ( *v35 + v35[1] )
      {
        std::basic_ostream<unsigned short>::operator<<((__int64)v73);
      }
      v36 = 0LL;
      if ( v34 )
      {
        if ( PathIsFileSpecW(v34) )
        {
          v36 = (LPWSTR)v34;
        }
        else
        {
          v36 = PathFindFileNameW(v34);
        }
      }
      std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v73, (__int64)v36);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    v37 = SHCreateItemInKnownFolder(
            &FOLDERID_AppsFolder,
            0x4000u,
            v34,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            (void **)&punk);
    v17 = 0LL;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        145LL,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v37);
    }
    if ( punk )
    {
      v64.lpVtbl = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v64);
      if ( (int)TaskbarPinHelper::GetTaskbarPinnableItem((TaskbarPinHelper *)punk, &v64, v38) >= 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v64);
        punk = (IUnknown *)v64.lpVtbl;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v64);
      goto LABEL_83;
    }
LABEL_94:
    if ( v65 )
    {
      WindowsDeleteString(v65);
    }
    if ( string )
    {
      WindowsDeleteString(string);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v51);
    ++v66;
    details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::GetCurrentObject(&v66);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v71);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v67);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v68);
  if ( a1 == 3 )
  {
    if ( a2[1] > (unsigned __int64)v60 )
    {
      v56 = 4;
      ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::FailureEvent<enum ProgrammableTaskbarTelemetry::FailureCases>((char *)&v56);
      std::basic_ostringstream<unsigned short>::~basic_ostringstream<unsigned short>((__int64)v75);
      std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>((__int64)v75);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v62);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      return 2147943568LL;
    }
    *(_QWORD *)v52 = v17;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(_WORD *)v52 = (_WORD)v17;
    v56 = 11;
    std::basic_stringbuf<unsigned short>::_Get_buffer_view((__int64)v74, (__int64)&v70);
    if ( v70 )
    {
      std::wstring::assign(v52, v70, v71[0]);
    }
    v18 = v52;
    if ( si128.m128i_i64[1] >= 8uLL )
    {
      v18 = *(char **)v52;
    }
    v51 = v18;
    v56 = 1;
    ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::PinningEvent<enum ProgrammableTaskbarTelemetry::PinningEventType,unsigned int &,unsigned short const *>(
      &v56,
      &v60,
      (__int64 *)&v51);
    std::wstring::_Tidy_deallocate((__int64)v52);
  }
  std::basic_ostringstream<unsigned short>::~basic_ostringstream<unsigned short>((__int64)v75);
  std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>((__int64)v75);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v62);
  v11 = v61;
LABEL_6:
  *v54 = v11;
  if ( a4 )
  {
    *a4 = v63;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return 0LL;
}
