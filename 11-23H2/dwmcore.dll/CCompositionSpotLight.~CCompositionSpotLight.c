/*
 * XREFs of ??1CCompositionSpotLight@@UEAA@XZ
 * Callers:
 *     ??_GCCompositionSpotLight@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CCompositionLight@@UEAA@XZ
 */

void __fastcall CCompositionSpotLight::~CCompositionSpotLight(CCompositionSpotLight *this)
{
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 264);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 32);
  CCompositionLight::~CCompositionLight(this);
}
