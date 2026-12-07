/*
 * XREFs of _PnpCtxRegCreateTree
 * Callers:
 *     _CmOpenCommonClassRegKeyWorker
 *     _CmOpenDeviceContainerRegKeyWorker
 *     _CmOpenDeviceInterfaceRegKeyWorker
 *     _CmOpenDevicePanelRegKeyWorker
 *     _CmOpenDeviceRegKeyWorker
 *     _PnpOpenPropertiesKey
 *     DrvDbAcquireDatabaseNodeBaseKey
 *     DrvDbLoadDatabaseNode
 *     DrvDbOpenObjectRegKey
 *     PiDqOpenUserObjectRegKey
 *     PiDrvDbQuerySyncNodesUpdated
 *     PipUpdateDeviceProducts
 * Callees:
 *     _SysCtxRegCreateTree
 */

__int64 __fastcall PnpCtxRegCreateTree(
        __int64 a1,
        void *a2,
        const wchar_t *a3,
        ULONG a4,
        ACCESS_MASK a5,
        void *a6,
        HANDLE *a7,
        ULONG *a8)
{
  __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-28h]

  v9 = 0LL;
  if ( a1 )
  {
    v9 = *(_QWORD *)(a1 + 224);
  }
  return SysCtxRegCreateTree(v9, a2, a3, a4, a5, a6, v11, a7, a8);
}
