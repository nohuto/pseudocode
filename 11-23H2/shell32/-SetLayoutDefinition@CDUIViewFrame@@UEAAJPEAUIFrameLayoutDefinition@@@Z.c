/*
 * XREFs of ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18002B0D0
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18001C280 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x18001C474 (-_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x18001786C (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x18001ABB0 (-_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z.c)
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x18001AE84 (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x18001B010 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x18002A090 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18002AAB0 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     _CalculateHashKey @ 0x18002B754 (_CalculateHashKey.c)
 *     ?_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z @ 0x18002BB38 (-_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z.c)
 *     ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ @ 0x18002BF0C (-_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ @ 0x18002C448 (-_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     ?Create@?$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z @ 0x1800303E0 (-Create@-$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z.c)
 *     ?_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z @ 0x180035FBC (-_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z.c)
 *     ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z @ 0x18003633C (-_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z.c)
 *     ?HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z @ 0x1800460F4 (-HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z.c)
 *     ?DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180069B18 (-DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@Di.c)
 *     DSA_DestroyCallback @ 0x18007A7B8 (DSA_DestroyCallback.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
  __int64 v15; // rax
  int v16; // eax
  DirectUI::DUIXmlParser *v17; // r12
  DirectUI::Element *v18; // rbx
  unsigned __int16 v19; // ax
  struct DirectUI::Element *Descendent; // rbx
  HINSTANCE v21; // rcx
  int v22; // r9d
  DirectUI::Element *ListviewHostElement; // r15
  struct _DSA *v24; // rcx
  IUnknown *v25; // rdx
  IUnknown *v26; // r9
  void *v27; // rcx
  IUnknown *v28; // rcx
  _DWORD *v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // r8
  IUnknown *v33; // rdx
  DirectUI::Element *v34; // rbx
  unsigned __int16 v35; // ax
  IUnknown *v36; // r9
  bool v37; // [rsp+31h] [rbp-CFh] BYREF
  BOOL v38; // [rsp+34h] [rbp-CCh]
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  struct DirectUI::Element *v41; // [rsp+48h] [rbp-B8h] BYREF
  struct IUnknown *v42; // [rsp+50h] [rbp-B0h] BYREF
  DirectUI::Element *v43; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v44; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v45[3]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v46[64]; // [rsp+80h] [rbp-80h] BYREF

  if ( *((_DWORD *)this + 80) )
    return 2147500037LL;
  *((_DWORD *)this + 80) = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, &ExplorerTemplates_ChangeNotify_Start, a3, 1LL);
  v5 = 0;
  DisableAnimations();
  SendMessageW(*((HWND *)this + 10), 0xBu, 0LL, 0LL);
  v43 = (DirectUI::Element *)*((_QWORD *)this + 14);
  v44 = 0;
  DirectUI::Element::StartDefer(v43, &v44);
  UIFile = (*(__int64 (__fastcall **)(struct IFrameLayoutDefinition *, struct IUnknown **))(*(_QWORD *)a2 + 24LL))(
             a2,
             &v42);
  if ( UIFile >= 0 )
  {
    UIFile = CDUIViewFrame::_GetUIFile((CDUIViewFrame *)((char *)this - 16), v42, (unsigned __int16 **)&pv, &v37);
    if ( UIFile < 0 )
    {
LABEL_49:
      ((void (__fastcall *)(struct IUnknown *))v42->lpVtbl->Release)(v42);
      goto LABEL_50;
    }
    v9 = 0;
    v10 = CalculateHashKey(pv, 0LL);
    if ( v10 == *((_DWORD *)this + 71) || (*((_BYTE *)this + 304) & 1) != 0 )
    {
      v33 = (IUnknown *)*((_QWORD *)this + 15);
      if ( v33 && !*((_DWORD *)this + 74) )
      {
        v9 = 1;
        v36 = (IUnknown *)*((_QWORD *)this + 39);
        if ( !v36 )
          v36 = (IUnknown *)*((_QWORD *)this - 1);
        CDUIViewFrame::SetShellView((__int64)this, v33, *((HWND *)this + 16), v36, 0);
      }
      *((_DWORD *)this + 74) = 1;
      CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 16));
LABEL_37:
      if ( v37 )
      {
        EnableAnimations();
        v5 = 1;
      }
      if ( v9 )
      {
        ppvOut = 0LL;
        v28 = (IUnknown *)*((_QWORD *)this + 39);
        if ( !v28 )
          v28 = (IUnknown *)*((_QWORD *)this - 1);
        if ( IUnknown_QueryService(v28, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &ppvOut) >= 0 )
          (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
            ppvOut,
            L"InitializeFrameElements",
            0LL,
            0LL);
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
        CDUIViewFrame::_PerformPendingActivate((__int64)this - 16, 0);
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
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
    UIFile = DUI_CreateParserFromString(pv, v11, v12, &v41);
    if ( UIFile < 0 )
    {
LABEL_34:
      CDUIViewFrame::_SetElementProvider((CDUIViewFrame *)((char *)this - 16), (struct IElementClassProvider *)ppvOut);
      v27 = ppvOut;
      ppvOut = 0LL;
      if ( v27 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
      v9 = 1;
      if ( UIFile < 0 )
        goto LABEL_48;
      goto LABEL_37;
    }
    Focus = GetFocus();
    v14 = IsChild(*((HWND *)this + 10), Focus);
    v38 = v14;
    CDUIViewFrame::_DetachElementTree((CDUIViewFrame *)((char *)this - 16));
    DirectUI::Element::DestroyAll(*((DirectUI::Element **)this + 14), 1);
    *((_QWORD *)this + 17) = 0LL;
    SafeRelease<IPropertyBag>((__int64 *)this + 33);
    v15 = *((_QWORD *)this + 27);
    *((_QWORD *)this + 27) = 0LL;
    *((_QWORD *)this + 28) = v15;
    v16 = CDSA_Base<MODULEENTRY>::Create();
    v17 = v41;
    if ( v16 )
    {
      UIFile = DirectUI::DUIXmlParser::CreateElement(
                 v41,
                 L"main",
                 *((struct DirectUI::Element **)this + 14),
                 0LL,
                 0LL,
                 &v41);
      if ( UIFile >= 0 )
      {
        v18 = (DirectUI::Element *)*((_QWORD *)this + 14);
        v19 = StrToID(L"FolderLayoutContainer");
        Descendent = DirectUI::Element::FindDescendent(v18, v19);
        if ( Descendent )
        {
          if ( (int)DirectUI::DUIXmlParser::CreateElement(v17, L"FolderLayout", Descendent, 0LL, 0LL, &v41) >= 0 )
            goto LABEL_15;
        }
        else
        {
          v34 = (DirectUI::Element *)*((_QWORD *)this + 14);
          v35 = StrToID(L"FolderLayoutContainerForce");
          Descendent = DirectUI::Element::FindDescendent(v34, v35);
          if ( Descendent )
          {
LABEL_15:
            if ( (int)DirectUI::Element::SetID(Descendent, L"FolderLayoutContainer") >= 0
              && (int)HrLoadString(v21, 0x955Au, v46, v22) >= 0
              && (int)DirectUI::Element::SetAccName(Descendent, v46) >= 0
              && (int)DirectUI::Element::SetAccRole(Descendent, 16) >= 0 )
            {
              DirectUI::Element::SetAccessible(Descendent, 1);
            }
            ListviewHostElement = CDUIViewFrame::_GetListviewHostElement((CDUIViewFrame *)((char *)this - 16));
            if ( ListviewHostElement
              && (int)DirectUI::DUIXmlParser::CreateElement(v17, L"ViewLayout", ListviewHostElement, 0LL, 0LL, &v41) >= 0 )
            {
              DirectUI::Element::SetID(ListviewHostElement, L"ViewLayoutContainer");
            }
            DUI_WalkIUnknownElements(
              Descendent,
              (void (__fastcall *)(char *, __int64))CDUIViewFrame::_CreateOrSetInnerObject,
              (__int64)this - 16);
            DUI_WalkIUnknownElements(
              *((struct DirectUI::Element **)this + 14),
              (void (__fastcall *)(char *, __int64))CDUIViewFrame::_CreateOrSetInnerObject,
              (__int64)this - 16);
            v14 = v38;
          }
        }
      }
    }
    else
    {
      UIFile = -2147467259;
    }
    v24 = (struct _DSA *)*((_QWORD *)this + 28);
    if ( v24 )
    {
      DSA_DestroyCallback(v24, CDUIViewFrame::_ModuleEntryClearCB, 0LL);
      *((_QWORD *)this + 28) = 0LL;
    }
    *((_DWORD *)this + 36) = 1;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))v42->lpVtbl->QueryInterface)(
           v42,
           &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
           v45) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)v45[0] + 24LL))(v45[0], (char *)this + 144);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v45[0] + 16LL))(v45[0]);
    }
    *((_DWORD *)this + 37) = 1;
    CDUIViewFrame::_ProfferToBrowser((CDUIViewFrame *)((char *)this - 16), 1);
    CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 16));
    v25 = (IUnknown *)*((_QWORD *)this + 15);
    if ( v25 )
    {
      v26 = (IUnknown *)*((_QWORD *)this + 39);
      if ( !v26 )
        v26 = (IUnknown *)*((_QWORD *)this - 1);
      CDUIViewFrame::SetShellView((__int64)this, v25, *((HWND *)this + 16), v26, 0);
    }
    *((_DWORD *)this + 74) = 1;
    if ( v14 && IsChild(*((HWND *)this + 10), Focus) )
      SetFocus(Focus);
    DirectUI::DUIXmlParser::Destroy(v17);
    v5 = 0;
    goto LABEL_34;
  }
LABEL_50:
  if ( *((_DWORD *)this + 72) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v6, &Shell32_DUIFrame_SendContentsChanged_Info, v8, 1LL);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 14),
      (void (__fastcall *)(char *, __int64))DUI_SendContentsChangedToUnknown,
      0LL);
    *((_DWORD *)this + 75) = 1;
    v29 = (_DWORD *)((char *)this + 292);
  }
  else
  {
    v29 = (_DWORD *)((char *)this + 292);
    if ( *((_DWORD *)this + 73) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(v6, &Shell32_DUIFrame_SendFolderChanged_Info, v8, 1LL);
      DUI_WalkIUnknownElements(
        *((struct DirectUI::Element **)this + 14),
        (void (__fastcall *)(char *, __int64))DUI_SendFolderChangedToUnknown,
        0LL);
    }
  }
  *((_DWORD *)this + 72) = 0;
  *v29 = 0;
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v43);
  SendMessageW(*((HWND *)this + 10), 0xBu, 1uLL, 0LL);
  if ( !v5 )
    EnableAnimations();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v30, &ExplorerTemplates_ChangeNotify_Stop, v31, 1LL);
  *((_DWORD *)this + 80) = 0;
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v43);
  return (unsigned int)UIFile;
}
