/*
 * XREFs of wistd::__function::__func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl(void)_::___func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl(void)_
 * Callers:
 *     wistd::__function::__func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl(void)_::_scalar_deleting_destructor_
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 */

void **__fastcall wistd::__function::__func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl_void__::___func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl_void__(
        _QWORD *a1)
{
  void **result; // rax

  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(a1 + 1);
  result = &wistd::__function::__base<bool (unsigned short const *)>::`vftable';
  *a1 = &wistd::__function::__base<bool (unsigned short const *)>::`vftable';
  return result;
}
