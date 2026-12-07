/*
 * XREFs of ?Release@CFSTransfer@@UEAAKXZ
 * Callers:
 *     ?DeleteFileAsynchronously@CFSTransfer@@AEAAJPEBGH@Z
 *     ?Release@CFSTransfer@@W7EAAKXZ
 *     ?Release@CFSTransfer@@WBA@EAAKXZ
 *     ?Release@CFSTransfer@@WBI@EAAKXZ
 *     ?Release@CFSTransfer@@WCA@EAAKXZ
 *     ?Release@CFSTransfer@@WCI@EAAKXZ
 *     ?Release@CFSTransfer@@WDA@EAAKXZ
 *     ?Release@CFSTransfer@@WDI@EAAKXZ
 *     ?s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f0f8de8e129237fe4f05e64a1c55d475___::Run
 * Callees:
 *     ??_ECFSTransfer@@EEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EIMFileExplorerAsyncDelete@@@details@wil@@QEAA_NXZ
 */

__int64 __fastcall CFSTransfer::Release(CFSTransfer *this, __int64 a2, __int64 a3, int *a4)
{
  unsigned int v5; // ebx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_EIMFileExplorerAsyncDelete>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_EIMFileExplorerAsyncDelete>::GetImpl'::`2'::impl,
         a2,
         a3,
         a4) )
  {
    v5 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  }
  else
  {
    v5 = *((_DWORD *)this + 16) - 1;
    *((_DWORD *)this + 16) = v5;
  }
  if ( !v5 && this )
  {
    CFSTransfer::`vector deleting destructor'(this, 1);
  }
  return v5;
}
