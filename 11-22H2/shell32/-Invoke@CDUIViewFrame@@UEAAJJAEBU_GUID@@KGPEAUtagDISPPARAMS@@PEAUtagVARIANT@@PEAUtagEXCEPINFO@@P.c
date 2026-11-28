/*
 * XREFs of ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1800330B0
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x1800081D0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180012DF0 (-QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x1800332A4 (-_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ.c)
 *     ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x180033384 (-GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@A.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18003B6D0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
  __int64 v10; // rcx
  __int64 v11; // r8
  void (__fastcall *v12)(char *, __int64); // rdx
  struct DirectUI::Element *v13; // rcx
  int v14; // edx
  int v15; // edx
  int v16; // edx
  int v17; // edx
  int v19; // edx
  int v20; // edx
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
      CDUIViewFrame::_CheckForLayoutChangeOnContentsChange((CDUIViewFrame *)((char *)this - 48));
      if ( *((_DWORD *)this + 66) )
      {
        if ( *((_DWORD *)this + 67) )
          goto LABEL_18;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(v10, &Shell32_DUIFrame_SendContentsChanged_Info, v11, 1LL, phwnd);
        v12 = (void (__fastcall *)(char *, __int64))DUI_SendContentsChangedToUnknown;
        goto LABEL_10;
      }
      *((_DWORD *)this + 64) = 1;
      goto LABEL_18;
    }
    v19 = a2 - 198;
    if ( v19 )
    {
      v20 = v19 - 1;
      if ( !v20 )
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
                           (CDUIViewFrame *)((char *)this - 32),
                           (struct IFrameLayoutDefinition *)ppszBuf);
                (*(void (__fastcall **)(PWSTR))(*(_QWORD *)ppszBuf + 16LL))(ppszBuf);
              }
              CoTaskMemFree(ppidl);
            }
          }
        }
        goto LABEL_18;
      }
      v21 = v20 - 1;
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( !v22 )
        {
          CDUIViewFrame::_CheckForLayoutChangeOnContentsChange((CDUIViewFrame *)((char *)this - 48));
          goto LABEL_18;
        }
        if ( v22 == 4 )
          goto LABEL_33;
LABEL_17:
        Window = -2147352573;
        goto LABEL_18;
      }
      v12 = (void (__fastcall *)(char *, __int64))DUI_SendSelectionChangedToUnknown;
    }
    else
    {
      v12 = (void (__fastcall *)(char *, __int64))DUI_SendCloseBannerToUnknown;
    }
LABEL_39:
    v13 = (struct DirectUI::Element *)*((_QWORD *)this + 10);
    goto LABEL_11;
  }
  v14 = a2 - 212;
  if ( !v14 || (v15 = v14 - 3) == 0 )
  {
LABEL_33:
    Window = CDUIViewFrame::QueryService(
               (IUnknown **)this + 1,
               (const struct _GUID *)&SID_PerLayoutPropertyBag,
               &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
               (void **)&ppidl);
    if ( Window >= 0 )
    {
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppidl, L"SettingsChanged", 1);
      (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
    }
    goto LABEL_18;
  }
  v16 = v15 - 2;
  if ( v16 )
  {
    v17 = v16 - 1;
    if ( !v17 )
    {
      Window = CDUIViewFrame::QueryService(
                 (IUnknown **)this + 1,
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
      goto LABEL_18;
    }
    if ( v17 != 2 )
      goto LABEL_17;
    v12 = (void (__fastcall *)(char *, __int64))DUI_SendSelectedItemChangedToUnknown;
    goto LABEL_39;
  }
  if ( *((_DWORD *)this + 66) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(this, &Shell32_DUIFrame_SendFolderChanged_Info, a3, 1LL, phwnd);
    v12 = (void (__fastcall *)(char *, __int64))DUI_SendFolderChangedToUnknown;
LABEL_10:
    v13 = (struct DirectUI::Element *)*((_QWORD *)this + 10);
LABEL_11:
    DUI_WalkIUnknownElements(v13, v12, 0LL);
    goto LABEL_18;
  }
  *((_DWORD *)this + 65) = 1;
LABEL_18:
  if ( a7 )
  {
    a7->vt = 11;
    LOBYTE(v7) = Window < 0;
    a7->iVal = v7 - 1;
  }
  return (unsigned int)Window;
}
