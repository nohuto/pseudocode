/*
 * XREFs of ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z @ 0x180097E50
 * Callers:
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x180025D70 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180076F30 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x18038D8E0 (-_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x180577A00 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     ?RegisterSlowContextMenuEntry@@YAXAEBU_GUID@@_K@Z @ 0x180011488 (-RegisterSlowContextMenuEntry@@YAXAEBU_GUID@@_K@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180064E38 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     _tlgKeywordOn @ 0x18007C4B4 (_tlgKeywordOn.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800991A4 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     DSA_InsertItem @ 0x180099F60 (DSA_InsertItem.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800B3498 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VOOPContextMenuWrapper@@V1@AEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVOOPContextMenuWrapper@@AEBU_GUID@@@Z @ 0x1802BA5A8 (--$MakeAndInitialize@VOOPContextMenuWrapper@@V1@AEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVOOP.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall HDXA_QueryContextMenu(
        struct _DSA *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7,
        unsigned int a8,
        int *a9,
        __int64 a10,
        IUnknown *a11,
        struct _DSA *a12)
{
  unsigned int v12; // edi
  int *v13; // rsi
  unsigned int v14; // r15d
  int MenuPosFromID; // r13d
  int v16; // r14d
  int v17; // ebx
  struct _GUID *v18; // rax
  unsigned int v19; // ebx
  ULONGLONG v20; // r15
  struct _DSA *v21; // rax
  int v22; // edi
  int v23; // ebx
  __int64 v24; // rsi
  __int64 v25; // r14
  _QWORD *ItemPtr; // rax
  int MenuItemCount; // r14d
  int Instance; // ebx
  __int64 (__fastcall ***v29)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v30)(_QWORD, GUID *, IUnknown **); // rdi
  IUnknown *v31; // rcx
  __int64 v32; // rcx
  unsigned __int64 v33; // rcx
  _DWORD *v34; // rcx
  int v35; // ecx
  __int64 v36; // r8
  __int64 v37; // r9
  unsigned int v38; // edi
  _QWORD *v39; // rbx
  HKEY *v40; // rsi
  HKEY v41; // rdi
  int v42; // ebx
  unsigned __int64 v43; // rcx
  _DWORD *v44; // rcx
  int v45; // ecx
  __int64 v46; // r8
  __int64 v47; // r9
  int v48; // eax
  unsigned int v49; // esi
  LSTATUS ValueW; // eax
  bool v51; // sf
  unsigned int *v52; // rcx
  int v53; // edi
  unsigned int v54; // edi
  int v55; // esi
  __int64 v56; // rcx
  ULONGLONG v57; // rbx
  _DWORD *v58; // rcx
  int v59; // ecx
  __int64 v60; // r8
  __int64 v61; // r9
  HMENU v62; // rcx
  int v63; // edi
  IUnknown *v64; // rcx
  bool v65; // zf
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  GUID *lpcbData; // [rsp+28h] [rbp-D8h]
  LPDWORD pcbData; // [rsp+30h] [rbp-D0h]
  unsigned int v70; // [rsp+40h] [rbp-C0h]
  int v71; // [rsp+44h] [rbp-BCh]
  unsigned int v72; // [rsp+48h] [rbp-B8h]
  ULONGLONG TickCount64; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v74; // [rsp+50h] [rbp-B0h]
  ULONGLONG v75; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v76; // [rsp+50h] [rbp-B0h]
  ULONGLONG v77; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v78; // [rsp+50h] [rbp-B0h]
  int v79; // [rsp+58h] [rbp-A8h]
  UINT id; // [rsp+5Ch] [rbp-A4h]
  __int64 v81; // [rsp+60h] [rbp-A0h]
  unsigned int v82; // [rsp+68h] [rbp-98h]
  __int64 v84; // [rsp+78h] [rbp-88h]
  unsigned __int64 v85; // [rsp+90h] [rbp-70h] BYREF
  struct _GUID *v86; // [rsp+98h] [rbp-68h] BYREF
  IUnknown *punkSite; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v88; // [rsp+A8h] [rbp-58h] BYREF
  struct _GUID *v89; // [rsp+B0h] [rbp-50h] BYREF
  HDSA v90; // [rsp+B8h] [rbp-48h]
  HKEY hKey; // [rsp+C0h] [rbp-40h] BYREF
  HKEY v92; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v93; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v94; // [rsp+D8h] [rbp-28h] BYREF
  struct _GUID *v95; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v96; // [rsp+E8h] [rbp-18h]
  __int64 v97; // [rsp+F0h] [rbp-10h]
  __int64 v98; // [rsp+F8h] [rbp-8h]
  __int64 v99; // [rsp+100h] [rbp+0h]
  unsigned int pvData; // [rsp+108h] [rbp+8h] BYREF
  __int64 v101; // [rsp+110h] [rbp+10h] BYREF
  IUnknown *punk; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v103; // [rsp+120h] [rbp+20h]
  int v104; // [rsp+124h] [rbp+24h]
  int v105; // [rsp+128h] [rbp+28h]
  struct _GUID v106; // [rsp+12Ch] [rbp+2Ch]
  BOOL v107; // [rsp+13Ch] [rbp+3Ch]
  IUnknown *v108; // [rsp+140h] [rbp+40h] BYREF
  struct _GUID v109; // [rsp+148h] [rbp+48h] BYREF
  __int64 (__fastcall ***v110)(_QWORD, GUID *, IUnknown **); // [rsp+158h] [rbp+58h] BYREF
  DWORD v111; // [rsp+160h] [rbp+60h] BYREF
  __int64 v112; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v113[80]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR SubKey[80]; // [rsp+1C0h] [rbp+C0h] BYREF

  v97 = a4;
  v12 = a3;
  v98 = a2;
  v90 = a1;
  v96 = a5;
  v99 = a6;
  v13 = a9;
  v93 = a10;
  punkSite = a11;
  v82 = *((_DWORD *)a7 + 3);
  v14 = v82;
  v70 = v82;
  if ( *(int *)a1 > 0 )
  {
    v14 = *((_DWORD *)DSA_GetItemPtr(a1, *(_DWORD *)a1 - 1) + 3) + v82;
    v70 = v14;
  }
  MenuPosFromID = 0;
  id = -1;
  v16 = *a9 - 1;
  v79 = v16;
  if ( v16 < 0 )
    return v14;
  v84 = v16;
  v17 = a8 & 1;
  do
  {
    v18 = 0LL;
    if ( v16 < *v13 )
      v18 = (struct _GUID *)(*((_QWORD *)v13 + 1) + (unsigned int)(v13[5] * v16));
    v109 = *v18;
    SHStringFromGUIDW(&v109, v113, 39LL);
    if ( v17
      && (*(_QWORD *)&v109.Data1 != *(_QWORD *)&CLSID_ShellFileDefExt.Data1
       || *(_QWORD *)v109.Data4 != *(_QWORD *)CLSID_ShellFileDefExt.Data4) )
    {
      StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s\\shellex\\MayChangeDefaultMenu", v113, phkResult, lpcbData, pcbData);
      if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey) )
        goto LABEL_111;
      RegCloseKey(hKey);
    }
    if ( *(_QWORD *)&v109.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1
      && *(_QWORD *)v109.Data4 == *(_QWORD *)CLSID_ShellFileDefExt.Data4
      || (StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s\\shellex\\NoAddToRecent", v113, phkResult),
          RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &v92)) )
    {
      v81 = 1LL;
    }
    else
    {
      RegCloseKey(v92);
      v81 = 0LL;
    }
    v71 = 1;
    v19 = 0;
    v72 = 0;
    while ( v19 < v12 )
    {
      if ( v93
        && (*(_QWORD *)&v109.Data1 != *(_QWORD *)&CLSID_ShellFileDefExt.Data1
         || *(_QWORD *)v109.Data4 != *(_QWORD *)CLSID_ShellFileDefExt.Data4)
        && *(_DWORD *)(v93 + 4 * v84) < v12 )
      {
        v72 = *(_DWORD *)(v93 + 4 * v84);
        v71 = 0;
      }
      v108 = 0LL;
      TickCount64 = GetTickCount64();
      v20 = TickCount64;
      v21 = a12;
      if ( a12 && (v22 = *(_DWORD *)a12, v23 = 0, *(int *)a12 > 0) )
      {
        v24 = *(_QWORD *)v109.Data4;
        v25 = *(_QWORD *)&v109.Data1;
        while ( 1 )
        {
          ItemPtr = DSA_GetItemPtr(v21, v23);
          if ( v25 == *ItemPtr && v24 == ItemPtr[1] )
            break;
          if ( ++v23 >= v22 )
          {
            v13 = a9;
            v16 = v79;
            goto LABEL_35;
          }
          v21 = a12;
        }
        MenuItemCount = 0;
        v110 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v110);
        Instance = Microsoft::WRL::Details::MakeAndInitialize<OOPContextMenuWrapper,OOPContextMenuWrapper,_GUID const &>(
                     &v110,
                     &v109);
        if ( Instance >= 0 )
        {
          v29 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v110;
          v30 = **v110;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v108);
          Instance = v30(v29, &GUID_000214e4_0000_0000_c000_000000000046, &v108);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v110);
      }
      else
      {
LABEL_35:
        v31 = v108;
        if ( v108 )
        {
          v108 = 0LL;
          ((void (__fastcall *)(IUnknown *))v31->lpVtbl->Release)(v31);
        }
        if ( v16 < *v13 && (v32 = *((_QWORD *)v13 + 1) + (unsigned int)(v13[5] * v16)) != 0 )
        {
          pcbData = (LPDWORD)&v108;
          lpcbData = &GUID_000214e4_0000_0000_c000_000000000046;
          LODWORD(phkResult) = 2;
          Instance = _SHCoCreateInstance(v32, 0LL, 1025LL, 1LL);
        }
        else
        {
          Instance = -2147024809;
        }
        MenuItemCount = 0;
      }
      v33 = GetTickCount64() - TickCount64;
      v74 = v33;
      if ( v33 > 0x64 )
      {
        v34 = *(_DWORD **)(wil::details::static_lazy<FileExplorerLogging>::get(
                             v33,
                             _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)
                         + 8);
        if ( *v34 > 5u )
        {
          if ( tlgKeywordOn((__int64)v34, 0x200000000000LL) )
          {
            v94 = v74;
            v95 = &v109;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
              v35,
              (int)&unk_180753421,
              v36,
              v37,
              &v95,
              (__int64)&v94);
          }
        }
      }
      if ( Instance < 0 )
        goto LABEL_105;
      if ( *(_QWORD *)&v109.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1
        && *(_QWORD *)v109.Data4 == *(_QWORD *)CLSID_ShellFileDefExt.Data4
        && v96 )
      {
        v38 = v72;
        v39 = (_QWORD *)(v96 + 8LL * v72);
        if ( *v39 )
        {
          v112 = 0LL;
          if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v108->lpVtbl->QueryInterface)(
                 v108,
                 &GUID_e157c3a1_a532_4de2_9480_1452b7426eee,
                 &v112) >= 0 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v112 + 24LL))(v112, *v39);
          if ( v112 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v112 + 16LL))(v112);
        }
      }
      else
      {
        v38 = v72;
      }
      v75 = GetTickCount64();
      v40 = (HKEY *)(v97 + 8LL * v38);
      v41 = *v40;
      v42 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v108->lpVtbl->QueryInterface)(
              v108,
              &GUID_000214e8_0000_0000_c000_000000000046,
              &v101);
      if ( v42 >= 0 )
      {
        v42 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, HKEY))(*(_QWORD *)v101 + 24LL))(v101, v99, v98, v41);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v101 + 16LL))(v101);
      }
      v43 = GetTickCount64() - v75;
      v76 = v43;
      if ( v43 > 0x64 )
      {
        v44 = *(_DWORD **)(wil::details::static_lazy<FileExplorerLogging>::get(
                             v43,
                             _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)
                         + 8);
        if ( *v44 > 5u )
        {
          if ( tlgKeywordOn((__int64)v44, 0x200000000000LL) )
          {
            v85 = v76;
            v86 = &v109;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
              v45,
              (int)&unk_1807533B7,
              v46,
              v47,
              &v86,
              (__int64)&v85);
          }
        }
      }
      if ( v42 < 0 )
        goto LABEL_105;
      StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s", v113);
      punk = v108;
      v48 = SHGetObjectCompatFlags(0LL, &v109);
      v105 = v48;
      if ( (v48 & 0x80u) == 0 )
      {
        IUnknown_SetSite(punk, punkSite);
        LOWORD(v48) = v105;
      }
      if ( v81 )
      {
        v107 = RegQueryValueExW(*v40, L"NoRecentDocs", 0LL, 0LL, 0LL, 0LL) != 0;
        LOWORD(v48) = v105;
      }
      else
      {
        v107 = 0;
      }
      v49 = a8 & 0xFFFFFD7F;
      if ( (v48 & 0x1000) == 0 )
        v49 = a8;
      v111 = 4;
      ValueW = RegGetValueW(HKEY_CLASSES_ROOT, SubKey, L"flags", 0x10u, 0LL, &pvData, &v111);
      v51 = ValueW < 0;
      if ( ValueW > 0 )
        v51 = 1;
      if ( v51 || (v52 = (unsigned int *)a7[3]) == 0LL || pvData >= *v52 )
      {
        v54 = MenuPosFromID + *((_DWORD *)a7 + 2);
      }
      else
      {
        v53 = v52[2 * pvData + 2] & 1;
        v54 = GetMenuPosFromID((HMENU)*a7, v52[2 * pvData + 1]) + v53;
      }
      if ( *(_QWORD *)&v109.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1
        && *(_QWORD *)v109.Data4 == *(_QWORD *)CLSID_ShellFileDefExt.Data4 )
      {
        id = GetMenuItemID((HMENU)*a7, v54);
        if ( id == -1 )
          MenuItemCount = GetMenuItemCount((HMENU)*a7);
      }
      v77 = GetTickCount64();
      LODWORD(lpcbData) = v49;
      LODWORD(phkResult) = *((_DWORD *)a7 + 4);
      v55 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, _QWORD))v108->lpVtbl[1].QueryInterface)(
              v108,
              *a7,
              v54,
              v70);
      v57 = GetTickCount64();
      if ( v57 - v20 > 0x64 )
        RegisterSlowContextMenuEntry(&v109, v57 - v20);
      v78 = v57 - v77;
      if ( v78 > 0x64 )
      {
        v58 = *(_DWORD **)(wil::details::static_lazy<FileExplorerLogging>::get(
                             v56,
                             _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)
                         + 8);
        if ( *v58 > 5u )
        {
          if ( tlgKeywordOn((__int64)v58, 0x200000000000LL) )
          {
            v88 = v78;
            v89 = &v109;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
              v59,
              (int)&unk_1807533F0,
              v60,
              v61,
              &v89,
              (__int64)&v88);
          }
        }
      }
      if ( v55 < 0 || !(_WORD)v55 )
      {
        if ( (v105 & 0x80u) == 0 )
          IUnknown_SetSite(punk, 0LL);
        goto LABEL_105;
      }
      v103 = v70 - v82;
      v104 = (unsigned __int16)v55 + v70 - v82;
      v106 = v109;
      if ( DSA_InsertItem(v90, 0x7FFFFFFF, &punk) == -1 )
      {
        if ( (v105 & 0x80u) == 0 )
          IUnknown_SetSite(punk, 0LL);
      }
      else
      {
        ((void (__fastcall *)(IUnknown *))v108->lpVtbl->AddRef)(v108);
      }
      v14 = (unsigned __int16)v55 + v70;
      v70 = v14;
      if ( *(_QWORD *)&v109.Data1 != *(_QWORD *)&CLSID_ShellFileDefExt.Data1
        || *(_QWORD *)v109.Data4 != *(_QWORD *)CLSID_ShellFileDefExt.Data4 )
      {
        if ( !MenuPosFromID )
          MenuPosFromID = GetMenuDefaultItem((HMENU)*a7, 1u, 0) == 0;
        v63 = 0;
        v71 = 0;
        goto LABEL_107;
      }
      if ( GetMenuDefaultItem((HMENU)*a7, 1u, 0) != -1 )
      {
        v62 = (HMENU)*a7;
        if ( id == -1 )
          MenuPosFromID += GetMenuItemCount(v62) - MenuItemCount;
        else
          MenuPosFromID = GetMenuPosFromID(v62, id);
LABEL_105:
        v14 = v70;
      }
      v63 = v71;
LABEL_107:
      v64 = v108;
      if ( v108 )
      {
        v108 = 0LL;
        ((void (__fastcall *)(IUnknown *))v64->lpVtbl->Release)(v64);
      }
      v19 = ++v72;
      v65 = v63 == 0;
      v13 = a9;
      v16 = v79;
      v12 = a3;
      if ( v65 )
        break;
    }
    v17 = a8 & 1;
LABEL_111:
    v79 = --v16;
    --v84;
  }
  while ( v16 >= 0 );
  return v14;
}
