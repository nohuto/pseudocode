/*
 * XREFs of DataObj_CanGoAsyncAndStartOpIfSo @ 0x1805944CC
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18009CB80 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x18038F6B8 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804B42E0 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     TransferFileContents @ 0x180529758 (TransferFileContents.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180030460 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x180223728 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 */

__int64 __fastcall DataObj_CanGoAsyncAndStartOpIfSo(struct IDataObject *a1)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  unsigned int v3; // edi
  HRESULT (__stdcall *QueryInterface)(IDataObject *, const IID *const, void **); // rbx
  int v5; // eax
  int v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  lpVtbl = a1->lpVtbl;
  v3 = 0;
  v8 = 0LL;
  QueryInterface = lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v8);
  v5 = ((__int64 (__fastcall *)(struct IDataObject *, GUID *, __int64 *))QueryInterface)(
         a1,
         &GUID_3d8b0590_f691_11d2_8ea9_006097df5bd4,
         &v8);
  if ( v5 < 0 )
  {
    if ( v5 == -2147467262 )
      LOBYTE(v3) = (unsigned int)DataObj_GetDWORD(a1, g_cfAsyncFlag_Storage, 0) == 1;
  }
  else if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 32LL))(v8, &v7) >= 0 && v7 )
  {
    LOBYTE(v3) = (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 40LL))(v8, 0LL) >= 0;
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v8);
  return v3;
}
