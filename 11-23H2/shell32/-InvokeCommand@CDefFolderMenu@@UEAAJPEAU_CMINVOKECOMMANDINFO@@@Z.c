/*
 * XREFs of ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180078C70
 * Callers:
 *     <none>
 * Callees:
 *     ?_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z @ 0x180027874 (-_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z.c)
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x180056E9C (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z @ 0x18005977C (-DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z.c)
 *     ?_AddToRecentDocs@CDefFolderMenu@@AEAAXXZ @ 0x18006A048 (-_AddToRecentDocs@CDefFolderMenu@@AEAAXXZ.c)
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x18006CB5C (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     ?GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z @ 0x18006CF1C (-GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     SHRestricted @ 0x1800AA6C0 (SHRestricted.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DBEB4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     memcpy_0 @ 0x1801690B8 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     SendNotify @ 0x1801E05C6 (SendNotify.c)
 *     DeleteItemsInDataObject @ 0x1802A1DD0 (DeleteItemsInDataObject.c)
 *     ?DCMIDMtoDFM@@YAJIPEAI@Z @ 0x1802BB314 (-DCMIDMtoDFM@@YAJIPEAI@Z.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x1802BBA80 (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x1802BDAF8 (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x1802BEF04 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x1802BF408 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 *     ?_ProcessLink@CDefFolderMenu@@AEAAJPEAUHWND__@@PEBGK@Z @ 0x1802BF608 (-_ProcessLink@CDefFolderMenu@@AEAAJPEAUHWND__@@PEBGK@Z.c)
 *     ?_ProcessRename@CDefFolderMenu@@AEAAJXZ @ 0x1802BF664 (-_ProcessRename@CDefFolderMenu@@AEAAJXZ.c)
 *     SHLaunchPropSheet @ 0x18039A030 (SHLaunchPropSheet.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x180643160 (DataObj_CanGoAsyncAndStartOpIfSo.c)
 */

