/*
 * XREFs of WinBioAsyncOpenSession @ 0x1801A78C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WinBioAsyncOpenSession(
        WINBIO_BIOMETRIC_TYPE Factor,
        WINBIO_POOL_TYPE PoolType,
        WINBIO_SESSION_FLAGS Flags,
        WINBIO_UNIT_ID *UnitArray,
        SIZE_T UnitCount,
        GUID *DatabaseId,
        WINBIO_ASYNC_NOTIFICATION_METHOD NotificationMethod,
        HWND TargetWindow,
        UINT MessageCode,
        PWINBIO_ASYNC_COMPLETION_CALLBACK CallbackRoutine,
        PVOID UserData,
        BOOL AsynchronousOpen,
        WINBIO_SESSION_HANDLE *SessionHandle)
{
  return -2147024769;
}
