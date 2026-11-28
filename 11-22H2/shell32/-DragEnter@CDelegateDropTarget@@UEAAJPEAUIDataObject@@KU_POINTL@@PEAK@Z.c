/*
 * XREFs of ?DragEnter@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180698250
 * Callers:
 *     ?DragEnter@CMenuSFToolbar@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18067EB10 (-DragEnter@CMenuSFToolbar@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002E968 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1806430C8 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ??1?$ComPtr@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1806980C0 (--1-$ComPtr@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?DADHelper_DragEnter@@YAXPEAUHWND__@@U_POINTL@@PEAUIDataObject@@@Z @ 0x180698108 (-DADHelper_DragEnter@@YAXPEAUHWND__@@U_POINTL@@PEAUIDataObject@@@Z.c)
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
  unsigned int v10; // r8d
  HWND v11; // rcx
  _BYTE v13[8]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v15[24]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-18h]

  lpVtbl = a2->lpVtbl;
  v14 = 0LL;
  QueryInterface = lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v14);
  if ( ((int (__fastcall *)(struct IDataObject *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
         &v14) >= 0
    && (Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v15, (const WCHAR **)off_1806E3700, v10),
        v13[0] = 0,
        (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v14 + 80LL))(v14, v16, v13) >= 0)
    && v13[0] )
  {
    v16 = 0LL;
  }
  else if ( *((_QWORD *)this + 2) )
  {
    *a5 = 0;
  }
  else
  {
    *((_QWORD *)this + 2) = a2;
    ((void (__fastcall *)(struct IDataObject *))a2->lpVtbl->AddRef)(a2);
    v11 = (HWND)*((_QWORD *)this + 4);
    *((_DWORD *)this + 12) &= ~1u;
    *((_DWORD *)this + 17) = 0;
    DADHelper_DragEnter(v11, a4, a2);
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
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackageView>::~ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackageView>(&v14);
  return 0LL;
}
