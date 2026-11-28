/*
 * XREFs of ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18009CB80
 * Callers:
 *     <none>
 * Callees:
 *     ?_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z @ 0x180003470 (-_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180003668 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?_AddToRecentDocs@CDefFolderMenu@@AEAAXXZ @ 0x18003BF18 (-_AddToRecentDocs@CDefFolderMenu@@AEAAXXZ.c)
 *     ?GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z @ 0x18003D59C (-GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z.c)
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x18004FC54 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     HDXA_LetHandlerProcessCommandEx @ 0x18009CE74 (HDXA_LetHandlerProcessCommandEx.c)
 *     SHRestricted @ 0x1800C5270 (SHRestricted.c)
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x1800ED548 (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x180226360 (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 *     DeleteItemsInDataObject @ 0x18025F870 (DeleteItemsInDataObject.c)
 *     ?DCMIDMtoDFM@@YAJIPEAI@Z @ 0x1802778A8 (-DCMIDMtoDFM@@YAJIPEAI@Z.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x18027933C (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x180279FEC (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x18027A504 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 *     ?_ProcessLink@CDefFolderMenu@@AEAAJPEAUHWND__@@PEBGK@Z @ 0x18027A70C (-_ProcessLink@CDefFolderMenu@@AEAAJPEAUHWND__@@PEBGK@Z.c)
 *     ?_ProcessRename@CDefFolderMenu@@AEAAJXZ @ 0x18027A768 (-_ProcessRename@CDefFolderMenu@@AEAAJXZ.c)
 *     SHLaunchPropSheet @ 0x180323BBC (SHLaunchPropSheet.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x1805944CC (DataObj_CanGoAsyncAndStartOpIfSo.c)
 *     SendNotify @ 0x1805DF124 (SendNotify.c)
 */

