/*
 * XREFs of ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z @ 0x180089620
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18009E9D0 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x18031881C (-_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x1804B80E8 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x1804DF1E4 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18006A078 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800892A8 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     ?RegisterSlowContextMenuEntry@@YAXAEBU_GUID@@_K@Z @ 0x1800A49D4 (-RegisterSlowContextMenuEntry@@YAXAEBU_GUID@@_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VOOPContextMenuWrapper@@V1@AEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVOOPContextMenuWrapper@@AEBU_GUID@@@Z @ 0x180276FC4 (--$MakeAndInitialize@VOOPContextMenuWrapper@@V1@AEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVOOP.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1802770A8 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OutOfProcIContextMenu@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802790F0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_OutOfProcIContextMenu@@@details@wil@@QEAA.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall HDXA_QueryContextMenu(
        struct _DSA *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned int a8,
        __int64 a9,
        __int64 a10,
        IUnknown *a11,
        struct _DSA *a12)
{
  __int64 v12; // r14
  unsigned int v13; // r15d
  int v14; // esi
  __int64 v15; // rbx
  int v16; // edi
  struct _GUID *v17; // rax
  __int64 v18; // rax
  __int64 v20; // rax
  __int64 v21; // r15
  unsigned int v22; // r13d
  __int64 v23; // rax
  __int64 v24; // rdx
  struct _DSA *v25; // rax
  int v26; // ebx
  int v27; // edi
  IUnknown *v28; // rcx
  struct _GUID *v29; // rcx
  int Instance; // ebx
  unsigned __int64 v31; // rcx
  __int64 v32; // rax
  _QWORD *v33; // rbx
  HKEY *v34; // r14
  HKEY v35; // rdi
  int v36; // ebx
  unsigned __int64 v37; // rcx
  int v38; // eax
  unsigned int v39; // r14d
  LSTATUS ValueW; // eax
  bool v41; // sf
  _QWORD *v42; // rbx
  unsigned int v43; // edi
  __int64 v44; // rax
  int v45; // r14d
  __int64 v46; // rcx
  ULONGLONG v47; // rbx
  int v48; // edi
  IUnknown *v49; // rcx
  __int64 v50; // rax
  HMENU v51; // rcx
  _DWORD *v52; // rcx
  int v53; // ecx
  int v54; // r8d
  int v55; // r9d
  _QWORD *ItemPtr; // rcx
  __int64 v57; // rax
  __int64 (__fastcall ***v58)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v59)(_QWORD, GUID *, IUnknown **); // rdi
  _DWORD *v60; // rcx
  int v61; // ecx
  int v62; // r8d
  int v63; // r9d
  _DWORD *v64; // rcx
  int v65; // ecx
  int v66; // r8d
  int v67; // r9d
  unsigned int *v68; // rcx
  int v69; // ebx
  int v70; // [rsp+40h] [rbp-C0h]
  ULONGLONG TickCount64; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v72; // [rsp+48h] [rbp-B8h]
  ULONGLONG v73; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v74; // [rsp+48h] [rbp-B8h]
  ULONGLONG v75; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v76; // [rsp+48h] [rbp-B8h]
  int MenuPosFromID; // [rsp+50h] [rbp-B0h]
  unsigned int v78; // [rsp+54h] [rbp-ACh]
  UINT id; // [rsp+68h] [rbp-98h]
  unsigned int v81; // [rsp+70h] [rbp-90h]
  __int64 v82; // [rsp+78h] [rbp-88h]
  __int64 v83; // [rsp+88h] [rbp-78h]
  struct _GUID *v84; // [rsp+90h] [rbp-70h] BYREF
  IUnknown *punkSite; // [rsp+98h] [rbp-68h]
  ULONGLONG v86; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v87; // [rsp+A8h] [rbp-58h] BYREF
  struct _GUID *v88; // [rsp+B0h] [rbp-50h] BYREF
  HDSA hdsa; // [rsp+B8h] [rbp-48h]
  HKEY hKey; // [rsp+C0h] [rbp-40h] BYREF
  HKEY phkResult; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v92; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v93; // [rsp+D8h] [rbp-28h] BYREF
  struct _GUID *v94; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v95; // [rsp+E8h] [rbp-18h]
  __int64 v96; // [rsp+F0h] [rbp-10h]
  __int64 v97; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v98; // [rsp+100h] [rbp+0h] BYREF
  unsigned int pvData; // [rsp+108h] [rbp+8h] BYREF
  __int64 v100; // [rsp+110h] [rbp+10h] BYREF
  IUnknown *punk; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v102; // [rsp+120h] [rbp+20h]
  int v103; // [rsp+124h] [rbp+24h]
  int v104; // [rsp+128h] [rbp+28h]
  struct _GUID v105; // [rsp+12Ch] [rbp+2Ch]
  BOOL v106; // [rsp+13Ch] [rbp+3Ch]
  IUnknown *v107; // [rsp+140h] [rbp+40h] BYREF
  struct _GUID v108; // [rsp+148h] [rbp+48h] BYREF
  __int64 (__fastcall ***v109)(_QWORD, GUID *, IUnknown **); // [rsp+158h] [rbp+58h] BYREF
  DWORD pcbData; // [rsp+160h] [rbp+60h] BYREF
  __int64 v111; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v112[80]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR SubKey[80]; // [rsp+1C0h] [rbp+C0h] BYREF

  v95 = a4;
  v96 = a2;
  hdsa = a1;
  v12 = a5;
  v97 = a6;
  v92 = a10;
  punkSite = a11;
  v81 = *(_DWORD *)(a7 + 12);
  v13 = v81;
  v78 = v81;
  if ( *(int *)a1 > 0 )
  {
    v13 = *((_DWORD *)DSA_GetItemPtr(a1, *(_DWORD *)a1 - 1) + 3) + v81;
    v78 = v13;
  }
  MenuPosFromID = 0;
  id = -1;
  v14 = *(_DWORD *)a9 - 1;
  if ( v14 >= 0 )
  {
    v15 = v14;
    v83 = v14;
    v16 = a8 & 1;
    while ( 1 )
    {
      v17 = 0LL;
      if ( v14 < *(_DWORD *)a9 )
        v17 = (struct _GUID *)(*(_QWORD *)(a9 + 8) + (unsigned int)(v14 * *(_DWORD *)(a9 + 20)));
      v108 = *v17;
      SHStringFromGUIDW(&v108, v112, 39LL);
      if ( v16 )
      {
        v18 = *(_QWORD *)&v108.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
        if ( *(_QWORD *)&v108.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
          v18 = *(_QWORD *)v108.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
        if ( v18 )
        {
          StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s\\shellex\\MayChangeDefaultMenu", v112);
          if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey) )
            goto LABEL_12;
          RegCloseKey(hKey);
        }
      }
      v20 = *(_QWORD *)&v108.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
      if ( *(_QWORD *)&v108.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
        v20 = *(_QWORD *)v108.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
      if ( v20
        && (StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s\\shellex\\NoAddToRecent", v112),
            !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &phkResult)) )
      {
        RegCloseKey(phkResult);
        v21 = 0LL;
      }
      else
      {
        v21 = 1LL;
      }
      v82 = v21;
      v70 = 1;
      v22 = 0;
      while ( v22 < a3 )
      {
        if ( v92 )
        {
          v23 = *(_QWORD *)&v108.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
          if ( *(_QWORD *)&v108.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
            v23 = *(_QWORD *)v108.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
          if ( v23 && *(_DWORD *)(v92 + 4 * v15) < a3 )
          {
            v22 = *(_DWORD *)(v92 + 4 * v15);
            v70 = 0;
          }
        }
        v107 = 0LL;
        TickCount64 = GetTickCount64();
        v86 = TickCount64;
        LOBYTE(v24) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_OutOfProcIContextMenu>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_OutOfProcIContextMenu>::GetImpl'::`2'::impl,
          v24);
        v25 = a12;
        if ( a12 && (v26 = *(_DWORD *)a12, v27 = 0, *(int *)a12 > 0) )
        {
          while ( 1 )
          {
            ItemPtr = DSA_GetItemPtr(v25, v27);
            v57 = *(_QWORD *)&v108.Data1 - *ItemPtr;
            if ( !v57 )
              v57 = *(_QWORD *)v108.Data4 - ItemPtr[1];
            if ( !v57 )
              break;
            if ( ++v27 >= v26 )
              goto LABEL_28;
            v25 = a12;
          }
          v109 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v109);
          Instance = Microsoft::WRL::Details::MakeAndInitialize<OOPContextMenuWrapper,OOPContextMenuWrapper,_GUID const &>(
                       &v109,
                       &v108);
          if ( Instance >= 0 )
          {
            v58 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v109;
            v59 = **v109;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v107);
            Instance = v59(v58, &GUID_000214e4_0000_0000_c000_000000000046, &v107);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v109);
        }
        else
        {
LABEL_28:
          v28 = v107;
          if ( v107 )
          {
            v107 = 0LL;
            ((void (__fastcall *)(IUnknown *))v28->lpVtbl->Release)(v28);
          }
          if ( v14 < *(_DWORD *)a9
            && (v29 = (struct _GUID *)(*(_QWORD *)(a9 + 8) + (unsigned int)(v14 * *(_DWORD *)(a9 + 20)))) != 0LL )
          {
            Instance = _SHCoCreateInstance(
                         v29,
                         0LL,
                         0x401u,
                         1,
                         2u,
                         &GUID_000214e4_0000_0000_c000_000000000046,
                         (LPVOID *)&v107);
          }
          else
          {
            Instance = -2147024809;
          }
        }
        v31 = GetTickCount64() - TickCount64;
        v72 = v31;
        if ( v31 > 0x64 )
        {
          v60 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                            v31,
                            _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
          if ( *v60 > 5u )
          {
            if ( tlgKeywordOn((__int64)v60, 0x200000000000LL) )
            {
              v93 = v72;
              v94 = &v108;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
                v61,
                (unsigned int)&unk_18069516F,
                v62,
                v63,
                (__int64)&v94,
                (__int64)&v93);
            }
          }
        }
        if ( Instance < 0 )
        {
          v48 = v70;
          goto LABEL_72;
        }
        v32 = *(_QWORD *)&v108.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
        if ( *(_QWORD *)&v108.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
          v32 = *(_QWORD *)v108.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
        if ( !v32 )
        {
          if ( v12 )
          {
            v33 = (_QWORD *)(v12 + 8LL * v22);
            if ( *v33 )
            {
              v111 = 0LL;
              if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v107->lpVtbl->QueryInterface)(
                     v107,
                     &GUID_e157c3a1_a532_4de2_9480_1452b7426eee,
                     &v111) >= 0 )
                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v111 + 24LL))(v111, *v33);
              if ( v111 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v111 + 16LL))(v111);
            }
          }
        }
        v73 = GetTickCount64();
        v34 = (HKEY *)(v95 + 8LL * v22);
        v35 = *v34;
        v36 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v107->lpVtbl->QueryInterface)(
                v107,
                &GUID_000214e8_0000_0000_c000_000000000046,
                &v100);
        if ( v36 >= 0 )
        {
          v36 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, HKEY))(*(_QWORD *)v100 + 24LL))(
                  v100,
                  v97,
                  v96,
                  v35);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v100 + 16LL))(v100);
        }
        v37 = GetTickCount64() - v73;
        v74 = v37;
        if ( v37 > 0x64 )
        {
          v64 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                            v37,
                            _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
          if ( *v64 > 5u )
          {
            if ( tlgKeywordOn((__int64)v64, 0x200000000000LL) )
            {
              v98 = v74;
              v84 = &v108;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
                v65,
                (unsigned int)&unk_1806951D1,
                v66,
                v67,
                (__int64)&v84,
                (__int64)&v98);
            }
          }
        }
        if ( v36 >= 0 )
        {
          StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s", v112);
          punk = v107;
          v38 = SHGetObjectCompatFlags(0LL, &v108);
          v104 = v38;
          if ( (v38 & 0x80u) == 0 )
          {
            IUnknown_SetSite(punk, punkSite);
            LOWORD(v38) = v104;
          }
          if ( v21 )
          {
            LODWORD(v21) = 0;
            v106 = RegQueryValueExW(*v34, L"NoRecentDocs", 0LL, 0LL, 0LL, 0LL) != 0;
            LOWORD(v38) = v104;
          }
          else
          {
            v106 = 0;
          }
          v39 = a8;
          if ( (v38 & 0x1000) != 0 )
            v39 = a8 & 0xFFFFFD7F;
          pcbData = 4;
          ValueW = RegGetValueW(HKEY_CLASSES_ROOT, SubKey, L"flags", 0x10u, 0LL, &pvData, &pcbData);
          v41 = ValueW < 0;
          if ( ValueW > 0 )
            v41 = 1;
          v42 = (_QWORD *)a7;
          if ( v41 || (v68 = *(unsigned int **)(a7 + 24)) == 0LL || pvData >= *v68 )
          {
            v43 = *(_DWORD *)(a7 + 8) + MenuPosFromID;
          }
          else
          {
            v69 = v68[2 * pvData + 2] & 1;
            v43 = v69 + GetMenuPosFromID(*(HMENU *)a7, v68[2 * pvData + 1]);
            v42 = (_QWORD *)a7;
          }
          v44 = *(_QWORD *)&v108.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
          if ( *(_QWORD *)&v108.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
            v44 = *(_QWORD *)v108.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
          if ( !v44 )
          {
            id = GetMenuItemID((HMENU)*v42, v43);
            if ( id == -1 )
              LODWORD(v21) = GetMenuItemCount((HMENU)*v42);
          }
          v75 = GetTickCount64();
          v45 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, _QWORD, _DWORD, unsigned int))v107->lpVtbl[1].QueryInterface)(
                  v107,
                  *v42,
                  v43,
                  v78,
                  *((_DWORD *)v42 + 4),
                  v39);
          v47 = GetTickCount64();
          if ( v47 - v86 > 0x64 )
            RegisterSlowContextMenuEntry(&v108, v47 - v86);
          v76 = v47 - v75;
          if ( v76 > 0x64 )
          {
            v52 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                              v46,
                              _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
            if ( *v52 > 5u )
            {
              if ( tlgKeywordOn((__int64)v52, 0x200000000000LL) )
              {
                v87 = v76;
                v88 = &v108;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
                  v53,
                  (unsigned int)&unk_1806951A0,
                  v54,
                  v55,
                  (__int64)&v88,
                  (__int64)&v87);
              }
            }
          }
          if ( v45 >= 0 && (_WORD)v45 )
          {
            v102 = v78 - v81;
            v103 = (unsigned __int16)v45 + v78 - v81;
            v105 = v108;
            if ( DSA_InsertItem(hdsa, 0x7FFFFFFF, &punk) == -1 )
            {
              if ( (v104 & 0x80u) == 0 )
                IUnknown_SetSite(punk, 0LL);
            }
            else
            {
              ((void (__fastcall *)(IUnknown *))v107->lpVtbl->AddRef)(v107);
            }
            v78 += (unsigned __int16)v45;
            v50 = *(_QWORD *)&v108.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
            if ( *(_QWORD *)&v108.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
              v50 = *(_QWORD *)v108.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
            if ( v50 )
            {
              if ( !MenuPosFromID )
                MenuPosFromID = GetMenuDefaultItem(*(HMENU *)a7, 1u, 0) == 0;
              v48 = 0;
              v70 = 0;
              goto LABEL_71;
            }
            if ( GetMenuDefaultItem(*(HMENU *)a7, 1u, 0) != -1 )
            {
              v51 = *(HMENU *)a7;
              if ( id == -1 )
                MenuPosFromID += GetMenuItemCount(v51) - v21;
              else
                MenuPosFromID = GetMenuPosFromID(v51, id);
            }
          }
          else if ( (v104 & 0x80u) == 0 )
          {
            IUnknown_SetSite(punk, 0LL);
          }
        }
        v48 = v70;
LABEL_71:
        v12 = a5;
LABEL_72:
        v49 = v107;
        if ( v107 )
        {
          v107 = 0LL;
          ((void (__fastcall *)(IUnknown *))v49->lpVtbl->Release)(v49);
        }
        ++v22;
        v15 = v83;
        v21 = v82;
        if ( !v48 )
          break;
      }
      v16 = a8 & 1;
LABEL_12:
      v83 = --v15;
      if ( --v14 < 0 )
        return v78;
    }
  }
  return v13;
}
