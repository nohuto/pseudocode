/*
 * XREFs of ??$?RPEAUIVirtualDesktop@@@_lambda_b81b832159b485d6d1346c15f32bb4cd_@@QEBA?A_PPEAUIVirtualDesktop@@@Z
 * Callers:
 *     ??$AddRefCountWrappers@PEAUIVirtualDesktop@@PEAU1@@@YAJV?$tuple@PEAUIVirtualDesktop@@PEAU1@@std@@PEAV?$tuple@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@V123@@1@@Z
 * Callees:
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop@@@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 *__fastcall _lambda_b81b832159b485d6d1346c15f32bb4cd_::operator()<IVirtualDesktop *>(
        int **a1,
        __int64 *a2,
        __int64 a3)
{
  int *v3; // rax

  v3 = *a1;
  *a2 = 0LL;
  if ( *v3 >= 0 )
  {
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(a2);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=(a2, a3);
    **a1 = 0;
  }
  return a2;
}
