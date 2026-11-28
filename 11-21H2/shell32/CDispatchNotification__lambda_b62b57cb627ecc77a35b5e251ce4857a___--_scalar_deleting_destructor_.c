/*
 * XREFs of CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___::_scalar_deleting_destructor_ @ 0x180450F50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

__int64 *__fastcall CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___::_scalar_deleting_destructor_(
        __int64 *a1,
        char a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1 + 5);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1 + 4);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
