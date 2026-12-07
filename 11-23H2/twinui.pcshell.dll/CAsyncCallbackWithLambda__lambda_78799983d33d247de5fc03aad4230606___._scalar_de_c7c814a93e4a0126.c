/*
 * XREFs of CAsyncCallbackWithLambda__lambda_78799983d33d247de5fc03aad4230606___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIImmersiveComponentCreator@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 *__fastcall CAsyncCallbackWithLambda__lambda_78799983d33d247de5fc03aad4230606___::_scalar_deleting_destructor_(
        __int64 *a1,
        char a2)
{
  void *v4; // rcx

  wil::com_ptr_t<IImmersiveComponentCreator,wil::err_exception_policy>::~com_ptr_t<IImmersiveComponentCreator,wil::err_exception_policy>(a1 + 7);
  v4 = (void *)a1[6];
  if ( v4 )
  {
    DeleteObject(v4);
  }
  *((_DWORD *)a1 + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(a1 + 4);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
