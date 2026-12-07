/*
 * XREFs of ?DxgkpQueryTestInterface@@YAJPEAXIIW4_DXGKTEST_INTERFACE_TYPE@@@Z
 * Callers:
 *     DxgkInternalDeviceIoctl
 * Callees:
 *     ?SysMmQueryTestInterface@@YAJPEAXII@Z
 *     DxgkpIsDrtEnabled
 *     QueryCoreInterface
 */

__int64 __fastcall DxgkpQueryTestInterface(_QWORD *a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int v6; // esi

  v6 = a2;
  if ( !DxgkpIsDrtEnabled((__int64)a1, a2) )
  {
    return 3221225485LL;
  }
  if ( !a4 )
  {
    return QueryCoreInterface(a1, v6, a3);
  }
  if ( a4 != 1 )
  {
    return 3221225485LL;
  }
  return SysMmQueryTestInterface(a1, v6, a3);
}