__int64 __fastcall CDefFolderMenu::InvokeCommand(CDefFolderMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int v2; // r10d
  unsigned __int64 v3; // r15
  int v4; // ebx
  int v7; // r14d
  HWND hwnd; // rax
  HWND v9; // r12
  HWND v10; // r13
  BOOL v11; // eax
  HWND Parent; // rax
  int v13; // eax
  LPCSTR lpVerb; // r13
  int v15; // r13d
  int v16; // eax
  unsigned int v17; // ecx
  unsigned int v18; // eax
  size_t cbSize; // r8
  LPSTREAM *v20; // r8
  bool v21; // al
  int v22; // esi
  int v23; // ecx
  __int64 v24; // rax
  int v25; // r13d
  _QWORD *ItemPtr; // rax
  unsigned int v27; // ecx
  _QWORD *v28; // r14
  int v29; // eax
  size_t v30; // r8
  __int64 v31; // rcx
  int v32; // eax
  unsigned int i; // ecx
  const unsigned __int16 *AnsiOrUnicodeParam; // r14
  DWORD fMask; // ecx
  struct IDataObject *v36; // r13
  __int64 v37; // rbx
  _QWORD *v38; // rax
  void *v39; // r14
  __int16 v40; // dx
  void *v41; // rcx
  __int64 v42; // rsi
  IUnknown *v43; // rdx
  __int64 v44; // rdx
  __int16 v45; // r15
  int v46; // r14d
  struct IDataObject *v47; // r13
  _DWORD *v48; // rax
  void *v49; // rsi
  __int16 v50; // r14
  struct IDataObject *v51; // r15
  _DWORD *v52; // rax
  void *v53; // rsi
  struct IUnknown *v54; // rcx
  HWND Window; // rax
  HRESULT v57; // [rsp+40h] [rbp-C0h]
  unsigned int v58; // [rsp+40h] [rbp-C0h]
  int v59; // [rsp+48h] [rbp-B8h]
  int v60; // [rsp+48h] [rbp-B8h]
  int v61[2]; // [rsp+48h] [rbp-B8h]
  unsigned int v62; // [rsp+50h] [rbp-B0h] BYREF
  DWORD dwProcessId[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v64; // [rsp+60h] [rbp-A0h] BYREF
  DWORD v65; // [rsp+64h] [rbp-9Ch]
  const unsigned __int16 *v66; // [rsp+68h] [rbp-98h]
  int v67; // [rsp+70h] [rbp-90h]
  int v68; // [rsp+74h] [rbp-8Ch]
  struct _CMINVOKECOMMANDINFO *v69; // [rsp+78h] [rbp-88h]
  __int64 v70; // [rsp+80h] [rbp-80h]
  unsigned int Src; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v72[3]; // [rsp+94h] [rbp-6Ch] BYREF
  unsigned __int64 v73; // [rsp+A0h] [rbp-60h]
  unsigned __int16 v74[8]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v75; // [rsp+110h] [rbp+10h]
  unsigned __int16 v76[264]; // [rsp+180h] [rbp+80h] BYREF

  v2 = 0;
  LOWORD(v3) = -1;
  v4 = 0;
  v57 = 0;
  v7 = -1;
  if ( a2->cbSize < 0x60 || (v59 = 1, (a2->fMask & 0x4000) == 0) )
    v59 = 0;
  hwnd = a2->hwnd;
  v9 = hwnd;
  if ( !hwnd )
    v9 = (HWND)*((_QWORD *)this + 18);
  if ( !*((_QWORD *)this + 18) )
    *((_QWORD *)this + 18) = hwnd;
  v10 = v9;
  if ( v9 )
  {
    v11 = IsWindow(v9);
    v2 = 0;
    if ( v11 )
    {
      while ( 1 )
      {
        Parent = GetParent(v10);
        if ( !Parent )
        {
          Parent = GetWindow(v10, 4u);
          if ( !Parent )
            break;
        }
        v10 = Parent;
      }
      GetWindowThreadProcessId(v10, dwProcessId);
      if ( GetCurrentProcessId() == dwProcessId[0] )
        SendNotify(v10, 0LL, 4294967287LL);
      v2 = 0;
    }
  }
  if ( a2->cbSize < 0x38 )
    goto LABEL_131;
  if ( *((_DWORD *)this + 32) )
  {
    v13 = CDefFolderMenu::_HandlePartialSelectionInvoke((char *)this - 16, a2, 1LL);
    goto LABEL_19;
  }
  lpVerb = a2->lpVerb;
  if ( (unsigned __int64)lpVerb >= 0x10000 )
  {
    if ( (int)SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_1806BF270, &v62) >= 0 )
    {
      if ( (*((_BYTE *)this + 1288) & 2) != 0 )
        goto LABEL_23;
      v4 = DCMIDMtoDFM(v62, &v62);
      v57 = v4;
      goto LABEL_69;
    }
    v15 = v59;
    GetAnsiOrUnicodeParam(v59, (const unsigned __int16 *)a2[1].hwnd, a2->lpVerb, v74, 64);
    v62 = -1;
    if ( v74[0] )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HWND, _QWORD, int, unsigned int *, unsigned __int16 *))(**((_QWORD **)this + 13) + 24LL))(
              *((_QWORD *)this + 13),
              *((_QWORD *)this + 17),
              v9,
              *((_QWORD *)this + 14),
              13,
              &v62,
              v74);
      v2 = 0;
      if ( v16 >= 0 )
        goto LABEL_70;
      LOWORD(v3) = v62;
    }
    lpVerb = a2->lpVerb;
    goto LABEL_35;
  }
  v17 = *((_DWORD *)this + 40);
  v7 = (unsigned __int16)lpVerb;
  if ( (unsigned __int16)lpVerb < v17 )
  {
    v57 = DCMIDMtoDFM((unsigned __int16)lpVerb, &v62);
    v4 = v57;
    if ( v57 < 0 )
      goto LABEL_133;
    goto LABEL_69;
  }
  v18 = *((_DWORD *)this + 41);
  if ( (unsigned __int16)lpVerb < v18 )
  {
LABEL_68:
    v62 = (unsigned __int16)lpVerb - v17;
LABEL_69:
    v15 = v59;
LABEL_70:
    if ( (*((_BYTE *)this + 1340) & 0x20) != 0 )
    {
      for ( i = v2; i < 8; ++i )
      {
        if ( v62 == *((_DWORD *)&unk_18076E2B0 + 2 * i) )
          goto LABEL_133;
      }
    }
    AnsiOrUnicodeParam = GetAnsiOrUnicodeParam(v15, (const unsigned __int16 *)a2[1].lpVerb, a2->lpParameters, v76, 260);
    *(_QWORD *)v61 = AnsiOrUnicodeParam;
    if ( v62 == -5 )
    {
      if ( SHRestricted(REST_NOVIEWCONTEXTMENU) )
        goto LABEL_133;
    }
    else if ( v62 == -4 )
    {
      AnsiOrUnicodeParam = GetAnsiOrUnicodeParam(
                             v15,
                             (const unsigned __int16 *)a2[1].lpParameters,
                             a2->lpDirectory,
                             v76,
                             260);
      *(_QWORD *)v61 = AnsiOrUnicodeParam;
    }
    fMask = a2->fMask;
    v67 = *((_DWORD *)this + 38);
    v68 = *((_DWORD *)this + 40);
    v70 = *((_QWORD *)this - 1);
    v64 = 40;
    v65 = fMask;
    v66 = AnsiOrUnicodeParam;
    v69 = a2;
    if ( (fMask & 0x20000000) != 0 )
    {
      v36 = (struct IDataObject *)*((_QWORD *)this + 14);
      if ( v36 )
      {
        v37 = *(_QWORD *)&a2[1].nShow;
        dwProcessId[0] = g_cfOFFSETS_Storage;
        v38 = GlobalAlloc(0x40u, 8uLL);
        v39 = v38;
        if ( v38 )
        {
          v40 = dwProcessId[0];
          *v38 = v37;
          if ( (int)DataObj_SetGlobalWithIndex(v36, v40, v38) < 0 )
            GlobalFree(v39);
        }
        AnsiOrUnicodeParam = *(const unsigned __int16 **)v61;
      }
    }
    IUnknown_SetSite(*((IUnknown **)this + 13), *((IUnknown **)this - 1));
    if ( (SHGetObjectCompatFlags(*((_QWORD *)this + 17), 0LL) & 0x4000) != 0 )
      AllowSetForegroundWindow(0xFFFFFFFF);
    v57 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HWND, _QWORD, int, _QWORD, int *))(**((_QWORD **)this + 13) + 24LL))(
            *((_QWORD *)this + 13),
            *((_QWORD *)this + 17),
            v9,
            *((_QWORD *)this + 14),
            12,
            v62,
            &v64);
    v4 = v57;
    if ( v57 == -2147467263 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HWND, _QWORD, int, _QWORD, const unsigned __int16 *))(**((_QWORD **)this + 13) + 24LL))(
             *((_QWORD *)this + 13),
             *((_QWORD *)this + 17),
             v9,
             *((_QWORD *)this + 14),
             2,
             v62,
             AnsiOrUnicodeParam);
      v57 = v4;
    }
    IUnknown_SetSite(*((IUnknown **)this + 13), 0LL);
    if ( v4 != 1 )
      goto LABEL_133;
    v4 = 0;
    v57 = 0;
    if ( *((_QWORD *)this + 14) )
    {
      if ( v62 == -13 )
      {
        v13 = CDefFolderMenu::_ProcessRename((CDefFolderMenu *)((char *)this - 16));
        goto LABEL_19;
      }
      if ( v62 != -10 && v62 != -7 )
      {
        if ( v62 != -5 )
        {
          if ( v62 == -4 )
          {
            v13 = CDefFolderMenu::_ProcessLink(
                    (CDefFolderMenu *)((char *)this - 16),
                    a2->hwnd,
                    AnsiOrUnicodeParam,
                    a2->fMask);
          }
          else
          {
            if ( v62 + 3 <= 1 )
            {
              v44 = 12322LL;
              if ( v62 != -2 )
                v44 = 12323LL;
              Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), v44);
              v45 = word_18082461C;
              v46 = 5;
              if ( v62 == -2 )
                v46 = 2;
              v47 = (struct IDataObject *)*((_QWORD *)this + 14);
              v48 = GlobalAlloc(0x40u, 4uLL);
              v49 = v48;
              if ( v48 )
              {
                *v48 = v46;
                if ( (int)DataObj_SetGlobalWithIndex(v47, v45, v48) < 0 )
                  GlobalFree(v49);
              }
              if ( (unsigned int)DataObj_CanGoAsyncAndStartOpIfSo(*((struct IDataObject **)this + 14)) )
              {
                v50 = word_180824640;
                v51 = (struct IDataObject *)*((_QWORD *)this + 14);
                v52 = GlobalAlloc(0x40u, 4uLL);
                v53 = v52;
                if ( v52 )
                {
                  *v52 = 1;
                  if ( (int)DataObj_SetGlobalWithIndex(v51, v50, v52) < 0 )
                    GlobalFree(v53);
                }
              }
              v54 = (struct IUnknown *)*((_QWORD *)this - 1);
              *(_QWORD *)dwProcessId = 0LL;
              if ( (int)IUnknown_ServiceExists(v54, (const struct _GUID *)&SID_SiteWhereCommandsAffectView) >= 0
                && IUnknown_QueryService(
                     *((IUnknown **)this - 1),
                     &IID_IFolderView,
                     &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
                     (void **)dwProcessId) >= 0 )
              {
                (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)dwProcessId + 200LL))(
                  *(_QWORD *)dwProcessId,
                  *((_QWORD *)this + 14));
              }
              OleSetClipboard(*((LPDATAOBJECT *)this + 14));
              if ( *(_QWORD *)dwProcessId )
              {
                (*(void (__fastcall **)(_QWORD, bool))(**(_QWORD **)dwProcessId + 192LL))(
                  *(_QWORD *)dwProcessId,
                  v62 == -2);
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)dwProcessId + 16LL))(*(_QWORD *)dwProcessId);
              }
              goto LABEL_133;
            }
            if ( v62 != -1 )
              goto LABEL_133;
            Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), 12352LL);
            if ( (v65 & 0x100000) != 0
              && (unsigned int)DataObj_CanGoAsyncAndStartOpIfSo(*((struct IDataObject **)this + 14))
              && CTLocalAllocPolicy::Alloc(v41, 0x40u, 0x20uLL, (void **)dwProcessId) >= 0 )
            {
              v42 = *(_QWORD *)dwProcessId;
              v57 = CoMarshalInterThreadInterfaceInStream(
                      &IID_IDataObject,
                      *((LPUNKNOWN *)this + 14),
                      *(LPSTREAM **)dwProcessId);
              v4 = v57;
              if ( v57 >= 0 )
              {
                v43 = (IUnknown *)*((_QWORD *)this - 1);
                if ( !v43
                  || (v57 = CoMarshalInterThreadInterfaceInStream(&IID_IUnknown, v43, (LPSTREAM *)(v42 + 8)),
                      v4 = v57,
                      v57 >= 0) )
                {
                  *(_QWORD *)(v42 + 16) = v9;
                  *(_DWORD *)(v42 + 24) = v65;
                  if ( SHCreateThread(DeleteItemsThreadProc, (void *)v42, 8u, 0LL) )
                    goto LABEL_133;
                  v4 = -2147467259;
                  v57 = -2147467259;
                }
              }
              SafeReleaseMarshalInterface((struct IStream **)v42);
              SafeReleaseMarshalInterface((struct IStream **)(v42 + 8));
              LocalFree((HLOCAL)v42);
              if ( v4 >= 0 )
                goto LABEL_133;
            }
            v13 = DeleteItemsInDataObject(v9);
          }
