/*
 * XREFs of ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f___::_scalar_deleting_destructor_(
        __int64 *lpMem,
        char a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(lpMem + 3);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(lpMem);
  }
  return lpMem;
}
