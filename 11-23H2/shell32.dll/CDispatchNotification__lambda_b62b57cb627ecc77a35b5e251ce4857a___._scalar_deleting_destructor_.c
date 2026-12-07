/*
 * XREFs of CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 *__fastcall CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___::_scalar_deleting_destructor_(
        __int64 *a1,
        char a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1 + 5);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1 + 4);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
