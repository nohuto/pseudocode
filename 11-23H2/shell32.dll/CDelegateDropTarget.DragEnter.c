/*
 * XREFs of ?DragEnter@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callers:
 *     ?DragEnter@CMenuSFToolbar@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??1?$ComPtr@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ?DADHelper_DragEnter@@YAXPEAUHWND__@@U_POINTL@@PEAUIDataObject@@@Z
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDelegateDropTarget::DragEnter(
        CDelegateDropTarget *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IDataObject *, const IID *const, void **); // rdi
  HWND v10; // rcx
  _BYTE v12[8]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v14[24]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h]

  lpVtbl = a2->lpVtbl;
  v13 = 0LL;
  QueryInterface = lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v13);
  if ( ((int (__fastcall *)(struct IDataObject *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
         &v13) >= 0
    && (Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v14, (const WCHAR **)off_1806E3840),
        v12[0] = 0,
        (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v13 + 80LL))(v13, v15, v12) >= 0)
    && v12[0] )
  {
    v15 = 0LL;
  }
  else if ( *((_QWORD *)this + 2) )
  {
    *a5 = 0;
  }
  else
  {
    *((_QWORD *)this + 2) = a2;
    ((void (__fastcall *)(struct IDataObject *))a2->lpVtbl->AddRef)(a2);
    v10 = (HWND)*((_QWORD *)this + 4);
    *((_DWORD *)this + 12) &= ~1u;
    *((_DWORD *)this + 17) = 0;
    DADHelper_DragEnter(v10, a4, a2);
    *((_DWORD *)this + 26) = 0;
    *((_DWORD *)this + 24) = 0;
    *((_DWORD *)this + 25) = 0;
    *((_DWORD *)this + 19) = 0x7FFFFFFF;
    *((_DWORD *)this + 18) = 0x7FFFFFFF;
    (*(void (__fastcall **)(CDelegateDropTarget *, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this + 64LL))(
      this,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackageView>::~ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackageView>(&v13);
  return 0LL;
}
