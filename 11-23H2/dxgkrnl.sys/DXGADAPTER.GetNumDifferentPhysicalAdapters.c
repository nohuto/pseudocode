/*
 * XREFs of ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 * Callers:
 *     ?CheckMcdmDdiSubmission@DXGADAPTER@@AEAAJXZ
 *     ?CreateDriverAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAU_DXGK_ALLOCATIONINFO@@PEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAPEAX5PEAXPEBU_D3DKM_CREATESTANDARDALLOCATION@@HPEAU_D3DKMT_CREATESTANDARDALLOCATION@@@Z
 *     ?DestroyPhysicalAdapterData@DXGADAPTER@@QEAAXXZ
 *     ?DisableAllPrimaries@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?Initialize@ADAPTER_RENDER@@QEAAJXZ
 *     DxgkEscape
 * Callees:
 *     <none>
 */

__int64 __fastcall DXGADAPTER::GetNumDifferentPhysicalAdapters(DXGADAPTER *this)
{
  if ( *((int *)this + 638) < 0x2000 )
  {
    return 1LL;
  }
  else
  {
    return *((unsigned int *)this + 72);
  }
}
