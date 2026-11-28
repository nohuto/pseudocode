/*
 * XREFs of ??B?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x180220934
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180239A94 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IContextMenuPresenter>::operator int Microsoft::WRL::Details::BoolStruct::*(
        _QWORD *a1)
{
  return (unsigned int)(*a1 != 0LL) - 1;
}
