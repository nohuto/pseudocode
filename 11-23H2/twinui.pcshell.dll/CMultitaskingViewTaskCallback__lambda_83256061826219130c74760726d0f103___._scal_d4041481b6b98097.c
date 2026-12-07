/*
 * XREFs of CMultitaskingViewTaskCallback__lambda_83256061826219130c74760726d0f103___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 */

_QWORD *__fastcall CMultitaskingViewTaskCallback__lambda_83256061826219130c74760726d0f103___::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  std::_Ref_count_base *v4; // rcx

  v4 = (std::_Ref_count_base *)a1[7];
  if ( v4 )
  {
    std::_Ref_count_base::_Decref(v4);
  }
  *((_DWORD *)a1 + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(a1 + 3);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
