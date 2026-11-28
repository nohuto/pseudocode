/*
 * XREFs of ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180102690
 * Callers:
 *     ?InternalCleanup@um_io_ring@ioring_impl@@AEAAJXZ @ 0x1801023F0 (-InternalCleanup@um_io_ring@ioring_impl@@AEAAJXZ.c)
 *     ?Setup@um_io_ring@ioring_impl@@QEAAJW4IORING_VERSION@@UIORING_CREATE_FLAGS@@II@Z @ 0x1801024E4 (-Setup@um_io_ring@ioring_impl@@QEAAJW4IORING_VERSION@@UIORING_CREATE_FLAGS@@II@Z.c)
 *     ?AdjustActivationToken@ExtendedPackagedAppContext@@AEAAJPEAX@Z @ 0x180130E00 (-AdjustActivationToken@ExtendedPackagedAppContext@@AEAAJPEAX@Z.c)
 *     ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z @ 0x18013118C (-CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z.c)
 * Callees:
 *     CloseHandle @ 0x180040CA0 (CloseHandle.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 */

void __fastcall wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        void **a1,
        void *a2)
{
  void *v2; // rbp
  ULONG LastError; // ebx

  v2 = *a1;
  if ( (char *)*a1 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    LastError = GetLastError();
    CloseHandle(v2);
    RtlSetLastWin32Error(LastError);
  }
  *a1 = a2;
}
