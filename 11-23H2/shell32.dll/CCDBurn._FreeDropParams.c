/*
 * XREFs of ?_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z
 * Callers:
 *     ?Drop@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?s_DropThread@CCDBurn@@CAKPEAX@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CCDBurn@@UEAAKXZ
 */

void __fastcall CCDBurn::_FreeDropParams(struct CDDROPPARAMS *a1)
{
  CCDBurn::Release(*(CCDBurn **)a1);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)a1 + 1);
  operator delete(a1);
}
