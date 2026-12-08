/*
 * XREFs of ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z
 * Callers:
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ??$MakeAndInitialize@VOOPContextMenuWrapper@@V1@AEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVOOPContextMenuWrapper@@AEBU_GUID@@@Z
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterSlowContextMenuEntry@@YAXAEBU_GUID@@_K@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     DSA_GetItemPtr
 *     DSA_InsertItem
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall HDXA_QueryContextMenu(
        struct _DSA *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        struct _QCMINFO *a7,
        unsigned int a8,
        int *a9,
        __int64 a10,
        IUnknown *a11,
        struct _DSA *a12)
{
  unsigned int v12; // edi
  int *v13; // rsi
  UINT v14; // r15d
  int MenuPosFromID; // r13d
  int v16; // r14d
  unsigned int v17; // ebx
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
  OOPContextMenuWrapper *v29; // rbx
  __int64 (__fastcall *v30)(OOPContextMenuWrapper *, GUID *, IUnknown **); // rdi
  IUnknown *v31; // rcx
  struct _GUID *v32; // rcx
  unsigned __int64 v33; // rcx
  _DWORD *v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  unsigned int v38; // edi
  _QWORD *v39; // rbx
  HKEY *v40; // rsi
  HKEY v41; // rdi
  int v42; // ebx
  unsigned __int64 v43; // rcx
  _DWORD *v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  int v48; // eax
  unsigned int v49; // esi
  LSTATUS ValueW; // eax
  bool v51; // sf
  const QCMINFO_IDMAP *pIdMap; // rcx
  int v53; // edi
  unsigned int v54; // edi
  int v55; // esi
  __int64 v56; // rcx
  ULONGLONG v57; // rbx
  _DWORD *v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // r9
  HMENU hmenu; // rcx
  int v63; // edi
  IUnknown *v64; // rcx
  bool v65; // zf
  UINT v67; // [rsp+40h] [rbp-C0h]
  int v68; // [rsp+44h] [rbp-BCh]
  unsigned int v69; // [rsp+48h] [rbp-B8h]
  ULONGLONG TickCount64; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v71; // [rsp+50h] [rbp-B0h]
  ULONGLONG v72; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v73; // [rsp+50h] [rbp-B0h]
  ULONGLONG v74; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v75; // [rsp+50h] [rbp-B0h]
  int v76; // [rsp+58h] [rbp-A8h]
  UINT id; // [rsp+5Ch] [rbp-A4h]
  __int64 v78; // [rsp+60h] [rbp-A0h]
  UINT idCmdFirst; // [rsp+68h] [rbp-98h]
  __int64 v81; // [rsp+78h] [rbp-88h]
  unsigned __int64 v82; // [rsp+90h] [rbp-70h] BYREF
  struct _GUID *v83; // [rsp+98h] [rbp-68h] BYREF
  IUnknown *punkSite; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v85; // [rsp+A8h] [rbp-58h] BYREF
  struct _GUID *v86; // [rsp+B0h] [rbp-50h] BYREF
  HDSA v87; // [rsp+B8h] [rbp-48h]
  HKEY hKey; // [rsp+C0h] [rbp-40h] BYREF
  HKEY phkResult; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v90; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v91; // [rsp+D8h] [rbp-28h] BYREF
  struct _GUID *v92; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v93; // [rsp+E8h] [rbp-18h]
  __int64 v94; // [rsp+F0h] [rbp-10h]
  __int64 v95; // [rsp+F8h] [rbp-8h]
  __int64 v96; // [rsp+100h] [rbp+0h]
  UINT pvData; // [rsp+108h] [rbp+8h] BYREF
  __int64 v98; // [rsp+110h] [rbp+10h] BYREF
  IUnknown *punk; // [rsp+118h] [rbp+18h] BYREF
  UINT v100; // [rsp+120h] [rbp+20h]
  int v101; // [rsp+124h] [rbp+24h]
  int v102; // [rsp+128h] [rbp+28h]
  struct _GUID v103; // [rsp+12Ch] [rbp+2Ch]
  BOOL v104; // [rsp+13Ch] [rbp+3Ch]
  IUnknown *v105; // [rsp+140h] [rbp+40h] BYREF
  struct _GUID v106; // [rsp+148h] [rbp+48h] BYREF
  OOPContextMenuWrapper *v107; // [rsp+158h] [rbp+58h] BYREF
  DWORD pcbData; // [rsp+160h] [rbp+60h] BYREF
  __int64 v109; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v110[80]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR SubKey[80]; // [rsp+1C0h] [rbp+C0h] BYREF

  v94 = a4;
  v12 = a3;
  v95 = a2;
  v87 = a1;
  v93 = a5;
  v96 = a6;
  v13 = a9;
  v90 = a10;
  punkSite = a11;
  idCmdFirst = a7->idCmdFirst;
  v14 = idCmdFirst;
  v67 = idCmdFirst;
  if ( *(int *)a1 > 0 )
  {
    v14 = *((_DWORD *)DSA_GetItemPtr(a1, *(_DWORD *)a1 - 1) + 3) + idCmdFirst;
    v67 = v14;
  }
  MenuPosFromID = 0;
  id = -1;
  v16 = *a9 - 1;
  v76 = v16;
  if ( v16 < 0 )
  {
    return v14;
  }
  v81 = v16;
  v17 = a8 & 1;
  do
  {
    v18 = 0LL;
    if ( v16 < *v13 )
    {
      v18 = (struct _GUID *)(*((_QWORD *)v13 + 1) + (unsigned int)(v13[5] * v16));
    }
    v106 = *v18;
    SHStringFromGUIDW((__int64)&v106, (__int64)v110, 39LL);
    if ( v17
      && (*(_QWORD *)&v106.Data1 != *(_QWORD *)&CLSID_ShellFileDefExt.Data1
       || *(_QWORD *)v106.Data4 != *(_QWORD *)CLSID_ShellFileDefExt.Data4) )
    {
      StringCchPrintfW(SubKey, 79LL, L"CLSID\\%s\\shellex\\MayChangeDefaultMenu", v110);
      if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey) )
      {
        goto LABEL_111;
      }
      RegCloseKey(hKey);
    }
    if ( *(_QWORD *)&v106.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1
      && *(_QWORD *)v106.Data4 == *(_QWORD *)CLSID_ShellFileDefExt.Data4
      || (StringCchPrintfW(SubKey, 79LL, L"CLSID\\%s\\shellex\\NoAddToRecent", v110),
          RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &phkResult)) )
    {
      v78 = 1LL;
    }
    else
    {
      RegCloseKey(phkResult);
      v78 = 0LL;
    }
    v68 = 1;
    v19 = 0;
    v69 = 0;
    while ( v19 < v12 )
    {
      if ( v90
        && (*(_QWORD *)&v106.Data1 != *(_QWORD *)&CLSID_ShellFileDefExt.Data1
         || *(_QWORD *)v106.Data4 != *(_QWORD *)CLSID_ShellFileDefExt.Data4)
        && *(_DWORD *)(v90 + 4 * v81) < v12 )
      {
        v69 = *(_DWORD *)(v90 + 4 * v81);
        v68 = 0;
      }
      v105 = 0LL;
      TickCount64 = GetTickCount64();
      v20 = TickCount64;
      v21 = a12;
      if ( a12 && (v22 = *(_DWORD *)a12, v23 = 0, *(int *)a12 > 0) )
      {
        v24 = *(_QWORD *)v106.Data4;
        v25 = *(_QWORD *)&v106.Data1;
        while ( 1 )
        {
          ItemPtr = DSA_GetItemPtr(v21, v23);
          if ( v25 == *ItemPtr && v24 == ItemPtr[1] )
          {
            break;
          }
          if ( ++v23 >= v22 )
          {
            v13 = a9;
            v16 = v76;
            goto LABEL_35;
          }
          v21 = a12;
        }
        MenuItemCount = 0;
        v107 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v107);
        Instance = Microsoft::WRL::Details::MakeAndInitialize<OOPContextMenuWrapper,OOPContextMenuWrapper,_GUID const &>(
                     &v107,
                     &v106);
        if ( Instance >= 0 )
        {
          v29 = v107;
          v30 = **(__int64 (__fastcall ***)(OOPContextMenuWrapper *, GUID *, IUnknown **))v107;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v105);
          Instance = v30(v29, &GUID_000214e4_0000_0000_c000_000000000046, &v105);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v107);
      }
      else
      {
LABEL_35:
        v31 = v105;
        if ( v105 )
        {
          v105 = 0LL;
          ((void (__fastcall *)(IUnknown *))v31->lpVtbl->Release)(v31);
        }
        if ( v16 < *v13 && (v32 = (struct _GUID *)(*((_QWORD *)v13 + 1) + (unsigned int)(v13[5] * v16))) != 0LL )
        {
          Instance = _SHCoCreateInstance(
                       v32,
                       0LL,
                       0x401u,
                       1,
                       2u,
                       &GUID_000214e4_0000_0000_c000_000000000046,
                       (LPVOID *)&v105);
        }
        else
        {
          Instance = -2147024809;
        }
        MenuItemCount = 0;
      }
      v33 = GetTickCount64() - TickCount64;
      v71 = v33;
      if ( v33 > 0x64 )
      {
        v34 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                          v33,
                          _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
        if ( *v34 > 5u )
        {
          if ( tlgKeywordOn((__int64)v34, 0x200000000000LL) )
          {
            v91 = v71;
            v92 = &v106;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
              v35,
              byte_180753421,
              v36,
              v37,
              (__int64 *)&v92,
              (__int64)&v91);
          }
        }
      }
      if ( Instance < 0 )
      {
        goto LABEL_105;
      }
      if ( *(_QWORD *)&v106.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1
        && *(_QWORD *)v106.Data4 == *(_QWORD *)CLSID_ShellFileDefExt.Data4
        && v93 )
      {
        v38 = v69;
        v39 = (_QWORD *)(v93 + 8LL * v69);
        if ( *v39 )
        {
          v109 = 0LL;
          if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v105->lpVtbl->QueryInterface)(
                 v105,
                 &GUID_e157c3a1_a532_4de2_9480_1452b7426eee,
                 &v109) >= 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v109 + 24LL))(v109, *v39);
          }
          if ( v109 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v109 + 16LL))(v109);
          }
        }
      }
      else
      {
        v38 = v69;
      }
      v72 = GetTickCount64();
      v40 = (HKEY *)(v94 + 8LL * v38);
      v41 = *v40;
      v42 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v105->lpVtbl->QueryInterface)(
              v105,
              &GUID_000214e8_0000_0000_c000_000000000046,
              &v98);
      if ( v42 >= 0 )
      {
        v42 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, HKEY))(*(_QWORD *)v98 + 24LL))(v98, v96, v95, v41);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v98 + 16LL))(v98);
      }
      v43 = GetTickCount64() - v72;
      v73 = v43;
      if ( v43 > 0x64 )
      {
        v44 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                          v43,
                          _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
        if ( *v44 > 5u )
        {
          if ( tlgKeywordOn((__int64)v44, 0x200000000000LL) )
          {
            v82 = v73;
            v83 = &v106;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
              v45,
              byte_1807533B7,
              v46,
              v47,
              (__int64 *)&v83,
              (__int64)&v82);
          }
        }
      }
      if ( v42 < 0 )
      {
        goto LABEL_105;
      }
      StringCchPrintfW(SubKey, 79LL, L"CLSID\\%s", v110);
      punk = v105;
      v48 = SHGetObjectCompatFlags(0LL, (__int64)&v106);
      v102 = v48;
      if ( (v48 & 0x80u) == 0 )
      {
        IUnknown_SetSite(punk, punkSite);
        LOWORD(v48) = v102;
      }
      if ( v78 )
      {
        v104 = RegQueryValueExW(*v40, L"NoRecentDocs", 0LL, 0LL, 0LL, 0LL) != 0;
        LOWORD(v48) = v102;
      }
      else
      {
        v104 = 0;
      }
      v49 = a8 & 0xFFFFFD7F;
      if ( (v48 & 0x1000) == 0 )
      {
        v49 = a8;
      }
      pcbData = 4;
      ValueW = RegGetValueW(HKEY_CLASSES_ROOT, SubKey, L"flags", 0x10u, 0LL, &pvData, &pcbData);
      v51 = ValueW < 0;
      if ( ValueW > 0 )
      {
        v51 = 1;
      }
      if ( v51 || (pIdMap = a7->pIdMap) == 0LL || pvData >= pIdMap->nMaxIds )
      {
        v54 = MenuPosFromID + a7->indexMenu;
      }
      else
      {
        v53 = pIdMap->pIdList[pvData].fFlags & 1;
        v54 = GetMenuPosFromID(a7->hmenu, pIdMap->pIdList[pvData].id) + v53;
      }
      if ( *(_QWORD *)&v106.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1
        && *(_QWORD *)v106.Data4 == *(_QWORD *)CLSID_ShellFileDefExt.Data4 )
      {
        id = GetMenuItemID(a7->hmenu, v54);
        if ( id == -1 )
        {
          MenuItemCount = GetMenuItemCount(a7->hmenu);
        }
      }
      v74 = GetTickCount64();
      v55 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, _QWORD, UINT, unsigned int))v105->lpVtbl[1].QueryInterface)(
              v105,
              a7->hmenu,
              v54,
              v67,
              a7->idCmdLast,
              v49);
      v57 = GetTickCount64();
      if ( v57 - v20 > 0x64 )
      {
        RegisterSlowContextMenuEntry(&v106, v57 - v20);
      }
      v75 = v57 - v74;
      if ( v75 > 0x64 )
      {
        v58 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                          v56,
                          _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
        if ( *v58 > 5u )
        {
          if ( tlgKeywordOn((__int64)v58, 0x200000000000LL) )
          {
            v85 = v75;
            v86 = &v106;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
              v59,
              byte_1807533F0,
              v60,
              v61,
              (__int64 *)&v86,
              (__int64)&v85);
          }
        }
      }
      if ( v55 < 0 || !(_WORD)v55 )
      {
        if ( (v102 & 0x80u) == 0 )
        {
          IUnknown_SetSite(punk, 0LL);
        }
        goto LABEL_105;
      }
      v100 = v67 - idCmdFirst;
      v101 = (unsigned __int16)v55 + v67 - idCmdFirst;
      v103 = v106;
      if ( DSA_InsertItem(v87, 0x7FFFFFFF, &punk) == -1 )
      {
        if ( (v102 & 0x80u) == 0 )
        {
          IUnknown_SetSite(punk, 0LL);
        }
      }
      else
      {
        ((void (__fastcall *)(IUnknown *))v105->lpVtbl->AddRef)(v105);
      }
      v14 = (unsigned __int16)v55 + v67;
      v67 = v14;
      if ( *(_QWORD *)&v106.Data1 != *(_QWORD *)&CLSID_ShellFileDefExt.Data1
        || *(_QWORD *)v106.Data4 != *(_QWORD *)CLSID_ShellFileDefExt.Data4 )
      {
        if ( !MenuPosFromID )
        {
          MenuPosFromID = GetMenuDefaultItem(a7->hmenu, 1u, 0) == 0;
        }
        v63 = 0;
        v68 = 0;
        goto LABEL_107;
      }
      if ( GetMenuDefaultItem(a7->hmenu, 1u, 0) != -1 )
      {
        hmenu = a7->hmenu;
        if ( id == -1 )
        {
          MenuPosFromID += GetMenuItemCount(hmenu) - MenuItemCount;
        }
        else
        {
          MenuPosFromID = GetMenuPosFromID(hmenu, id);
        }
LABEL_105:
        v14 = v67;
      }
      v63 = v68;
LABEL_107:
      v64 = v105;
      if ( v105 )
      {
        v105 = 0LL;
        ((void (__fastcall *)(IUnknown *))v64->lpVtbl->Release)(v64);
      }
      v19 = ++v69;
      v65 = v63 == 0;
      v13 = a9;
      v16 = v76;
      v12 = a3;
      if ( v65 )
      {
        break;
      }
    }
    v17 = a8 & 1;
LABEL_111:
    v76 = --v16;
    --v81;
  }
  while ( v16 >= 0 );
  return v14;
}
