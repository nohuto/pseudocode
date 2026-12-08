/*
 * XREFs of ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddToRecentDocs@CDefFolderMenu@@AEAAXXZ
 *     ?_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z
 *     ?_ProcessLink@CDefFolderMenu@@AEAAJPEAUHWND__@@PEBGK@Z
 *     ?_ProcessRename@CDefFolderMenu@@AEAAJXZ
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z
 *     ?DCMIDMtoDFM@@YAJIPEAI@Z
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z
 *     ?GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DataObj_CanGoAsyncAndStartOpIfSo
 *     DeleteItemsInDataObject
 *     DSA_GetItemPtr
 *     memcpy_0
 *     memset_0
 *     SendNotify
 *     SHLaunchPropSheet
 *     SHRestricted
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
  unsigned __int16 *AnsiOrUnicodeParam; // r14
  DWORD fMask; // ecx
  struct IDataObject *v36; // r13
  __int64 v37; // rbx
  _QWORD *v38; // rax
  void *v39; // r14
  __int16 v40; // dx
  __int64 v41; // r8
  __int64 v42; // r9
  int v43; // edx
  void *v44; // rcx
  __int64 v45; // rsi
  IUnknown *v46; // rdx
  int v47; // edx
  __int16 v48; // r15
  int v49; // r14d
  struct IDataObject *v50; // r13
  _DWORD *v51; // rax
  void *v52; // rsi
  __int16 v53; // r14
  struct IDataObject *v54; // r15
  _DWORD *v55; // rax
  void *v56; // rsi
  struct IUnknown *v57; // rcx
  HWND Window; // rax
  int v60; // [rsp+40h] [rbp-C0h]
  unsigned int v61; // [rsp+40h] [rbp-C0h]
  int v62; // [rsp+48h] [rbp-B8h]
  int v63; // [rsp+48h] [rbp-B8h]
  int v64[2]; // [rsp+48h] [rbp-B8h]
  unsigned int v65; // [rsp+50h] [rbp-B0h] BYREF
  DWORD dwProcessId[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v67; // [rsp+60h] [rbp-A0h] BYREF
  DWORD v68; // [rsp+64h] [rbp-9Ch]
  const WCHAR *v69; // [rsp+68h] [rbp-98h]
  int v70; // [rsp+70h] [rbp-90h]
  int v71; // [rsp+74h] [rbp-8Ch]
  struct _CMINVOKECOMMANDINFO *v72; // [rsp+78h] [rbp-88h]
  __int64 v73; // [rsp+80h] [rbp-80h]
  unsigned int Src; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v75[3]; // [rsp+94h] [rbp-6Ch] BYREF
  unsigned __int64 v76; // [rsp+A0h] [rbp-60h]
  unsigned __int16 v77[8]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v78; // [rsp+110h] [rbp+10h]
  char v79[528]; // [rsp+180h] [rbp+80h] BYREF

  v2 = 0;
  LOWORD(v3) = -1;
  v4 = 0;
  v60 = 0;
  v7 = -1;
  if ( a2->cbSize < 0x60 || (v62 = 1, (a2->fMask & 0x4000) == 0) )
  {
    v62 = 0;
  }
  hwnd = a2->hwnd;
  v9 = hwnd;
  if ( !hwnd )
  {
    v9 = (HWND)*((_QWORD *)this + 18);
  }
  if ( !*((_QWORD *)this + 18) )
  {
    *((_QWORD *)this + 18) = hwnd;
  }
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
          {
            break;
          }
        }
        v10 = Parent;
      }
      GetWindowThreadProcessId(v10, dwProcessId);
      if ( GetCurrentProcessId() == dwProcessId[0] )
      {
        SendNotify((__int64)v10, 0LL, 0xFFFFFFF7, 0LL);
      }
      v2 = 0;
    }
  }
  if ( a2->cbSize < 0x38 )
  {
    goto LABEL_132;
  }
  if ( *((_DWORD *)this + 32) )
  {
    v13 = CDefFolderMenu::_HandlePartialSelectionInvoke((__int64)this - 16, a2, 1);
    goto LABEL_19;
  }
  lpVerb = a2->lpVerb;
  if ( (unsigned __int64)lpVerb >= 0x10000 )
  {
    if ( (int)SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_1806BF270, &v65) >= 0 )
    {
      if ( (*((_BYTE *)this + 1288) & 2) != 0 )
      {
        goto LABEL_23;
      }
      v4 = DCMIDMtoDFM(v65, &v65);
      v60 = v4;
      goto LABEL_69;
    }
    v15 = v62;
    GetAnsiOrUnicodeParam(v62, (char *)a2[1].hwnd, a2->lpVerb, (char *)v77, 64);
    v65 = -1;
    if ( v77[0] )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HWND, _QWORD, int, unsigned int *, unsigned __int16 *))(**((_QWORD **)this + 13) + 24LL))(
              *((_QWORD *)this + 13),
              *((_QWORD *)this + 17),
              v9,
              *((_QWORD *)this + 14),
              13,
              &v65,
              v77);
      v2 = 0;
      if ( v16 >= 0 )
      {
        goto LABEL_70;
      }
      LOWORD(v3) = v65;
    }
    lpVerb = a2->lpVerb;
    goto LABEL_35;
  }
  v17 = *((_DWORD *)this + 40);
  v7 = (unsigned __int16)lpVerb;
  if ( (unsigned __int16)lpVerb < v17 )
  {
    v60 = DCMIDMtoDFM((unsigned __int16)lpVerb, &v65);
    v4 = v60;
    if ( v60 < 0 )
    {
      goto LABEL_134;
    }
    goto LABEL_69;
  }
  v18 = *((_DWORD *)this + 41);
  if ( (unsigned __int16)lpVerb < v18 )
  {
LABEL_68:
    v65 = (unsigned __int16)lpVerb - v17;
LABEL_69:
    v15 = v62;
LABEL_70:
    if ( (*((_BYTE *)this + 1340) & 0x20) != 0 )
    {
      for ( i = v2; i < 8; ++i )
      {
        if ( v65 == *((_DWORD *)&unk_18076E2B0 + 2 * i) )
        {
          goto LABEL_134;
        }
      }
    }
    AnsiOrUnicodeParam = (unsigned __int16 *)GetAnsiOrUnicodeParam(
                                               v15,
                                               (char *)a2[1].lpVerb,
                                               a2->lpParameters,
                                               v79,
                                               260);
    *(_QWORD *)v64 = AnsiOrUnicodeParam;
    if ( v65 == -5 )
    {
      if ( SHRestricted(REST_NOVIEWCONTEXTMENU) )
      {
        goto LABEL_134;
      }
    }
    else if ( v65 == -4 )
    {
      AnsiOrUnicodeParam = (unsigned __int16 *)GetAnsiOrUnicodeParam(
                                                 v15,
                                                 (char *)a2[1].lpParameters,
                                                 a2->lpDirectory,
                                                 v79,
                                                 260);
      *(_QWORD *)v64 = AnsiOrUnicodeParam;
    }
    fMask = a2->fMask;
    v70 = *((_DWORD *)this + 38);
    v71 = *((_DWORD *)this + 40);
    v73 = *((_QWORD *)this - 1);
    v67 = 40;
    v68 = fMask;
    v69 = AnsiOrUnicodeParam;
    v72 = a2;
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
          {
            GlobalFree(v39);
          }
        }
        AnsiOrUnicodeParam = *(unsigned __int16 **)v64;
      }
    }
    IUnknown_SetSite(*((IUnknown **)this + 13), *((IUnknown **)this - 1));
    if ( (SHGetObjectCompatFlags(*((_QWORD *)this + 17), 0LL) & 0x4000) != 0 )
    {
      AllowSetForegroundWindow(0xFFFFFFFF);
    }
    v60 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HWND, _QWORD, int, _QWORD, int *))(**((_QWORD **)this + 13) + 24LL))(
            *((_QWORD *)this + 13),
            *((_QWORD *)this + 17),
            v9,
            *((_QWORD *)this + 14),
            12,
            v65,
            &v67);
    v4 = v60;
    if ( v60 == -2147467263 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HWND, _QWORD, int, _QWORD, unsigned __int16 *))(**((_QWORD **)this + 13) + 24LL))(
             *((_QWORD *)this + 13),
             *((_QWORD *)this + 17),
             v9,
             *((_QWORD *)this + 14),
             2,
             v65,
             AnsiOrUnicodeParam);
      v60 = v4;
    }
    IUnknown_SetSite(*((IUnknown **)this + 13), 0LL);
    if ( v4 != 1 )
    {
      goto LABEL_134;
    }
    v42 = *((_QWORD *)this + 14);
    v4 = 0;
    v60 = 0;
    if ( v42 )
    {
      if ( v65 == -13 )
      {
        v13 = CDefFolderMenu::_ProcessRename((IUnknown **)this - 2);
        goto LABEL_19;
      }
      if ( v65 != -10 && v65 != -7 )
      {
        if ( v65 != -5 )
        {
          if ( v65 == -4 )
          {
            v13 = CDefFolderMenu::_ProcessLink(
                    (CDefFolderMenu *)((char *)this - 16),
                    a2->hwnd,
                    (char *)AnsiOrUnicodeParam,
                    a2->fMask);
          }
          else
          {
            if ( v65 + 3 <= 1 )
            {
              v47 = 12322;
              if ( v65 != -2 )
              {
                v47 = 12323;
              }
              Fire_ExplorerTelemetryFromSiteWithDataObject(*((IUnknown **)this - 1), v47, v41, v42);
              v48 = word_18082461C;
              v49 = 5;
              if ( v65 == -2 )
              {
                v49 = 2;
              }
              v50 = (struct IDataObject *)*((_QWORD *)this + 14);
              v51 = GlobalAlloc(0x40u, 4uLL);
              v52 = v51;
              if ( v51 )
              {
                *v51 = v49;
                if ( (int)DataObj_SetGlobalWithIndex(v50, v48, v51) < 0 )
                {
                  GlobalFree(v52);
                }
              }
              if ( (unsigned int)DataObj_CanGoAsyncAndStartOpIfSo(*((struct IDataObject **)this + 14)) )
              {
                v53 = word_180824640;
                v54 = (struct IDataObject *)*((_QWORD *)this + 14);
                v55 = GlobalAlloc(0x40u, 4uLL);
                v56 = v55;
                if ( v55 )
                {
                  *v55 = 1;
                  if ( (int)DataObj_SetGlobalWithIndex(v54, v53, v55) < 0 )
                  {
                    GlobalFree(v56);
                  }
                }
              }
              v57 = (struct IUnknown *)*((_QWORD *)this - 1);
              *(_QWORD *)dwProcessId = 0LL;
              if ( (int)IUnknown_ServiceExists(v57, (const struct _GUID *)&SID_SiteWhereCommandsAffectView) >= 0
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
                  v65 == -2);
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)dwProcessId + 16LL))(*(_QWORD *)dwProcessId);
              }
              goto LABEL_134;
            }
            if ( v65 != -1 )
            {
              goto LABEL_134;
            }
            Fire_ExplorerTelemetryFromSiteWithDataObject(*((IUnknown **)this - 1), 12352, v41, v42);
            v43 = v68;
            if ( (v68 & 0x100000) != 0 )
            {
              if ( (unsigned int)DataObj_CanGoAsyncAndStartOpIfSo(*((struct IDataObject **)this + 14))
                && (int)CTLocalAllocPolicy::Alloc(v44, 64, 0x20uLL, (void **)dwProcessId) >= 0 )
              {
                v45 = *(_QWORD *)dwProcessId;
                v60 = CoMarshalInterThreadInterfaceInStream(
                        &IID_IDataObject,
                        *((LPUNKNOWN *)this + 14),
                        *(LPSTREAM **)dwProcessId);
                v4 = v60;
                if ( v60 >= 0 )
                {
                  v46 = (IUnknown *)*((_QWORD *)this - 1);
                  if ( !v46
                    || (v60 = CoMarshalInterThreadInterfaceInStream(&IID_IUnknown, v46, (LPSTREAM *)(v45 + 8)),
                        v4 = v60,
                        v60 >= 0) )
                  {
                    *(_QWORD *)(v45 + 16) = v9;
                    *(_DWORD *)(v45 + 24) = v68;
                    if ( SHCreateThread((LPTHREAD_START_ROUTINE)DeleteItemsThreadProc, (void *)v45, 8u, 0LL) )
                    {
                      goto LABEL_134;
                    }
                    v4 = -2147467259;
                    v60 = -2147467259;
                  }
                }
                SafeReleaseMarshalInterface((struct IStream **)v45);
                SafeReleaseMarshalInterface((struct IStream **)(v45 + 8));
                LocalFree((HLOCAL)v45);
                if ( v4 >= 0 )
                {
                  goto LABEL_134;
                }
              }
              v43 = v68;
            }
            v13 = DeleteItemsInDataObject(v9, v43, *((IUnknown **)this - 1), *((struct IDataObject **)this + 14));
          }
LABEL_19:
          v4 = v13;
          v60 = v13;
          goto LABEL_134;
        }
        Fire_ExplorerTelemetryFromSiteWithDataObject(*((IUnknown **)this - 1), 12384, v41, v42);
        if ( (unsigned int)CDefFolderMenu::_AttributesOfItems((CDefFolderMenu *)((char *)this - 16), 0x40u) )
        {
          v13 = SHLaunchPropSheet(*((IUnknown **)this + 14), v69, (__int128 *)&CLSID_ShellFileDefExt);
          goto LABEL_19;
        }
LABEL_23:
        v4 = -2147467259;
        goto LABEL_133;
      }
    }
    else if ( v65 != -10 && v65 != -7 )
    {
      goto LABEL_134;
    }
    v13 = CDefFolderMenu::_ProcessEditPaste(
            (CDefFolderMenu *)((char *)this - 16),
            *((EdpHelpers **)this + 18),
            v65 == -10);
    goto LABEL_19;
  }
  v17 = *((_DWORD *)this + 42);
  if ( (unsigned __int16)lpVerb >= v17 )
  {
    if ( (unsigned int)(unsigned __int16)lpVerb >= *((_DWORD *)this + 43) )
    {
      goto LABEL_132;
    }
    goto LABEL_68;
  }
  LOWORD(v3) = (_WORD)lpVerb - v18;
  v65 = (unsigned __int16)lpVerb - v18;
LABEL_35:
  memset_0(v75, 0, 0x64uLL);
  cbSize = 104LL;
  if ( a2->cbSize <= 0x68 )
  {
    cbSize = a2->cbSize;
  }
  memcpy_0(&Src, a2, cbSize);
  Src = 104;
  if ( (unsigned __int64)lpVerb >= 0x10000 )
  {
    v3 = v76;
  }
  else
  {
    v3 = (unsigned __int16)v3;
    v76 = (unsigned __int16)v3;
  }
  v21 = v7 == *((_DWORD *)this + 44);
  *(_QWORD *)dwProcessId = *((_QWORD *)this + 23);
  v20 = *(LPSTREAM **)dwProcessId;
  *((_BYTE *)this + 180) = v21;
  v22 = 0;
  v23 = 0;
  v61 = v75[0];
  v24 = v3;
  v25 = 0;
  if ( *(int *)v20 <= 0 )
  {
    goto LABEL_58;
  }
  while ( 1 )
  {
    ItemPtr = DSA_GetItemPtr((HDSA)v20, v25);
    v27 = v61;
    v28 = ItemPtr;
    if ( !*((_DWORD *)ItemPtr + 9) )
    {
      v27 = v61 & 0xFBFFFFFF;
    }
    v75[0] = v27;
    if ( *(_QWORD *)((char *)ItemPtr + 20) == *(_QWORD *)&CLSID_ShellFileDefExt.Data1
      && *(_QWORD *)((char *)ItemPtr + 28) == *(_QWORD *)CLSID_ShellFileDefExt.Data4
      || (v63 = 1, (v27 & 0x4000000) == 0) )
    {
      v63 = 0;
    }
    if ( (v76 & 0xFFFFFFFFFFFF0000uLL) == 0 )
    {
      break;
    }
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
        v23 = v63;
        v4 = v29;
        v60 = v29;
        v24 = 49150LL;
        goto LABEL_59;
      }
      if ( v29 == -2147023673 || v29 == -2147023436 )
      {
        v4 = v29;
        goto LABEL_133;
      }
    }
LABEL_56:
    v20 = *(LPSTREAM **)dwProcessId;
    if ( ++v25 >= **(_DWORD **)dwProcessId )
    {
      v23 = v63;
      v24 = v3;
      goto LABEL_58;
    }
  }
  if ( v3 < *((unsigned int *)ItemPtr + 2) || v3 >= *((unsigned int *)ItemPtr + 3) )
  {
    goto LABEL_56;
  }
  memset_0(v77, 0, 0x68uLL);
  v30 = 104LL;
  if ( Src <= 0x68 )
  {
    v30 = Src;
  }
  memcpy_0(v77, &Src, v30);
  v31 = *v28;
  v78 = (unsigned __int16)(v3 - *((_WORD *)v28 + 4));
  *(_DWORD *)v77 = 104;
  v32 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v31 + 32LL))(v31, v77);
  v23 = v63;
  v4 = v32;
  v60 = v32;
  v22 = v32;
  v24 = v3;
  if ( v4 >= 0 )
  {
    v24 = 49150LL;
LABEL_59:
    if ( v24 != v3 )
    {
      if ( v23 )
      {
        CDefFolderMenu::_AddToRecentDocs((CDefFolderMenu *)((char *)this - 16));
      }
      goto LABEL_134;
    }
LABEL_132:
    v4 = -2147024809;
LABEL_133:
    v60 = v4;
    goto LABEL_134;
  }
LABEL_58:
  v4 = v22;
  v60 = v22;
  if ( v22 >= 0 )
  {
    goto LABEL_59;
  }
LABEL_134:
  if ( v9 && IsWindow(v9) )
  {
    while ( 1 )
    {
      Window = GetParent(v9);
      if ( !Window )
      {
        Window = GetWindow(v9, 4u);
        if ( !Window )
        {
          break;
        }
      }
      v9 = Window;
    }
    GetWindowThreadProcessId(v9, dwProcessId);
    v4 = v60;
    if ( GetCurrentProcessId() == dwProcessId[0] )
    {
      SendNotify((__int64)v9, 0LL, 0xFFFFFFF6, 0LL);
    }
  }
  return (unsigned int)v4;
}
