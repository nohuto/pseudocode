/*
 * XREFs of ?ReleaseAndGetAddressOf@?$ComPtr@UIBindCtx@@@WRL@Microsoft@@QEAAPEAPEAUIBindCtx@@XZ
 * Callers:
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     SHILAliasTranslate
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IBindCtx>::ReleaseAndGetAddressOf(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(a1);
  return a1;
}
