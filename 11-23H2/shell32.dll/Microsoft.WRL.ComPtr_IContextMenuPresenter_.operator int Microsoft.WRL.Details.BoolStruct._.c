/*
 * XREFs of ??B?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ
 * Callers:
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z
 *     ?ShouldShowMiniMenu@CDefView@@AEAA_NI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IContextMenuPresenter>::operator int Microsoft::WRL::Details::BoolStruct::*(
        _QWORD *a1)
{
  return (unsigned int)(*a1 != 0LL) - 1;
}
