/*
 * XREFs of ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1800B7340
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x1800236F4 (-_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x1800B7540 (-GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@A.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x1800C0510 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x1800C1040 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800C3AF0 (-QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::Invoke(
        CDUIViewFrame *this,
        int a2,
        const struct _GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7)
{
  __int16 v7; // bx
  HRESULT Window; // esi
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v15; // edx
  int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // r8
  void (__fastcall *v19)(struct IUnknown *); // rdx
  struct DirectUI::Element *v20; // rcx
  int v21; // edx
  int v22; // edx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-30h] BYREF
  PWSTR ppszBuf; // [rsp+38h] [rbp-28h] BYREF
  HWND phwnd[2]; // [rsp+40h] [rbp-20h] BYREF

  HIBYTE(v7) = 0;
  if ( a7 )
  {
    *(_OWORD *)&a7->vt = 0LL;
    a7->pRecInfo = 0LL;
  }
  Window = 0;
  if ( a2 <= 207 )
  {
    if ( a2 == 207 )
    {
      *((_DWORD *)this + 67) = 0;
      CDUIViewFrame::_CheckForLayoutChangeOnContentsChange((CDUIViewFrame *)((char *)this - 40));
      if ( !*((_DWORD *)this + 66) )
      {
        *((_DWORD *)this + 64) = 1;
        goto LABEL_10;
      }
      if ( *((_DWORD *)this + 67) )
        goto LABEL_10;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v17,
          &Shell32_DUIFrame_SendContentsChanged_Info,
          v18,
          1u,
          (PEVENT_DATA_DESCRIPTOR)phwnd);
      v19 = DUI_SendContentsChangedToUnknown;
      goto LABEL_27;
    }
    v15 = a2 - 198;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( !v16 )
      {
        if ( !*((_DWORD *)this + 72) )
        {
          Window = IUnknown_GetWindow(*((IUnknown **)this + 7), phwnd);
          if ( Window >= 0 )
          {
            Window = SHGetIDListFromObject(*((IUnknown **)this + 11), &ppidl);
            if ( Window >= 0 )
            {
              Window = GetLayoutDefinitionAllowRedirect(0LL, ppidl, phwnd[0], (char *)this + 136, &ppszBuf);
              if ( Window >= 0 )
              {
                Window = CDUIViewFrame::SetLayoutDefinition(
                           (CDUIViewFrame *)((char *)this - 24),
                           (struct IFrameLayoutDefinition *)ppszBuf);
                (*(void (__fastcall **)(PWSTR))(*(_QWORD *)ppszBuf + 16LL))(ppszBuf);
              }
              CoTaskMemFree(ppidl);
            }
          }
        }
        goto LABEL_10;
      }
      v21 = v16 - 1;
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( !v22 )
        {
          CDUIViewFrame::_CheckForLayoutChangeOnContentsChange((CDUIViewFrame *)((char *)this - 40));
          goto LABEL_10;
        }
        if ( v22 != 4 )
          goto LABEL_9;
        goto LABEL_33;
      }
      v19 = (void (__fastcall *)(struct IUnknown *))DUI_SendSelectionChangedToUnknown;
    }
    else
    {
      v19 = (void (__fastcall *)(struct IUnknown *))DUI_SendCloseBannerToUnknown;
    }
LABEL_39:
    v20 = (struct DirectUI::Element *)*((_QWORD *)this + 10);
    goto LABEL_28;
  }
  v10 = a2 - 212;
  if ( !v10 || (v11 = v10 - 3) == 0 )
  {
LABEL_33:
    Window = CDUIViewFrame::QueryService(
               (CDUIViewFrame *)((char *)this + 8),
               (const struct _GUID *)&SID_PerLayoutPropertyBag,
               &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
               (void **)&ppidl);
    if ( Window >= 0 )
    {
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppidl, L"SettingsChanged", 1);
      (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
    }
    goto LABEL_10;
  }
  v12 = v11 - 2;
  if ( !v12 )
  {
    if ( !*((_DWORD *)this + 66) )
    {
      *((_DWORD *)this + 65) = 1;
      goto LABEL_10;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)this,
        &Shell32_DUIFrame_SendFolderChanged_Info,
        (__int64)a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)phwnd);
    v19 = (void (__fastcall *)(struct IUnknown *))DUI_SendFolderChangedToUnknown;
LABEL_27:
    v20 = (struct DirectUI::Element *)*((_QWORD *)this + 10);
LABEL_28:
    DUI_WalkIUnknownElements(v20, (void (*)(struct IUnknown *, __int64))v19, 0LL);
    goto LABEL_10;
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    if ( v13 != 2 )
    {
LABEL_9:
      Window = -2147352573;
      goto LABEL_10;
    }
    v19 = (void (__fastcall *)(struct IUnknown *))DUI_SendSelectedItemChangedToUnknown;
    goto LABEL_39;
  }
  Window = CDUIViewFrame::QueryService(
             (CDUIViewFrame *)((char *)this + 8),
             (const struct _GUID *)&SID_PerLayoutPropertyBag,
             &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
             (void **)&ppidl);
  if ( Window >= 0 )
  {
    ppszBuf = 0LL;
    if ( a6 && a6->rgvarg )
    {
      Window = VariantToStringAlloc(a6->rgvarg, &ppszBuf);
      if ( Window >= 0 )
      {
        PSPropertyBag_WriteStr((IPropertyBag *)ppidl, L"SearchText", ppszBuf);
        CoTaskMemFree(ppszBuf);
      }
    }
    else
    {
      Window = -2147467259;
    }
    (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
  }
LABEL_10:
  if ( a7 )
  {
    a7->vt = 11;
    LOBYTE(v7) = Window < 0;
    a7->iVal = v7 - 1;
  }
  return (unsigned int)Window;
}