__int64 __fastcall CDefFolderMenu::InvokeCommand(CDefFolderMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int v2; // r10d
  unsigned __int16 v3; // r12
  HRESULT v6; // edi
  unsigned int lpVerb_low; // r14d
  bool v8; // zf
  HWND hwnd; // rax
  HWND v10; // r15
  HWND v11; // rcx
  HWND v12; // r13
  DWORD cbSize; // r13d
  unsigned int v14; // ecx
  unsigned int v15; // eax
  LPCSTR lpVerb; // rdi
  size_t v17; // r8
  void *v18; // rsi
  struct _DSA *v19; // rcx
  int v21; // r13d
  int v22; // eax
  BOOL v23; // eax
  HWND Parent; // rax
  int v25; // eax
  unsigned int i; // ecx
  const unsigned __int16 *AnsiOrUnicodeParam; // r14
  DWORD fMask; // ecx
  IUnknown *v29; // rdx
  struct IDataObject *v30; // rcx
  void *v31; // rcx
  LPSTREAM *v32; // rsi
  IUnknown *v33; // rdx
  __int64 v34; // rdx
  DWORD v35; // eax
  struct IDataObject *v36; // rcx
  struct IDataObject *v37; // rcx
  struct IUnknown *v38; // rcx
  HWND Window; // rax
  unsigned int v40; // [rsp+40h] [rbp-C0h] BYREF
  int v41; // [rsp+48h] [rbp-B8h] BYREF
  DWORD v42; // [rsp+4Ch] [rbp-B4h]
  const unsigned __int16 *v43; // [rsp+50h] [rbp-B0h]
  int v44; // [rsp+58h] [rbp-A8h]
  int v45; // [rsp+5Ch] [rbp-A4h]
  struct _CMINVOKECOMMANDINFO *v46; // [rsp+60h] [rbp-A0h]
  IUnknown *v47; // [rsp+68h] [rbp-98h]
  void *ppvOut; // [rsp+70h] [rbp-90h] BYREF
  DWORD dwProcessId[2]; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 Src[2]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v51[12]; // [rsp+84h] [rbp-7Ch] BYREF
  void *v52; // [rsp+90h] [rbp-70h]
  unsigned __int16 v53[264]; // [rsp+100h] [rbp+0h] BYREF

  v2 = 0;
  v3 = -1;
  v6 = 0;
  lpVerb_low = -1;
  if ( a2->cbSize < 0x60 || (v8 = (a2->fMask & 0x4000) == 0, LODWORD(ppvOut) = 1, v8) )
    LODWORD(ppvOut) = 0;
  hwnd = a2->hwnd;
  if ( hwnd )
  {
    v11 = (HWND)*((_QWORD *)this + 18);
    v10 = a2->hwnd;
  }
  else
  {
    v10 = (HWND)*((_QWORD *)this + 18);
    v11 = v10;
  }
  if ( !v11 )
    *((_QWORD *)this + 18) = hwnd;
  v12 = v10;
  if ( v10 )
  {
    v23 = IsWindow(v10);
    v2 = 0;
    if ( v23 )
    {
      while ( 1 )
      {
        Parent = GetParent(v12);
        if ( !Parent )
        {
          Parent = GetWindow(v12, 4u);
          if ( !Parent )
            break;
        }
        v12 = Parent;
      }
      GetWindowThreadProcessId(v12, dwProcessId);
      if ( GetCurrentProcessId() == dwProcessId[0] )
        SendNotify(v12, 0LL, 4294967287LL);
      v2 = 0;
    }
  }
  cbSize = a2->cbSize;
  if ( a2->cbSize < 0x38 )
    goto LABEL_101;
  if ( *((_DWORD *)this + 32) )
  {
    v25 = CDefFolderMenu::_HandlePartialSelectionInvoke((char *)this - 16, a2, 1LL);
    goto LABEL_42;
  }
  if ( a2->lpVerb < (LPCSTR)0x10000 )
  {
    lpVerb_low = LOWORD(a2->lpVerb);
    v14 = *((_DWORD *)this + 40);
    if ( lpVerb_low < v14 )
    {
      v6 = DCMIDMtoDFM(LOWORD(a2->lpVerb), &v40);
      if ( v6 < 0 )
        goto LABEL_23;
    }
    else
    {
      v15 = *((_DWORD *)this + 41);
      if ( lpVerb_low >= v15 )
      {
        v14 = *((_DWORD *)this + 42);
        if ( lpVerb_low < v14 )
        {
          v3 = lpVerb_low - v15;
          v40 = lpVerb_low - v15;
          goto LABEL_15;
        }
        if ( lpVerb_low >= *((_DWORD *)this + 43) )
          goto LABEL_101;
      }
      v40 = lpVerb_low - v14;
    }
LABEL_50:
    v21 = (int)ppvOut;
LABEL_51:
    if ( (*((_BYTE *)this + 1340) & 0x20) != 0 )
    {
      for ( i = v2; i < 8; ++i )
      {
        if ( v40 == *((_DWORD *)&unk_1806ACB50 + 2 * i) )
          goto LABEL_23;
      }
    }
    AnsiOrUnicodeParam = GetAnsiOrUnicodeParam(v21, (const unsigned __int16 *)a2[1].lpVerb, a2->lpParameters, v53, 260);
    if ( v40 == -5 )
    {
      if ( SHRestricted(REST_NOVIEWCONTEXTMENU) )
        goto LABEL_23;
    }
    else if ( v40 == -4 )
    {
      AnsiOrUnicodeParam = GetAnsiOrUnicodeParam(
                             v21,
                             (const unsigned __int16 *)a2[1].lpParameters,
                             a2->lpDirectory,
                             v53,
                             260);
    }
    fMask = a2->fMask;
    v29 = (IUnknown *)*((_QWORD *)this - 1);
    v44 = *((_DWORD *)this + 38);
    v45 = *((_DWORD *)this + 40);
    v41 = 40;
    v42 = fMask;
    v43 = AnsiOrUnicodeParam;
    v46 = a2;
    v47 = v29;
    if ( (fMask & 0x20000000) != 0 )
    {
      v30 = (struct IDataObject *)*((_QWORD *)this + 14);
      if ( v30 )
      {
        *(_QWORD *)dwProcessId = *(_QWORD *)&a2[1].nShow;
        DataObj_SetBlob(v30, g_cfOFFSETS_Storage, dwProcessId, 8uLL);
        v29 = (IUnknown *)*((_QWORD *)this - 1);
      }
    }
    IUnknown_SetSite(*((IUnknown **)this + 13), v29);
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HWND, _QWORD, int, _QWORD, int *))(**((_QWORD **)this + 13) + 24LL))(
           *((_QWORD *)this + 13),
           *((_QWORD *)this + 17),
           v10,
           *((_QWORD *)this + 14),
           12,
           v40,
           &v41);
    if ( v6 == -2147467263 )
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HWND, _QWORD, int, _QWORD, const unsigned __int16 *))(**((_QWORD **)this + 13) + 24LL))(
             *((_QWORD *)this + 13),
             *((_QWORD *)this + 17),
             v10,
             *((_QWORD *)this + 14),
             2,
             v40,
             AnsiOrUnicodeParam);
    IUnknown_SetSite(*((IUnknown **)this + 13), 0LL);
    if ( v6 != 1 )
      goto LABEL_23;
    v6 = 0;
    if ( *((_QWORD *)this + 14) )
    {
      if ( v40 == -13 )
      {
        v25 = CDefFolderMenu::_ProcessRename((CDefFolderMenu *)((char *)this - 16));
        goto LABEL_42;
      }
      if ( v40 != -10 && v40 != -7 )
      {
        if ( v40 != -5 )
        {
          if ( v40 == -4 )
          {
            v25 = CDefFolderMenu::_ProcessLink(
                    (CDefFolderMenu *)((char *)this - 16),
                    a2->hwnd,
                    AnsiOrUnicodeParam,
                    a2->fMask);
          }
          else
          {
            if ( v40 <= 0xFFFFFFFC )
              goto LABEL_23;
            if ( v40 != -1 )
            {
              v34 = 12322LL;
              if ( v40 != -2 )
                v34 = 12323LL;
              Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), v34);
              v35 = 5;
              if ( v40 == -2 )
                v35 = 2;
              v36 = (struct IDataObject *)*((_QWORD *)this + 14);
              dwProcessId[0] = v35;
              DataObj_SetBlob(v36, (unsigned __int16)word_18075561C, dwProcessId, 4uLL);
              if ( (unsigned int)DataObj_CanGoAsyncAndStartOpIfSo(*((struct IDataObject **)this + 14)) )
              {
                v37 = (struct IDataObject *)*((_QWORD *)this + 14);
                dwProcessId[0] = 1;
                DataObj_SetBlob(v37, (unsigned __int16)word_180755640, dwProcessId, 4uLL);
              }
              v38 = (struct IUnknown *)*((_QWORD *)this - 1);
              ppvOut = 0LL;
              if ( (int)IUnknown_ServiceExists(v38, (const struct _GUID *)&SID_SiteWhereCommandsAffectView) >= 0
                && IUnknown_QueryService(
                     *((IUnknown **)this - 1),
                     &IID_IFolderView,
                     &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
                     &ppvOut) >= 0 )
              {
                (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 200LL))(ppvOut, *((_QWORD *)this + 14));
              }
              OleSetClipboard(*((LPDATAOBJECT *)this + 14));
              if ( ppvOut )
              {
                (*(void (__fastcall **)(void *, bool))(*(_QWORD *)ppvOut + 192LL))(ppvOut, v40 == -2);
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
              }
              goto LABEL_23;
            }
            Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), 12352LL);
            if ( (v42 & 0x100000) != 0
              && (unsigned int)DataObj_CanGoAsyncAndStartOpIfSo(*((struct IDataObject **)this + 14))
              && (int)CTLocalAllocPolicy::Alloc(v31, 64, 0x20uLL, (void **)dwProcessId) >= 0 )
            {
              v32 = *(LPSTREAM **)dwProcessId;
              v6 = CoMarshalInterThreadInterfaceInStream(
                     &IID_IDataObject,
                     *((LPUNKNOWN *)this + 14),
                     *(LPSTREAM **)dwProcessId);
              if ( v6 >= 0 )
              {
                v33 = (IUnknown *)*((_QWORD *)this - 1);
                if ( !v33 || (v6 = CoMarshalInterThreadInterfaceInStream(&IID_IUnknown, v33, v32 + 1), v6 >= 0) )
                {
                  v32[2] = (LPSTREAM)v10;
                  *((_DWORD *)v32 + 6) = v42;
                  if ( SHCreateThread(DeleteItemsThreadProc, v32, 8u, 0LL) )
                    goto LABEL_23;
                }
              }
              SafeReleaseMarshalInterface(v32);
              SafeReleaseMarshalInterface(v32 + 1);
              LocalFree(v32);
            }
            v25 = DeleteItemsInDataObject(v10);
          }
