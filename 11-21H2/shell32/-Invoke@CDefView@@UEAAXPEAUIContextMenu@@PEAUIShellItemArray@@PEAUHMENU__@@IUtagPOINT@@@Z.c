/*
 * XREFs of ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z @ 0x18022A460
 * Callers:
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z @ 0x180223ECC (-DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DBF00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ??$SafeRelease@UIContextMenu@@@@YAXPEAPEAUIContextMenu@@@Z @ 0x1800ECA80 (--$SafeRelease@UIContextMenu@@@@YAXPEAPEAUIContextMenu@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x18016381C (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     WPP_SF_D @ 0x18020CF50 (WPP_SF_D.c)
 *     ?DoRename@CDefView@@UEAAJXZ @ 0x180224590 (-DoRename@CDefView@@UEAAJXZ.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1802263EC (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?GetCanonicalVerbNameFromId@CDefView@@AEAAXIPEAUIContextMenu@@PEAGH@Z @ 0x1802267C4 (-GetCanonicalVerbNameFromId@CDefView@@AEAAXIPEAUIContextMenu@@PEAGH@Z.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x18022B964 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x18023163C (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x18023E534 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_OnDefaultCommand@CDefView@@AEAAJXZ @ 0x180240BE8 (-_OnDefaultCommand@CDefView@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CDefView::Invoke(
        CDefView *this,
        struct IContextMenu *a2,
        struct IShellItemArray *a3,
        HMENU a4,
        unsigned int a5,
        POINT a6)
{
  CDefView *v9; // rdi
  char *v10; // r15
  IUnknown *v11; // rbx
  int *v12; // r14
  int v13; // eax
  __int64 v14; // r8
  int v15; // edx
  const struct _GUID *v16; // rdx
  __int64 v17; // rcx
  void (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // rsi
  void (__fastcall *v19)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v20[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct _CMINVOKECOMMANDINFOEX v21; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22[3]; // [rsp+B0h] [rbp-50h] BYREF
  int v23; // [rsp+C8h] [rbp-38h]
  unsigned __int16 v24[80]; // [rsp+CCh] [rbp-34h] BYREF
  __int64 v25; // [rsp+16Ch] [rbp+6Ch]
  int v26; // [rsp+174h] [rbp+74h]
  char v27; // [rsp+178h] [rbp+78h]
  HMENU v28; // [rsp+180h] [rbp+80h]
  unsigned int v29; // [rsp+188h] [rbp+88h]
  __int64 v30; // [rsp+190h] [rbp+90h] BYREF
  int v31; // [rsp+198h] [rbp+98h]
  int v32[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  WCHAR String1[80]; // [rsp+1B0h] [rbp+B0h] BYREF

  v9 = this;
  *((_BYTE *)this + 1033) = 0;
  if ( a5 )
  {
    this = (CDefView *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_8da23611f29132c96d3a7c33686269bb_Traceguids, a5);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_InvokingContextMenu_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v32);
  CDefView::GetCanonicalVerbNameFromId(this, a5, a2, String1);
  v23 = 0;
  v25 = 0LL;
  v26 = 0;
  v27 = 0;
  v24[0] = 0;
  v22[2] = (__int64)&FileExplorerTelemetry::ContextMenuActionDetails::`vftable';
  v28 = a4;
  v29 = a5;
  v30 = 0LL;
  v31 = -1;
  StringCchCopyW((char *)v24, 80LL, (char *)String1);
  v26 = 1;
  v10 = (char *)v9 - 416;
  TelemetryCorrelationVectorServiceProvider::Make(
    v32,
    ((unsigned __int64)v9 - 216) & ((unsigned __int128)-(__int128)((unsigned __int64)v9 - 416) >> 64));
  v11 = *(IUnknown **)v32;
  TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(
    v20,
    *(IUnknown **)v32,
    (IUnknown *)a2,
    ((unsigned __int64)v9 - 216) & -(__int64)(v9 != (CDefView *)416));
  if ( (a5 != GetMenuDefaultItem(a4, 0, 0) || (unsigned int)CDefView::_OnDefaultCommand((CDefView *)((char *)v9 - 416)))
    && a5 )
  {
    if ( a5 - 30977 > 0x1FE )
    {
      v17 = *((_QWORD *)v9 + 103);
      if ( v17 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 312LL))(v17, a5);
    }
    else
    {
      v12 = (int *)&unk_1806548A0;
      while ( (__int64)v12 < (__int64)&unk_1806548C0 )
      {
        v13 = CompareStringOrdinal(String1, -1, *((LPCWCH *)v12 - 1), -1, 1);
        if ( v13 == 2 )
        {
          v15 = *v12;
LABEL_17:
          if ( v15 )
            Fire_ExplorerTelemetryFromSiteWithShellItemArray(v20[0], v15, v14, a3);
          break;
        }
        v12 += 4;
        v15 = 0;
        if ( v13 != 3 )
          goto LABEL_17;
      }
      if ( StrCmpICW(String1, L"rename") )
      {
        v21.cbSize = 104;
        memset_0(&v21.fMask, 0, 0x64uLL);
        v21.hwnd = (HWND)*((_QWORD *)v9 + 27);
        v21.lpVerb = (LPCSTR)(unsigned __int16)(a5 - 30977);
        v21.nShow = 1;
        v21.ptInvoke = a6;
        v21.fMask = 603979776;
        SetICIKeyModifiers(&v21.fMask);
        CDefView::_InvokeContextMenu((CDefView *)((char *)v9 - 416), a2, &v21);
      }
      else
      {
        *((POINT *)v9 + 25) = a6;
        CDefView::DoRename((CDefView *)((char *)v9 - 408), v16);
        *((_DWORD *)v9 + 50) = 0;
        *((_DWORD *)v9 + 51) = 0;
      }
    }
  }
  SafeRelease<IContextMenu>((__int64 *)v9 + 21);
  v22[0] = 0LL;
  v18 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)v9 + 18);
  if ( v18 )
  {
    v19 = **v18;
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(v22);
    v19(v18, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, v22);
    if ( v22[0] )
      (*(void (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v22[0] + 48LL))(v22[0], v10, 1LL);
  }
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(v22);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v20);
  if ( v11 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v11);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
}
