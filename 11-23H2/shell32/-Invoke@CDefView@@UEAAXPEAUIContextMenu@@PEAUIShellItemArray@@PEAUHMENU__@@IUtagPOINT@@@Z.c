/*
 * XREFs of ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z @ 0x18036F7E0
 * Callers:
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z @ 0x18036A4D8 (-DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007F880 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x1801B2404 (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     ?_OnDefaultCommand@CDefView@@AEAAJXZ @ 0x1801B39DE (-_OnDefaultCommand@CDefView@@AEAAJXZ.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1802BBB0C (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1802BE0B0 (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x18032F9B0 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_18032F9B0.c)
 *     ?DoRename@CDefView@@UEAAJXZ @ 0x18036AD30 (-DoRename@CDefView@@UEAAJXZ.c)
 *     ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArray@@W4ContextMenuType@FileExplorerTelemetry@@@Z @ 0x18036C5C4 (-FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArra.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x18037F5F0 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::Invoke(
        CDefView *this,
        struct IContextMenu *a2,
        struct IShellItemArray *a3,
        HMENU a4,
        unsigned int a5,
        POINT a6)
{
  int *v10; // rbx
  int v11; // eax
  int v12; // r14d
  volatile signed __int32 *v13; // rbx
  __int64 v14; // r8
  const struct _GUID *v15; // rdx
  __int64 v16; // rcx
  struct IUnknown *v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct _CMINVOKECOMMANDINFOEX v18; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v19[2]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR String1[80]; // [rsp+C0h] [rbp-40h] BYREF

  *((_DWORD *)this + 263) = 4;
  *((_BYTE *)this + 1049) = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_InvokingContextMenu_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v19);
  CDefView::FireContextMenuTelemetryEvent((__int64)this - 424, (__int64)a4, a5, a2, a3);
  if ( (a5 != GetMenuDefaultItem(a4, 0, 0) || (unsigned int)CDefView::_OnDefaultCommand((CDefView *)((char *)this - 424)))
    && a5 )
  {
    if ( a5 - 30977 > 0x1FE )
    {
      v16 = *((_QWORD *)this + 105);
      if ( v16 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 312LL))(v16, a5);
    }
    else
    {
      v10 = (int *)&unk_1806E0800;
      while ( (__int64)v10 < (__int64)&`CBaseShellFolderViewCB::QueryInterface'::`2'::qit )
      {
        v11 = CompareStringOrdinal(String1, -1, *((LPCWCH *)v10 - 1), -1, 1);
        if ( v11 == 2 )
        {
          v12 = *v10;
LABEL_13:
          if ( v12 )
          {
            TelemetryCorrelationVectorServiceProvider::Make(
              v19,
              (IUnknown *)(((unsigned __int64)this - 224) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 424) >> 64)));
            v13 = v19[0];
            TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(
              v17,
              (IUnknown *)v19[0],
              (IUnknown *)a2,
              ((unsigned __int64)this - 224) & -(__int64)(this != (CDefView *)424));
            Fire_ExplorerTelemetryFromSiteWithShellItemArray(v17[0], v12, v14, a3);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v17);
            if ( v13 )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v13);
          }
          break;
        }
        v10 += 4;
        v12 = 0;
        if ( v11 != 3 )
          goto LABEL_13;
      }
      if ( StrCmpICW(String1, L"rename") )
      {
        v18.cbSize = 104;
        memset_0(&v18.fMask, 0, 0x64uLL);
        v18.hwnd = (HWND)*((_QWORD *)this + 33);
        v18.lpVerb = (LPCSTR)(unsigned __int16)(a5 - 30977);
        v18.nShow = 1;
        v18.ptInvoke = a6;
        v18.fMask = 603979776;
        SetICIKeyModifiers(&v18.fMask);
        CDefView::_InvokeContextMenu((CDefView *)((char *)this - 424), a2, &v18);
      }
      else
      {
        *((POINT *)this + 31) = a6;
        CDefView::DoRename((struct IUnknown **)this - 52, v15);
        *((_DWORD *)this + 62) = 0;
        *((_DWORD *)this + 63) = 0;
      }
    }
  }
  *((_DWORD *)this + 263) = 0;
}
