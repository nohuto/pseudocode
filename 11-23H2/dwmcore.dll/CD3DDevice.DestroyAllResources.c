/*
 * XREFs of ?DestroyAllResources@CD3DDevice@@AEAAXXZ
 * Callers:
 *     ??1CD3DDevice@@MEAA@XZ
 *     ?AdvanceFrame@CDeviceManager@@IEAAXXZ
 * Callees:
 *     ?DestroyDeviceResources@CD2DContext@@IEAAJXZ
 *     ?DestroyDeviceResources@CD3DResourceManager@@QEAAXXZ
 *     ?Trim@CD3DDevice@@QEAAXXZ
 */

void __fastcall CD3DDevice::DestroyAllResources(_SLIST_HEADER *this)
{
  CD2DContext::DestroyDeviceResources((CD2DContext *)&this[1]);
  CD3DResourceManager::DestroyDeviceResources(this + 69);
  CD3DDevice::Trim((CD3DDevice *)this);
}
