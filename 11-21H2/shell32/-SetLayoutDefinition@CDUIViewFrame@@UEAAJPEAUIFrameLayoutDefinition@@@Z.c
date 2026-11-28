/*
 * XREFs of ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x1800C0510
 * Callers:
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x1800236F4 (-_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ.c)
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1800B7340 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z @ 0x180058AB8 (-Create@-$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z.c)
 *     DSA_DestroyCallback @ 0x18009DFA8 (DSA_DestroyCallback.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x1800BE930 (-_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z.c)
 *     ?_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z @ 0x1800C01A0 (-_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z.c)
 *     _CalculateHashKey @ 0x1800C04A0 (_CalculateHashKey.c)
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x1800C0B90 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x1800C0EBC (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x1800C1040 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800C11FC (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ @ 0x1800C1264 (-_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x1800C45EC (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ @ 0x1800E9348 (-_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     ?DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800E9F18 (-DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@Di.c)
 *     ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z @ 0x1800EBA34 (-_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z.c)
 *     ?HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z @ 0x1800ECD24 (-HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z.c)
 *     ?_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z @ 0x1800ED154 (-_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
  __int64 v12; // rdx
  __int64 v13; // r8
  HWND Focus; // r13
  BOOL v15; // r15d
  __int64 v16; // rdx
  BOOL v17; // eax
  DirectUI::DUIXmlParser *v18; // r12
  DirectUI::Element *v19; // rbx
  unsigned __int16 v20; // ax
  struct DirectUI::Element *Descendent; // rbx
  HINSTANCE v22; // rcx
  int v23; // r9d
  DirectUI::Element *ListviewHostElement; // r15
  struct _DSA *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r9
  void *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // r8
  IUnknown *v32; // rcx
  DirectUI::Element *v33; // rbx
  unsigned __int16 v34; // ax
  __int64 v35; // r9
  bool v36; // [rsp+31h] [rbp-CFh] BYREF
  BOOL v37; // [rsp+34h] [rbp-CCh]
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  struct DirectUI::Element *v40; // [rsp+48h] [rbp-B8h] BYREF
  struct IUnknown *v41; // [rsp+50h] [rbp-B0h] BYREF
  DirectUI::Element *v42; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v43; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v44[3]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v45[64]; // [rsp+80h] [rbp-80h] BYREF

  if ( *((_DWORD *)this + 78) )
    return 2147500037LL;
  *((_DWORD *)this + 78) = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ExplorerTemplates_ChangeNotify_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v44);
  v5 = 0;
  DisableAnimations();
  SendMessageW(*((HWND *)this + 9), 0xBu, 0LL, 0LL);
  v42 = (DirectUI::Element *)*((_QWORD *)this + 13);
  v43 = 0;
  DirectUI::Element::StartDefer(v42, &v43);
  UIFile = (*(__int64 (__fastcall **)(struct IFrameLayoutDefinition *, struct IUnknown **))(*(_QWORD *)a2 + 24LL))(
             a2,
             &v41);
  if ( UIFile >= 0 )
  {
    UIFile = CDUIViewFrame::_GetUIFile((CDUIViewFrame *)((char *)this - 16), v41, (char **)&pv, &v36);
    if ( UIFile < 0 )
    {
LABEL_46:
      ((void (__fastcall *)(struct IUnknown *))v41->lpVtbl->Release)(v41);
      goto LABEL_47;
    }
    v9 = 0;
    v10 = CalculateHashKey((unsigned __int16 *)pv, 0LL);
    if ( v10 == *((_DWORD *)this + 69) || (*((_BYTE *)this + 296) & 1) != 0 )
    {
      v11 = *((_QWORD *)this + 14);
      if ( v11 && !*((_DWORD *)this + 72) )
      {
        v9 = 1;
        v35 = *((_QWORD *)this + 38);
        if ( !v35 )
          v35 = *((_QWORD *)this - 1);
        CDUIViewFrame::SetShellView(this, v11, *((_QWORD *)this + 15), v35, 0);
      }
      *((_DWORD *)this + 72) = 1;
      CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 16));
LABEL_40:
      if ( v36 )
      {
        EnableAnimations();
        v5 = 1;
      }
      if ( v9 )
      {
        ppvOut = 0LL;
        v32 = (IUnknown *)*((_QWORD *)this + 38);
        if ( !v32 )
          v32 = (IUnknown *)*((_QWORD *)this - 1);
        if ( IUnknown_QueryService(v32, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &ppvOut) >= 0 )
          (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
            ppvOut,
            L"InitializeFrameElements",
            0LL,
            0LL);
        DUI_WalkIUnknownElements(
          *((struct DirectUI::Element **)this + 13),
          (void (*)(struct IUnknown *, __int64))DUI_SendInitializationToUnknown,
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
      if ( *((_DWORD *)this + 46) )
        CDUIViewFrame::_PerformPendingActivate((__int64)this - 16, 0);
LABEL_45:
      CoTaskMemFree(pv);
      goto LABEL_46;
    }
    *((_DWORD *)this + 69) = v10;
    ppvOut = 0LL;
    if ( (**(int (__fastcall ***)(struct IFrameLayoutDefinition *, GUID *, void **))a2)(
           a2,
           &GUID_3b1d2cf7_94bf_4614_ac00_9e72401a9fe0,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
    UIFile = DUI_CreateParserFromString(pv, v12, v13, &v40);
    if ( UIFile < 0 )
    {
LABEL_37:
      CDUIViewFrame::_SetElementProvider((CDUIViewFrame *)((char *)this - 16), (struct IElementClassProvider *)ppvOut);
      v28 = ppvOut;
      ppvOut = 0LL;
      if ( v28 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
      v9 = 1;
      if ( UIFile < 0 )
        goto LABEL_45;
      goto LABEL_40;
    }
    Focus = GetFocus();
    v15 = IsChild(*((HWND *)this + 9), Focus);
    v37 = v15;
    CDUIViewFrame::_DetachElementTree((CDUIViewFrame *)((char *)this - 16));
    DirectUI::Element::DestroyAll(*((DirectUI::Element **)this + 13), 1);
    *((_QWORD *)this + 16) = 0LL;
    SafeRelease<IPropertyBag>((char *)this + 256);
    v16 = *((_QWORD *)this + 26);
    *((_QWORD *)this + 26) = 0LL;
    *((_QWORD *)this + 27) = v16;
    v17 = CDSA_Base<MODULEENTRY>::Create((HDSA *)this + 26);
    v18 = v40;
    if ( v17 )
    {
      UIFile = DirectUI::DUIXmlParser::CreateElement(
                 v40,
                 L"main",
                 *((struct DirectUI::Element **)this + 13),
                 0LL,
                 0LL,
                 &v40);
      if ( UIFile >= 0 )
      {
        v19 = (DirectUI::Element *)*((_QWORD *)this + 13);
        v20 = StrToID(L"FolderLayoutContainer");
        Descendent = DirectUI::Element::FindDescendent(v19, v20);
        if ( Descendent )
        {
          if ( (int)DirectUI::DUIXmlParser::CreateElement(v18, L"FolderLayout", Descendent, 0LL, 0LL, &v40) >= 0 )
            goto LABEL_18;
        }
        else
        {
          v33 = (DirectUI::Element *)*((_QWORD *)this + 13);
          v34 = StrToID(L"FolderLayoutContainerForce");
          Descendent = DirectUI::Element::FindDescendent(v33, v34);
          if ( Descendent )
          {
LABEL_18:
            if ( (int)DirectUI::Element::SetID(Descendent, L"FolderLayoutContainer") >= 0
              && (int)HrLoadString(v22, 0x955Au, v45, v23) >= 0
              && (int)DirectUI::Element::SetAccName(Descendent, v45) >= 0
              && (int)DirectUI::Element::SetAccRole(Descendent, 16) >= 0 )
            {
              DirectUI::Element::SetAccessible(Descendent, 1);
            }
            ListviewHostElement = CDUIViewFrame::_GetListviewHostElement((CDUIViewFrame *)((char *)this - 16));
            if ( ListviewHostElement
              && (int)DirectUI::DUIXmlParser::CreateElement(v18, L"ViewLayout", ListviewHostElement, 0LL, 0LL, &v40) >= 0 )
            {
              DirectUI::Element::SetID(ListviewHostElement, L"ViewLayoutContainer");
            }
            DUI_WalkIUnknownElements(
              Descendent,
              (void (*)(struct IUnknown *, __int64))CDUIViewFrame::_CreateOrSetInnerObject,
              (__int64)this - 16);
            DUI_WalkIUnknownElements(
              *((struct DirectUI::Element **)this + 13),
              (void (*)(struct IUnknown *, __int64))CDUIViewFrame::_CreateOrSetInnerObject,
              (__int64)this - 16);
            v15 = v37;
          }
        }
      }
    }
    else
    {
      UIFile = -2147467259;
    }
    v25 = (struct _DSA *)*((_QWORD *)this + 27);
    if ( v25 )
    {
      DSA_DestroyCallback(v25, (PFNDAENUMCALLBACK)CDUIViewFrame::_ModuleEntryClearCB, 0LL);
      *((_QWORD *)this + 27) = 0LL;
    }
    *((_DWORD *)this + 34) = 1;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))v41->lpVtbl->QueryInterface)(
           v41,
           &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
           v44) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)v44[0] + 24LL))(v44[0], (char *)this + 136);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v44[0] + 16LL))(v44[0]);
    }
    *((_DWORD *)this + 35) = 1;
    CDUIViewFrame::_ProfferToBrowser((CDUIViewFrame *)((char *)this - 16), 1);
    CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 16));
    v26 = *((_QWORD *)this + 14);
    if ( v26 )
    {
      v27 = *((_QWORD *)this + 38);
      if ( !v27 )
        v27 = *((_QWORD *)this - 1);
      CDUIViewFrame::SetShellView(this, v26, *((_QWORD *)this + 15), v27, 0);
    }
    *((_DWORD *)this + 72) = 1;
    if ( v15 && IsChild(*((HWND *)this + 9), Focus) )
      SetFocus(Focus);
    DirectUI::DUIXmlParser::Destroy(v18);
    v5 = 0;
    goto LABEL_37;
  }
LABEL_47:
  if ( *((_DWORD *)this + 70) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v6,
        &Shell32_DUIFrame_SendContentsChanged_Info,
        v8,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v44);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 13),
      (void (*)(struct IUnknown *, __int64))DUI_SendContentsChangedToUnknown,
      0LL);
    *((_DWORD *)this + 73) = 1;
  }
  else if ( *((_DWORD *)this + 71) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v6,
        &Shell32_DUIFrame_SendFolderChanged_Info,
        v8,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v44);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 13),
      (void (*)(struct IUnknown *, __int64))DUI_SendFolderChangedToUnknown,
      0LL);
  }
  *((_QWORD *)this + 35) = 0LL;
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v42);
  SendMessageW(*((HWND *)this + 9), 0xBu, 1uLL, 0LL);
  if ( !v5 )
    EnableAnimations();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v29,
      &ExplorerTemplates_ChangeNotify_Stop,
      v30,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v44);
  *((_DWORD *)this + 78) = 0;
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v42);
  return (unsigned int)UIFile;
}
