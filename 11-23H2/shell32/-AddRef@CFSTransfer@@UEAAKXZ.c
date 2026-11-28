/*
 * XREFs of ?AddRef@CFSTransfer@@UEAAKXZ @ 0x180548080
 * Callers:
 *     ?AddRef@CFSTransfer@@W7EAAKXZ @ 0x18017CD10 (-AddRef@CFSTransfer@@W7EAAKXZ.c)
 *     ?AddRef@CFSTransfer@@WBA@EAAKXZ @ 0x18017CD30 (-AddRef@CFSTransfer@@WBA@EAAKXZ.c)
 *     ?AddRef@CFSTransfer@@WBI@EAAKXZ @ 0x18017CD50 (-AddRef@CFSTransfer@@WBI@EAAKXZ.c)
 *     ?AddRef@CFSTransfer@@WCA@EAAKXZ @ 0x18017CD70 (-AddRef@CFSTransfer@@WCA@EAAKXZ.c)
 *     ?AddRef@CFSTransfer@@WCI@EAAKXZ @ 0x18017CD90 (-AddRef@CFSTransfer@@WCI@EAAKXZ.c)
 *     ?AddRef@CFSTransfer@@WDA@EAAKXZ @ 0x18017CDB0 (-AddRef@CFSTransfer@@WDA@EAAKXZ.c)
 *     ?AddRef@CFSTransfer@@WDI@EAAKXZ @ 0x18017CDD0 (-AddRef@CFSTransfer@@WDI@EAAKXZ.c)
 *     ?DeleteFileAsynchronously@CFSTransfer@@AEAAJPEBGH@Z @ 0x1805495A4 (-DeleteFileAsynchronously@CFSTransfer@@AEAAJPEBGH@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EIMFileExplorerAsyncDelete@@@details@wil@@QEAA_NXZ @ 0x180553A64 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_EIMFileExplorerAsyncDelete@@@deta.c)
 */

__int64 __fastcall CFSTransfer::AddRef(CFSTransfer *this)
{
  __int64 result; // rax

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_EIMFileExplorerAsyncDelete>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_EIMFileExplorerAsyncDelete>::GetImpl'::`2'::impl) )
    return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 16);
  result = (unsigned int)(*((_DWORD *)this + 16) + 1);
  *((_DWORD *)this + 16) = result;
  return result;
}
