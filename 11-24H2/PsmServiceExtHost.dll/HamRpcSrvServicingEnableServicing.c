/*
 * XREFs of HamRpcSrvServicingEnableServicing
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvEnableServicing@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KKPEAPEAPEAXPEAK@Z
 */

__int64 __fastcall HamRpcSrvServicingEnableServicing(
        _RTL_SRWLOCK *a1,
        unsigned __int64 a2,
        int a3,
        void ***a4,
        unsigned int *a5)
{
  *a4 = 0LL;
  *a5 = 0;
  return HamSrvEnableServicing(a1, a2, a3, a4, a5);
}
