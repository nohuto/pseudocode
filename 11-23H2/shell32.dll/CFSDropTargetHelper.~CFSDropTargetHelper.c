/*
 * XREFs of ??1CFSDropTargetHelper@@QEAA@XZ
 * Callers:
 *     ??_GCFSDropTargetHelper@@QEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z
 *     ??$SafeRelease@UIFolderView2@@@@YAXPEAPEAUIFolderView2@@@Z
 *     ??$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CFSDropTargetHelper::~CFSDropTargetHelper(CFSDropTargetHelper *this)
{
  __int64 v2; // rcx

  SafeRelease<IShellFolder2>((__int64 *)this + 10);
  SafeRelease<IFolderView2>((__int64 *)this + 9);
  SafeRelease<IDataObject>((__int64 *)this + 8);
  SafeRelease<IUnknown>((__int64 *)this + 11);
  v2 = *((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CoTaskMemFree(*(LPVOID *)this);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 15);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 14);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 13);
}
