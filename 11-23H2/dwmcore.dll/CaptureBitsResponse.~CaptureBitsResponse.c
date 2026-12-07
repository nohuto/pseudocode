/*
 * XREFs of ??1CaptureBitsResponse@@UEAA@XZ
 * Callers:
 *     ??1MagnifierCaptureBitsResponse@@UEAA@XZ
 *     ??1VisualCaptureBitsResponse@@UEAA@XZ
 *     ??_GCaptureBitsResponse@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCD2DBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1COcclusionContext@@QEAA@XZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UIMILRefCount@@@@IEAAKXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

void __fastcall CaptureBitsResponse::~CaptureBitsResponse(CaptureBitsResponse *this)
{
  __int64 *v2; // rdi
  const void *v3; // rcx
  void *v4; // rcx
  volatile signed __int32 *v5; // rcx

  v2 = (__int64 *)((char *)this + 1680);
  *(_QWORD *)this = &CaptureBitsResponse::`vftable';
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 210);
  v3 = (const void *)*((_QWORD *)this + 208);
  if ( v3 )
  {
    UnmapViewOfFile(v3);
  }
  v4 = (void *)*((_QWORD *)this + 207);
  if ( v4 )
  {
    CloseHandle(v4);
  }
  _InterlockedDecrement(&CaptureBitsResponse::s_cOutstandingCaptures);
  wil::com_ptr_t<CD2DBitmap,wil::err_returncode_policy>::~com_ptr_t<CD2DBitmap,wil::err_returncode_policy>(v2);
  COcclusionContext::~COcclusionContext((void **)this + 9);
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)this + 64);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 6);
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 5);
  if ( v5 )
  {
    CMILRefCountBaseT<IMILRefCount>::InternalRelease(v5);
  }
  *(_QWORD *)this = &CResponseItem::`vftable';
}
