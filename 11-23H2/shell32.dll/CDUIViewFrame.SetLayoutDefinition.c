/*
 * XREFs of ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z
 * Callers:
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 * Callees:
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ
 *     ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ
 *     ?_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z
 *     ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z
 *     ?_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z
 *     ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ
 *     ?Create@?$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z
 *     ?DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z
 *     __security_check_cookie
 *     _CalculateHashKey
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_DestroyCallback
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDUIViewFrame::SetLayoutDefinition(
        CDUIViewFrame *this,
        struct IFrameLayoutDefinition *a2,
        __int64 a3)
{
  char v5; // r12
  __int64 v6; // rcx
  int UIFile; // esi
  __int64 v8; // r8
  int v9; // ebx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  HWND Focus; // r13
  BOOL v14; // r15d
  __int64 v15; // rdx
  __int64 v16; // rax
  BOOL v17; // eax
  __int64 v18; // r12
  __int64 v19; // rbx
  unsigned __int16 v20; // ax
  struct DirectUI::Element *Descendent; // rbx
  HINSTANCE v22; // rcx
  __int64 v23; // rdx
  struct DirectUI::Element *ListviewHostElement; // r15
  struct _DSA *v25; // rcx
  IUnknown *v26; // rdx
  IUnknown *v27; // r9
  void *v28; // rcx
  IUnknown *v29; // rcx
  _DWORD *v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // r8
  IUnknown *v34; // rdx
  __int64 v35; // rbx
  unsigned __int16 v36; // ax
  IUnknown *v37; // r9
  bool v38; // [rsp+31h] [rbp-CFh] BYREF
  BOOL v39; // [rsp+34h] [rbp-CCh]
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v42; // [rsp+48h] [rbp-B8h] BYREF
  struct IUnknown *v43; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v44; // [rsp+58h] [rbp-A8h] BYREF
  int v45; // [rsp+60h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR v46; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v47[64]; // [rsp+80h] [rbp-80h] BYREF

  if ( *((_DWORD *)this + 80) )
  {
    return 2147500037LL;
  }
  *((_DWORD *)this + 80) = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &ExplorerTemplates_ChangeNotify_Start, a3, 1u, &v46);
  }
  v5 = 0;
  DisableAnimations();
  SendMessageW(*((HWND *)this + 10), 0xBu, 0LL, 0LL);
  v44 = *((_QWORD *)this + 14);
  v45 = 0;
  DirectUI::Element::StartDefer(v44, (__int64)&v45);
  UIFile = (*(__int64 (__fastcall **)(struct IFrameLayoutDefinition *, struct IUnknown **))(*(_QWORD *)a2 + 24LL))(
             a2,
             &v43);
  if ( UIFile >= 0 )
  {
    UIFile = CDUIViewFrame::_GetUIFile((IUnknown **)this - 2, v43, (char **)&pv, &v38);
    if ( UIFile < 0 )
    {
LABEL_49:
      ((void (__fastcall *)(struct IUnknown *))v43->lpVtbl->Release)(v43);
      goto LABEL_50;
    }
    v9 = 0;
    v10 = CalculateHashKey((unsigned __int16 *)pv, 0LL);
    if ( v10 == *((_DWORD *)this + 71) || (*((_BYTE *)this + 304) & 1) != 0 )
    {
      v34 = (IUnknown *)*((_QWORD *)this + 15);
      if ( v34 && !*((_DWORD *)this + 74) )
      {
        v9 = 1;
        v37 = (IUnknown *)*((_QWORD *)this + 39);
        if ( !v37 )
        {
          v37 = (IUnknown *)*((_QWORD *)this - 1);
        }
        CDUIViewFrame::SetShellView((__int64)this, v34, *((HWND *)this + 16), v37, 0);
      }
      *((_DWORD *)this + 74) = 1;
      CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 16));
LABEL_37:
      if ( v38 )
      {
        EnableAnimations();
        v5 = 1;
      }
      if ( v9 )
      {
        ppvOut = 0LL;
        v29 = (IUnknown *)*((_QWORD *)this + 39);
        if ( !v29 )
        {
          v29 = (IUnknown *)*((_QWORD *)this - 1);
        }
        if ( IUnknown_QueryService(v29, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &ppvOut) >= 0 )
        {
          (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
            ppvOut,
            L"InitializeFrameElements",
            0LL,
            0LL);
        }
        DUI_WalkIUnknownElements(
          *((struct DirectUI::Element **)this + 14),
          (void (__fastcall *)(char *, __int64))DUI_SendInitializationToUnknown,
          0LL);
        if ( ppvOut )
        {
          (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, __int64))(*(_QWORD *)ppvOut + 24LL))(
            ppvOut,
            L"InitializeFrameElements",
            0LL,
            1LL);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
      }
      if ( *((_DWORD *)this + 48) )
      {
        CDUIViewFrame::_PerformPendingActivate((__int64)this - 16, 0);
      }
LABEL_48:
      CoTaskMemFree(pv);
      goto LABEL_49;
    }
    *((_DWORD *)this + 71) = v10;
    ppvOut = 0LL;
    if ( (**(int (__fastcall ***)(struct IFrameLayoutDefinition *, GUID *, void **))a2)(
           a2,
           &GUID_3b1d2cf7_94bf_4614_ac00_9e72401a9fe0,
           &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
    }
    UIFile = DUI_CreateParserFromString((__int64)pv, v11, v12, &v42);
    if ( UIFile < 0 )
    {
LABEL_34:
      CDUIViewFrame::_SetElementProvider((CDUIViewFrame *)((char *)this - 16), (IUnknown *)ppvOut);
      v28 = ppvOut;
      ppvOut = 0LL;
      if ( v28 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
      }
      v9 = 1;
      if ( UIFile < 0 )
      {
        goto LABEL_48;
      }
      goto LABEL_37;
    }
    Focus = GetFocus();
    v14 = IsChild(*((HWND *)this + 10), Focus);
    v39 = v14;
    CDUIViewFrame::_DetachElementTree((CDUIViewFrame *)((char *)this - 16));
    LOBYTE(v15) = 1;
    DirectUI::Element::DestroyAll(*((_QWORD *)this + 14), v15);
    *((_QWORD *)this + 17) = 0LL;
    SafeRelease<IPropertyBag>((__int64 *)this + 33);
    v16 = *((_QWORD *)this + 27);
    *((_QWORD *)this + 27) = 0LL;
    *((_QWORD *)this + 28) = v16;
    v17 = CDSA_Base<MODULEENTRY>::Create((HDSA *)this + 27);
    v18 = v42;
    if ( v17 )
    {
      UIFile = DirectUI::DUIXmlParser::CreateElement(
                 v42,
                 (__int64)L"main",
                 *((_QWORD *)this + 14),
                 0LL,
                 0LL,
                 (__int64)&v42);
      if ( UIFile >= 0 )
      {
        v19 = *((_QWORD *)this + 14);
        v20 = StrToID((__int64)L"FolderLayoutContainer");
        Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v19, v20);
        if ( Descendent )
        {
          if ( (int)DirectUI::DUIXmlParser::CreateElement(
                      v18,
                      (__int64)L"FolderLayout",
                      (__int64)Descendent,
                      0LL,
                      0LL,
                      (__int64)&v42) >= 0 )
          {
            goto LABEL_15;
          }
        }
        else
        {
          v35 = *((_QWORD *)this + 14);
          v36 = StrToID((__int64)L"FolderLayoutContainerForce");
          Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v35, v36);
          if ( Descendent )
          {
LABEL_15:
            if ( (int)DirectUI::Element::SetID((__int64)Descendent, (__int64)L"FolderLayoutContainer") >= 0
              && (int)HrLoadString(v22, 0x955Au, v47) >= 0
              && (int)DirectUI::Element::SetAccName((__int64)Descendent, (__int64)v47) >= 0
              && (int)DirectUI::Element::SetAccRole((__int64)Descendent, 16LL) >= 0 )
            {
              LOBYTE(v23) = 1;
              DirectUI::Element::SetAccessible((__int64)Descendent, v23);
            }
            ListviewHostElement = CDUIViewFrame::_GetListviewHostElement((CDUIViewFrame *)((char *)this - 16));
            if ( ListviewHostElement
              && (int)DirectUI::DUIXmlParser::CreateElement(
                        v18,
                        (__int64)L"ViewLayout",
                        (__int64)ListviewHostElement,
                        0LL,
                        0LL,
                        (__int64)&v42) >= 0 )
            {
              DirectUI::Element::SetID((__int64)ListviewHostElement, (__int64)L"ViewLayoutContainer");
            }
            DUI_WalkIUnknownElements(
              Descendent,
              (void (__fastcall *)(char *, __int64))CDUIViewFrame::_CreateOrSetInnerObject,
              (__int64)this - 16);
            DUI_WalkIUnknownElements(
              *((struct DirectUI::Element **)this + 14),
              (void (__fastcall *)(char *, __int64))CDUIViewFrame::_CreateOrSetInnerObject,
              (__int64)this - 16);
            v14 = v39;
          }
        }
      }
    }
    else
    {
      UIFile = -2147467259;
    }
    v25 = (struct _DSA *)*((_QWORD *)this + 28);
    if ( v25 )
    {
      DSA_DestroyCallback(v25, CDUIViewFrame::_ModuleEntryClearCB, 0LL);
      *((_QWORD *)this + 28) = 0LL;
    }
    *((_DWORD *)this + 36) = 1;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, _EVENT_DATA_DESCRIPTOR *))v43->lpVtbl->QueryInterface)(
           v43,
           &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
           &v46) >= 0 )
    {
      (*(void (__fastcall **)(ULONGLONG, char *))(*(_QWORD *)v46.Ptr + 24LL))(v46.Ptr, (char *)this + 144);
      (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v46.Ptr + 16LL))(v46.Ptr);
    }
    *((_DWORD *)this + 37) = 1;
    CDUIViewFrame::_ProfferToBrowser((CDUIViewFrame *)((char *)this - 16), 1);
    CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 16));
    v26 = (IUnknown *)*((_QWORD *)this + 15);
    if ( v26 )
    {
      v27 = (IUnknown *)*((_QWORD *)this + 39);
      if ( !v27 )
      {
        v27 = (IUnknown *)*((_QWORD *)this - 1);
      }
      CDUIViewFrame::SetShellView((__int64)this, v26, *((HWND *)this + 16), v27, 0);
    }
    *((_DWORD *)this + 74) = 1;
    if ( v14 && IsChild(*((HWND *)this + 10), Focus) )
    {
      SetFocus(Focus);
    }
    DirectUI::DUIXmlParser::Destroy(v18);
    v5 = 0;
    goto LABEL_34;
  }
LABEL_50:
  if ( *((_DWORD *)this + 72) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v6, &Shell32_DUIFrame_SendContentsChanged_Info, v8, 1u, &v46);
    }
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 14),
      (void (__fastcall *)(char *, __int64))DUI_SendContentsChangedToUnknown,
      0LL);
    *((_DWORD *)this + 75) = 1;
    v30 = (_DWORD *)((char *)this + 292);
  }
  else
  {
    v30 = (_DWORD *)((char *)this + 292);
    if ( *((_DWORD *)this + 73) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(v6, &Shell32_DUIFrame_SendFolderChanged_Info, v8, 1u, &v46);
      }
      DUI_WalkIUnknownElements(
        *((struct DirectUI::Element **)this + 14),
        (void (__fastcall *)(char *, __int64))DUI_SendFolderChangedToUnknown,
        0LL);
    }
  }
  *((_DWORD *)this + 72) = 0;
  *v30 = 0;
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v44);
  SendMessageW(*((HWND *)this + 10), 0xBu, 1uLL, 0LL);
  if ( !v5 )
  {
    EnableAnimations();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v31, &ExplorerTemplates_ChangeNotify_Stop, v32, 1u, &v46);
  }
  *((_DWORD *)this + 80) = 0;
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v44);
  return (unsigned int)UIFile;
}