LABEL_42:
          v6 = v25;
          goto LABEL_23;
        }
        Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), 12384LL);
        if ( (unsigned int)CDefFolderMenu::_AttributesOfItems((CDefFolderMenu *)((char *)this - 16), 0x40u) )
        {
          v25 = SHLaunchPropSheet(*((_QWORD *)this + 14), v43, &CLSID_ShellFileDefExt);
          goto LABEL_42;
        }
LABEL_45:
        v6 = -2147467259;
        goto LABEL_23;
      }
    }
    else if ( v40 != -10 && v40 != -7 )
    {
      goto LABEL_23;
    }
    v25 = CDefFolderMenu::_ProcessEditPaste((CDefFolderMenu *)((char *)this - 16), *((HWND *)this + 18), v40 == -10);
    goto LABEL_42;
  }
  if ( (int)SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_180618FF0, &v40) >= 0 )
  {
    if ( (*((_BYTE *)this + 1288) & 2) != 0 )
      goto LABEL_45;
    v6 = DCMIDMtoDFM(v40, &v40);
    goto LABEL_50;
  }
  v21 = (int)ppvOut;
  GetAnsiOrUnicodeParam((int)ppvOut, (const unsigned __int16 *)a2[1].hwnd, a2->lpVerb, Src, 64);
  v40 = -1;
  if ( Src[0] )
  {
    v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HWND, _QWORD, int, unsigned int *, unsigned __int16 *))(**((_QWORD **)this + 13) + 24LL))(
            *((_QWORD *)this + 13),
            *((_QWORD *)this + 17),
            v10,
            *((_QWORD *)this + 14),
            13,
            &v40,
            Src);
    v2 = 0;
    if ( v22 >= 0 )
      goto LABEL_51;
    v3 = v40;
  }
  cbSize = a2->cbSize;
