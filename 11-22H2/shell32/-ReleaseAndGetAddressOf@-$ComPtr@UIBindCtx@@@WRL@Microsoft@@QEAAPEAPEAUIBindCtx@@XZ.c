/*
 * XREFs of ?ReleaseAndGetAddressOf@?$ComPtr@UIBindCtx@@@WRL@Microsoft@@QEAAPEAPEAUIBindCtx@@XZ @ 0x1800D1F70
 * Callers:
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800251CC (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     SHILAliasTranslate @ 0x1800C6AA0 (SHILAliasTranslate.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IBindCtx>::ReleaseAndGetAddressOf(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(a1);
  return a1;
}
