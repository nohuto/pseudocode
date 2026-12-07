/*
 * XREFs of SHDuplicateHandle
 * Callers:
 *     ?_HandleFirstCopyCallback@CFSTransfer@@AEAAJPEAX0@Z
 *     ?CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?GetFileHandle@CFSItemResources@@UEAAJPEAPEAX@Z
 *     ?InitializeResources@CFSItemResources@@QEAAJPEBGPEAXPEAUIShellItem@@@Z
 *     ?s_CreateInstance@CHandleStream@@SAJPEAXW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z
 *     NotifyLinkTrackingServiceOfMove
 * Callees:
 *     ResultFromKnownLastError
 */

__int64 __fastcall SHDuplicateHandle(HANDLE hSourceHandle, LPHANDLE lpTargetHandle)
{
  unsigned int v4; // ebx
  HANDLE CurrentProcess; // rax

  *lpTargetHandle = (HANDLE)-1LL;
  v4 = -2147024809;
  if ( hSourceHandle != (HANDLE)-1LL )
  {
    CurrentProcess = GetCurrentProcess();
    v4 = 0;
    if ( !DuplicateHandle(CurrentProcess, hSourceHandle, CurrentProcess, lpTargetHandle, 0, 0, 2u) )
    {
      return (unsigned int)ResultFromKnownLastError();
    }
  }
  return v4;
}