LABEL_19:
          v4 = v13;
          v57 = v13;
          goto LABEL_133;
        }
        Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), 12384LL);
        if ( (unsigned int)CDefFolderMenu::_AttributesOfItems((CDefFolderMenu *)((char *)this - 16), 0x40u) )
        {
          v13 = SHLaunchPropSheet(*((_QWORD *)this + 14), v66, &CLSID_ShellFileDefExt);
          goto LABEL_19;
        }
LABEL_23:
        v4 = -2147467259;
        goto LABEL_132;
      }
    }
    else if ( v62 != -10 && v62 != -7 )
    {
      goto LABEL_133;
    }
    v13 = CDefFolderMenu::_ProcessEditPaste((CDefFolderMenu *)((char *)this - 16), *((HWND *)this + 18), v62 == -10);
    goto LABEL_19;
  }
  v17 = *((_DWORD *)this + 42);
  if ( (unsigned __int16)lpVerb >= v17 )
  {
    if ( (unsigned int)(unsigned __int16)lpVerb >= *((_DWORD *)this + 43) )
      goto LABEL_131;
    goto LABEL_68;
  }
  LOWORD(v3) = (_WORD)lpVerb - v18;
  v62 = (unsigned __int16)lpVerb - v18;
LABEL_35:
  memset_0(v72, 0, 0x64uLL);
  cbSize = 104LL;
  if ( a2->cbSize <= 0x68 )
    cbSize = a2->cbSize;
  memcpy_0(&Src, a2, cbSize);
  Src = 104;
  if ( (unsigned __int64)lpVerb >= 0x10000 )
  {
    v3 = v73;
  }
  else
  {
    v3 = (unsigned __int16)v3;
    v73 = (unsigned __int16)v3;
  }
  v21 = v7 == *((_DWORD *)this + 44);
  *(_QWORD *)dwProcessId = *((_QWORD *)this + 23);
  v20 = *(LPSTREAM **)dwProcessId;
  *((_BYTE *)this + 180) = v21;
  v22 = 0;
  v23 = 0;
  v58 = v72[0];
  v24 = v3;
  v25 = 0;
  if ( *(int *)v20 <= 0 )
    goto LABEL_58;
  while ( 1 )
  {
    ItemPtr = DSA_GetItemPtr((HDSA)v20, v25);
    v27 = v58;
    v28 = ItemPtr;
    if ( !*((_DWORD *)ItemPtr + 9) )
      v27 = v58 & 0xFBFFFFFF;
    v72[0] = v27;
    if ( *(_QWORD *)((char *)ItemPtr + 20) == *(_QWORD *)&CLSID_ShellFileDefExt.Data1
      && *(_QWORD *)((char *)ItemPtr + 28) == *(_QWORD *)CLSID_ShellFileDefExt.Data4
      || (v60 = 1, (v27 & 0x4000000) == 0) )
    {
      v60 = 0;
    }
    if ( (v73 & 0xFFFFFFFFFFFF0000uLL) == 0 )
      break;
    if ( (ItemPtr[2] & 0x40) != 0 )
    {
      v22 = -2147467259;
    }
    else
    {
      v29 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)*ItemPtr + 32LL))(*ItemPtr, &Src);
      v22 = v29;
      if ( v29 >= 0 )
      {
        v23 = v60;
        v4 = v29;
        v57 = v29;
        v24 = 49150LL;
        goto LABEL_59;
      }
      if ( v29 == -2147023673 || v29 == -2147023436 )
      {
        v4 = v29;
        goto LABEL_132;
      }
    }
