/*
 * XREFs of ??1CDirectFlipInfo@@QEAA@XZ
 * Callers:
 *     ??1COverlayContext@@QEAA@XZ
 *     ??_GCDirectFlipInfo@@QEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Reset@CDirectFlipInfo@@QEAAXXZ
 */

void __fastcall CDirectFlipInfo::~CDirectFlipInfo(CDirectFlipInfo *this, __int64 a2, __int64 a3)
{
  std::_Ref_count_base *v4; // rcx

  CDirectFlipInfo::Reset(this, a2, a3);
  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 5);
  if ( v4 )
  {
    std::_Ref_count_base::_Decref(v4);
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 2);
}
