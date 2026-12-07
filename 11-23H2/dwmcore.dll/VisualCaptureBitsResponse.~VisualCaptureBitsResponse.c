/*
 * XREFs of ??1VisualCaptureBitsResponse@@UEAA@XZ
 * Callers:
 *     ??_GVisualCaptureBitsResponse@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CaptureBitsResponse@@UEAA@XZ
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 */

void __fastcall VisualCaptureBitsResponse::~VisualCaptureBitsResponse(VisualCaptureBitsResponse *this, void *a2)
{
  wil::details *v3; // rcx

  *(_QWORD *)this = &VisualCaptureBitsResponse::`vftable';
  v3 = (wil::details *)*((_QWORD *)this + 212);
  if ( v3 )
  {
    wil::details::CloseHandle(v3, a2);
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 211);
  CaptureBitsResponse::~CaptureBitsResponse(this);
}