LABEL_56:
    v20 = *(LPSTREAM **)dwProcessId;
    if ( ++v25 >= **(_DWORD **)dwProcessId )
    {
      v23 = v60;
      v24 = v3;
      goto LABEL_58;
    }
  }
  if ( v3 < *((unsigned int *)ItemPtr + 2) || v3 >= *((unsigned int *)ItemPtr + 3) )
    goto LABEL_56;
  memset_0(v74, 0, 0x68uLL);
  v30 = 104LL;
  if ( Src <= 0x68 )
    v30 = Src;
  memcpy_0(v74, &Src, v30);
  v31 = *v28;
  v75 = (unsigned __int16)(v3 - *((_WORD *)v28 + 4));
  *(_DWORD *)v74 = 104;
  v32 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v31 + 32LL))(v31, v74);
  v23 = v60;
  v4 = v32;
  v57 = v32;
  v22 = v32;
  v24 = v3;
  if ( v4 >= 0 )
  {
    v24 = 49150LL;
LABEL_59:
    if ( v24 != v3 )
    {
      if ( v23 )
        CDefFolderMenu::_AddToRecentDocs((CDefFolderMenu *)((char *)this - 16));
      goto LABEL_133;
    }
LABEL_131:
    v4 = -2147024809;
LABEL_132:
    v57 = v4;
    goto LABEL_133;
  }
LABEL_58:
  v4 = v22;
  v57 = v22;
  if ( v22 >= 0 )
    goto LABEL_59;
LABEL_133:
  if ( v9 && IsWindow(v9) )
  {
    while ( 1 )
    {
      Window = GetParent(v9);
      if ( !Window )
      {
        Window = GetWindow(v9, 4u);
        if ( !Window )
          break;
      }
      v9 = Window;
    }
    GetWindowThreadProcessId(v9, dwProcessId);
    v4 = v57;
    if ( GetCurrentProcessId() == dwProcessId[0] )
      SendNotify(v9, 0LL, 4294967286LL);
  }
  return (unsigned int)v4;
}
