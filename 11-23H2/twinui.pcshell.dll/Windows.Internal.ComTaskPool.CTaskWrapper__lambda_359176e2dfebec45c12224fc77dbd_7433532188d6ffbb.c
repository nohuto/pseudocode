/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_359176e2dfebec45c12224fc77dbd0e0___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 */

volatile int **__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_359176e2dfebec45c12224fc77dbd0e0___::_scalar_deleting_destructor_(
        volatile int **a1,
        char a2)
{
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(a1 + 3);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
