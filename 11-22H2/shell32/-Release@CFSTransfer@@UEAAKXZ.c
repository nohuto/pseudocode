/*
 * XREFs of ?Release@CFSTransfer@@UEAAKXZ @ 0x18054D480
 * Callers:
 *     ?Release@CFSTransfer@@W7EAAKXZ @ 0x18017CA60 (-Release@CFSTransfer@@W7EAAKXZ.c)
 *     ?Release@CFSTransfer@@WBA@EAAKXZ @ 0x18017CA80 (-Release@CFSTransfer@@WBA@EAAKXZ.c)
 *     ?Release@CFSTransfer@@WBI@EAAKXZ @ 0x18017CAA0 (-Release@CFSTransfer@@WBI@EAAKXZ.c)
 *     ?Release@CFSTransfer@@WCA@EAAKXZ @ 0x18017CAC0 (-Release@CFSTransfer@@WCA@EAAKXZ.c)
 *     ?Release@CFSTransfer@@WCI@EAAKXZ @ 0x18017CAE0 (-Release@CFSTransfer@@WCI@EAAKXZ.c)
 *     ?Release@CFSTransfer@@WDA@EAAKXZ @ 0x18017CB00 (-Release@CFSTransfer@@WDA@EAAKXZ.c)
 *     ?Release@CFSTransfer@@WDI@EAAKXZ @ 0x18017CB20 (-Release@CFSTransfer@@WDI@EAAKXZ.c)
 *     ?DeleteFileAsynchronously@CFSTransfer@@AEAAJPEBGH@Z @ 0x180549E84 (-DeleteFileAsynchronously@CFSTransfer@@AEAAJPEBGH@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f0f8de8e129237fe4f05e64a1c55d475___::Run @ 0x18054DAF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f0f8de8e129237fe4f05e64a1c55d475___--Run.c)
 *     ?s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180554384 (-s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_ECFSTransfer@@EEAAPEAXI@Z @ 0x1805488E0 (--_ECFSTransfer@@EEAAPEAXI@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EIMFileExplorerAsyncDelete@@@details@wil@@QEAA_NXZ @ 0x180554344 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_EIMFileExplorerAsyncDelete@@@deta.c)
 */

__int64 __fastcall CFSTransfer::Release(CFSTransfer *this)
{
  unsigned int v2; // ebx

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_EIMFileExplorerAsyncDelete>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_EIMFileExplorerAsyncDelete>::GetImpl'::`2'::impl) )
  {
    v2 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  }
  else
  {
    v2 = *((_DWORD *)this + 16) - 1;
    *((_DWORD *)this + 16) = v2;
  }
  if ( !v2 && this )
    CFSTransfer::`vector deleting destructor'(this, 1);
  return v2;
}
