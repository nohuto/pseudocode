/*
 * XREFs of CMultitaskingViewTaskCallback__lambda_6853a53403c5e70a089bec5311ff3126___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 */

void *__fastcall CMultitaskingViewTaskCallback__lambda_6853a53403c5e70a089bec5311ff3126___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  *((_DWORD *)a1 + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)a1 + 3);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
