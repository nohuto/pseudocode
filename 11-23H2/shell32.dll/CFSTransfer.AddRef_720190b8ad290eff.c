/*
 * XREFs of ?AddRef@CFSTransfer@@UEAAKXZ
 * Callers:
 *     ?AddRef@CFSTransfer@@W7EAAKXZ
 *     ?AddRef@CFSTransfer@@WBA@EAAKXZ
 *     ?AddRef@CFSTransfer@@WBI@EAAKXZ
 *     ?AddRef@CFSTransfer@@WCA@EAAKXZ
 *     ?AddRef@CFSTransfer@@WCI@EAAKXZ
 *     ?AddRef@CFSTransfer@@WDA@EAAKXZ
 *     ?AddRef@CFSTransfer@@WDI@EAAKXZ
 *     ?DeleteFileAsynchronously@CFSTransfer@@AEAAJPEBGH@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EIMFileExplorerAsyncDelete@@@details@wil@@QEAA_NXZ
 */

__int64 __fastcall CFSTransfer::AddRef(CFSTransfer *this, __int64 a2, __int64 a3, int *a4)
{
  __int64 result; // rax

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_EIMFileExplorerAsyncDelete>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_EIMFileExplorerAsyncDelete>::GetImpl'::`2'::impl,
         a2,
         a3,
         a4) )
  {
    return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 16);
  }
  result = (unsigned int)(*((_DWORD *)this + 16) + 1);
  *((_DWORD *)this + 16) = result;
  return result;
}
