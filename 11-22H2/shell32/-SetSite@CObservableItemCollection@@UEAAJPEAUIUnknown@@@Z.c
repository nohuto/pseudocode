/*
 * XREFs of ?SetSite@CObservableItemCollection@@UEAAJPEAUIUnknown@@@Z @ 0x1804DF1A0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800E190C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 */

HRESULT __fastcall CObservableItemCollection::SetSite(CObservableItemCollection *this, struct IUnknown *a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)this + 2, (__int64)a2);
  return IUnknown_SetSite(*((IUnknown **)this + 8), a2);
}
