/*
 * XREFs of ??1CComputeScribbleFramebuffer@@UEAA@XZ
 * Callers:
 *     ??_ECComputeScribbleFramebuffer@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VClipPlaneInfoRef@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CComputeScribbleSynchronizer@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?Release@CD3DDevice@@UEAAKXZ
 */

void __fastcall CComputeScribbleFramebuffer::~CComputeScribbleFramebuffer(CComputeScribbleFramebuffer *this)
{
  void *v2; // rdx
  void *v3; // rdi
  CD3DDevice *v4; // rcx

  FastRegion::CRegion::FreeMemory((void **)this + 20);
  FastRegion::CRegion::FreeMemory((void **)this + 10);
  wil::com_ptr_t<ClipPlaneInfoRef,wil::err_returncode_policy>::~com_ptr_t<ClipPlaneInfoRef,wil::err_returncode_policy>((__int64 *)this + 9);
  v3 = (void *)*((_QWORD *)this + 6);
  if ( v3 )
  {
    CComputeScribbleSynchronizer::~CComputeScribbleSynchronizer(*((CComputeScribbleSynchronizer **)this + 6), v2);
    operator delete(v3);
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 5);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 4);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 3);
  v4 = (CD3DDevice *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    CD3DDevice::Release(v4);
  }
}
