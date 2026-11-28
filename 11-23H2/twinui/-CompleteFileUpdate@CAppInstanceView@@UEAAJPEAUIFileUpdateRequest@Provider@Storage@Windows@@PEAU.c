/*
 * XREFs of ?CompleteFileUpdate@CAppInstanceView@@UEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAUIBindCtx@@@Z @ 0x1802FA0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802F7190 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802F75D8 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1ShowPickerWindow@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x1802F8FE0 (--1ShowPickerWindow@FilePickerTelemetryDesktop@@QEAA@XZ.c)
 *     ?GetFileExplorerPolicyTelemetryData@@YAAEBUFileExplorerPolicyTelemetryData@@XZ @ 0x1802FC620 (-GetFileExplorerPolicyTelemetryData@@YAAEBUFileExplorerPolicyTelemetryData@@XZ.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z @ 0x1802FEE70 (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?StartActivityWithCorrelationVector@ShowPickerWindow@FilePickerTelemetryDesktop@@QEAAXPEBD_N1II@Z @ 0x1803032A0 (-StartActivityWithCorrelationVector@ShowPickerWindow@FilePickerTelemetryDesktop@@QEAAXPEBD_N1II@.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803034F4 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z @ 0x180304300 (-_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z.c)
 *     McTemplateU0tt_EventWriteTransfer @ 0x180307A0C (McTemplateU0tt_EventWriteTransfer.c)
 *     ??$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Details@WRL@Microsoft@@YAJPEAPEAUIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Z @ 0x180307C94 (--$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CAppInstanceView::CompleteFileUpdate(
        IUnknown **this,
        struct Windows::Storage::Provider::IFileUpdateRequest *a2,
        struct IBindCtx *a3)
{
  const struct FileExplorerPolicyTelemetryData *FileExplorerPolicyTelemetryData; // rbx
  const char *v7; // rdi
  int updated; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  struct IShellItem *v12; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  struct IShellItem *v14; // rcx
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-C8h] BYREF
  struct IShellItem *ppvItem; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  int v20; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  struct IShellItem *v22; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v23[40]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v24[2]; // [rsp+1B0h] [rbp+B0h] BYREF

  TelemetryCorrelationVectorServiceProvider::Increment(
    &pv,
    (unsigned __int64)(this + 4) & ((unsigned __int128)-(__int128)(unsigned __int64)(this - 10) >> 64));
  FileExplorerPolicyTelemetryData = GetFileExplorerPolicyTelemetryData();
  v7 = (const char *)pv;
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v23,
    (__int64)"ShowPickerWindow");
  v23[0] = &FilePickerTelemetryDesktop::ShowPickerWindow::`vftable';
  FilePickerTelemetryDesktop::ShowPickerWindow::StartActivityWithCorrelationVector(
    (FilePickerTelemetryDesktop::ShowPickerWindow *)v23,
    v7,
    *(_BYTE *)FileExplorerPolicyTelemetryData,
    *((_BYTE *)FileExplorerPolicyTelemetryData + 1),
    *((_DWORD *)FileExplorerPolicyTelemetryData + 1),
    *((_DWORD *)FileExplorerPolicyTelemetryData + 2));
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  updated = IUnknown_QueryService(
              *(this - 6),
              &IID_IFilePickerInternal,
              &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
              &ppvOut);
  if ( updated < 0 )
    goto LABEL_28;
  v17 = 0;
  if ( (*(int (__fastcall **)(struct Windows::Storage::Provider::IFileUpdateRequest *, int *))(*(_QWORD *)a2 + 64LL))(
         a2,
         &v20) >= 0
    && v20 == 2
    && (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 96LL))(ppvOut, &v17) >= 0 )
  {
    v11 = v17;
    if ( v17 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &Picker_AppInstanceView_CompleteFileUpdate_UserInputNeeded,
          v17,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v24);
      string = 0LL;
      updated = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ICachedFileUpdaterEventSink>>>(
                  (Microsoft::WRL::WeakRef *)(this + 30),
                  (__int64 *)&string);
      if ( updated >= 0 )
      {
        updated = (*(__int64 (__fastcall **)(HSTRING))(*(_QWORD *)string + 48LL))(string);
        if ( updated >= 0 )
          updated = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 80LL))(ppvOut);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
      goto LABEL_28;
    }
  }
  else
  {
    v11 = v17;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0tt_EventWriteTransfer(v10, v9, v11, a3 != 0LL);
  ppvItem = 0LL;
  if ( !a3 )
    goto LABEL_23;
  string = 0LL;
  updated = (*(__int64 (__fastcall **)(struct Windows::Storage::Provider::IFileUpdateRequest *, HSTRING *))(*(_QWORD *)a2 + 48LL))(
              a2,
              &string);
  if ( updated >= 0 )
  {
    v12 = ppvItem;
    if ( ppvItem )
    {
      ppvItem = 0LL;
      ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12);
    }
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    updated = CAppInstanceView::_CreateDelegateAppItem((IUnknown *)this - 10, StringRawBuffer, a3, &ppvItem);
  }
  if ( string )
    WindowsDeleteString(string);
  if ( updated >= 0 )
  {
LABEL_23:
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    v22 = ppvItem;
    v24[0] = a2;
    updated = Microsoft::WRL::Details::MakeAndInitialize<CFileUpdateResult,IFileUpdateResult,Windows::Storage::Provider::IFileUpdateRequest * &,IShellItem * &>(
                &string,
                v24,
                &v22);
    if ( updated >= 0 )
      updated = (*(__int64 (__fastcall **)(void *, HSTRING))(*(_QWORD *)ppvOut + 88LL))(ppvOut, string);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
  }
  v14 = ppvItem;
  if ( ppvItem )
  {
    ppvItem = 0LL;
    ((void (__fastcall *)(struct IShellItem *))v14->lpVtbl->Release)(v14);
  }
LABEL_28:
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v23,
    (unsigned int)updated);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  FilePickerTelemetryDesktop::ShowPickerWindow::~ShowPickerWindow((FilePickerTelemetryDesktop::ShowPickerWindow *)v23);
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)updated;
}
