/*
 * XREFs of ??_E?$__func@V_lambda_4452cf154a1a1f02e6803266090b61ac_@@$$A6AJK@Z@__function@wistd@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 */

_QWORD *__fastcall wistd::__function::__func<_lambda_4452cf154a1a1f02e6803266090b61ac_,long (unsigned long)>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(a1 + 1);
  *a1 = &wistd::__function::__base<bool (unsigned short const *)>::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)a1);
  }
  return a1;
}
