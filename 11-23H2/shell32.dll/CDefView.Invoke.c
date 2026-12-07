/*
 * XREFs of ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z
 * Callers:
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z
 * Callees:
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z
 *     ?_OnDefaultCommand@CDefView@@AEAAJXZ
 *     ?DoRename@CDefView@@UEAAJXZ
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z
 *     ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArray@@W4ContextMenuType@FileExplorerTelemetry@@@Z
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SetICIKeyModifiers@@YAXPEAK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 *     memset_0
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
  volatile signed __int32 *Ptr; // rbx
  __int64 v14; // r8
  const struct _GUID *v15; // rdx
  __int64 v16; // rcx
  struct IUnknown *v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct _CMINVOKECOMMANDINFOEX v18; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR String1[80]; // [rsp+C0h] [rbp-40h] BYREF

  *((_DWORD *)this + 263) = 4;
  *((_BYTE *)this + 1049) = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &Shell32_InvokingContextMenu_Start, (__int64)a3, 1u, &v19);
  }
  CDefView::FireContextMenuTelemetryEvent((__int64)this - 424, (__int64)a4, a5, a2, a3);
  if ( (a5 != GetMenuDefaultItem(a4, 0, 0) || (unsigned int)CDefView::_OnDefaultCommand((CDefView *)((char *)this - 424)))
    && a5 )
  {
    if ( a5 - 30977 > 0x1FE )
    {
      v16 = *((_QWORD *)this + 105);
      if ( v16 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 312LL))(v16, a5);
      }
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
              (volatile signed __int32 **)&v19,
              (IUnknown *)(((unsigned __int64)this - 224) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 424) >> 64)));
            Ptr = (volatile signed __int32 *)v19.Ptr;
            TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(
              v17,
              (IUnknown *)v19.Ptr,
              (IUnknown *)a2,
              (struct IUnknown *)(((unsigned __int64)this - 224) & -(__int64)(this != (CDefView *)424)));
            Fire_ExplorerTelemetryFromSiteWithShellItemArray(v17[0], v12, v14, a3);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v17);
            if ( Ptr )
            {
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(Ptr);
            }
          }
          break;
        }
        v10 += 4;
        v12 = 0;
        if ( v11 != 3 )
        {
          goto LABEL_13;
        }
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
