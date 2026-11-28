/*
 * XREFs of SHDuplicateHandle @ 0x180248FC0
 * Callers:
 *     NotifyLinkTrackingServiceOfMove @ 0x180248E20 (NotifyLinkTrackingServiceOfMove.c)
 *     ?GetFileHandle@CFSItemResources@@UEAAJPEAPEAX@Z @ 0x18054B980 (-GetFileHandle@CFSItemResources@@UEAAJPEAPEAX@Z.c)
 *     ?InitializeResources@CFSItemResources@@QEAAJPEBGPEAXPEAUIShellItem@@@Z @ 0x18054C108 (-InitializeResources@CFSItemResources@@QEAAJPEBGPEAXPEAUIShellItem@@@Z.c)
 *     ?_HandleFirstCopyCallback@CFSTransfer@@AEAAJPEAX0@Z @ 0x180551800 (-_HandleFirstCopyCallback@CFSTransfer@@AEAAJPEAX0@Z.c)
 *     ?s_CreateInstance@CHandleStream@@SAJPEAXW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180554538 (-s_CreateInstance@CHandleStream@@SAJPEAXW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1805C8D04 (-CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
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
      return (unsigned int)ResultFromKnownLastError();
  }
  return v4;
}