LABEL_15:
  lpVerb = a2->lpVerb;
  memset_0(v51, 0, 0x64uLL);
  v17 = 104LL;
  if ( cbSize <= 0x68 )
    v17 = cbSize;
  memcpy_0(Src, a2, v17);
  *(_DWORD *)Src = 104;
  if ( (unsigned __int64)lpVerb >= 0x10000 )
  {
    v18 = v52;
  }
  else
  {
    v18 = (void *)v3;
    v52 = (void *)v3;
  }
  v19 = (struct _DSA *)*((_QWORD *)this + 23);
  v8 = lpVerb_low == *((_DWORD *)this + 44);
  ppvOut = 0LL;
  *((_BYTE *)this + 180) = v8;
  v6 = HDXA_LetHandlerProcessCommandEx(v19, Src);
  if ( v6 >= 0 )
  {
    if ( ppvOut != v18 )
    {
      if ( dwProcessId[0] )
        CDefFolderMenu::_AddToRecentDocs((CDefFolderMenu *)((char *)this - 16));
      goto LABEL_23;
    }
LABEL_101:
    v6 = -2147024809;
  }
LABEL_23:
  if ( v10 && IsWindow(v10) )
  {
    while ( 1 )
    {
      Window = GetParent(v10);
      if ( !Window )
      {
        Window = GetWindow(v10, 4u);
        if ( !Window )
          break;
      }
      v10 = Window;
    }
    GetWindowThreadProcessId(v10, dwProcessId);
    if ( GetCurrentProcessId() == dwProcessId[0] )
      SendNotify(v10, 0LL, 4294967286LL);
  }
  return (unsigned int)v6;
}
