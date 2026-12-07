/*
 * XREFs of SHDoDragDrop
 * Callers:
 *     ?_BeginDrag@CControlPanelLink@@AEAAJXZ
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     SHDoDragDropWithPreferredEffect
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1DragDrop@FileExplorerTelemetry@@QEAA@XZ
 *     ?_GetDragContentsCF@@YAGXZ
 *     ?_InitDragHelper@@YAHXZ
 *     ?CDropSource_CreateInstance@@YAJPEAPEAUIDropSource@@PEAUIDataObject@@@Z
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z
 *     ?StartActivity@DragDrop@FileExplorerTelemetry@@QEAAXXZ
 *     ?Stop@DragDrop@FileExplorerTelemetry@@QEAAX_NJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IDLData_InitializeClipboardFormats
 *     McTemplateU0q_EtwEventWriteTransfer
 */

HRESULT __stdcall SHDoDragDrop(HWND hwnd, IDataObject *pdata, IDropSource *pdsrc, DWORD dwEffect, DWORD *pdwEffect)
{
  struct IDropSource *v9; // rsi
  unsigned __int8 v10; // bl
  __int16 DragContentsCF; // ax
  struct IDataObjectVtbl *lpVtbl; // rax
  __int64 v13; // rcx
  HRESULT v14; // edi
  struct IDropSource *v16; // [rsp+20h] [rbp-E0h] BYREF
  __int16 v17; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+30h] [rbp-D0h]
  int v19; // [rsp+38h] [rbp-C8h]
  int v20; // [rsp+3Ch] [rbp-C4h]
  int v21; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v22[40]; // [rsp+50h] [rbp-B0h] BYREF

  if ( !pdwEffect || !pdata )
  {
    return -2147024809;
  }
  IDLData_InitializeClipboardFormats();
  v16 = 0LL;
  v9 = 0LL;
  if ( !pdsrc )
  {
    CDropSource_CreateInstance(&v16, pdata);
    pdsrc = v16;
    v9 = v16;
  }
  v10 = 1;
  if ( (unsigned int)_InitDragHelper() )
  {
    *((_QWORD *)g_pdiDragImages + 5) = hwnd;
    DragContentsCF = _GetDragContentsCF();
    v18 = 0LL;
    v20 = -1;
    v17 = DragContentsCF;
    lpVtbl = pdata->lpVtbl;
    v19 = 1;
    v21 = 4;
    if ( ((unsigned int (__fastcall *)(IDataObject *, __int16 *))lpVtbl->QueryGetData)(pdata, &v17) )
    {
      CDragDropHelper::InitializeFromWindow(g_pdiDragImages, hwnd, 0LL, pdata);
    }
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)"DragDrop");
  v22[0] = (volatile signed __int32 *)&FileExplorerTelemetry::DragDrop::`vftable';
  FileExplorerTelemetry::DragDrop::StartActivity((FileExplorerTelemetry::DragDrop *)v22);
  v14 = DoDragDrop(pdata, pdsrc, dwEffect, pdwEffect);
  if ( v9 )
  {
    ((void (__fastcall *)(struct IDropSource *))v9->lpVtbl->Release)(v9);
  }
  if ( v14 == 262400 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McTemplateU0q_EtwEventWriteTransfer(v13, &Shell32_SHDoDragDrop_Drop, *pdwEffect);
    }
  }
  else
  {
    v10 = 0;
  }
  FileExplorerTelemetry::DragDrop::Stop((FileExplorerTelemetry::DragDrop *)v22, v10, v14);
  FileExplorerTelemetry::DragDrop::~DragDrop(v22);
  return v14;
}
