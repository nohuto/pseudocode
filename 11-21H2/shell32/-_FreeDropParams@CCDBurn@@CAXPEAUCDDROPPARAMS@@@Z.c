/*
 * XREFs of ?_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z @ 0x180204890
 * Callers:
 *     ?Drop@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801FD1B0 (-Drop@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?s_DropThread@CCDBurn@@CAKPEAX@Z @ 0x18020C830 (-s_DropThread@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x18007CCB0 (-Release@CCDBurn@@UEAAKXZ.c)
 */

void __fastcall CCDBurn::_FreeDropParams(struct CDDROPPARAMS *a1)
{
  CCDBurn::Release(*(CCDBurn **)a1);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)a1 + 1);
  operator delete(a1);
}
