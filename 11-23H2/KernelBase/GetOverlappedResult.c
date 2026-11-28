/*
 * XREFs of GetOverlappedResult @ 0x18002BC60
 * Callers:
 *     BasepCopyFileExW @ 0x18004D3E0 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x18004FFF4 (BaseCopyStream.c)
 *     BasepOpenRestartableFile @ 0x1801273D4 (BasepOpenRestartableFile.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     WaitForSingleObjectEx @ 0x180039C80 (WaitForSingleObjectEx.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

BOOL __stdcall GetOverlappedResult(
        HANDLE hFile,
        LPOVERLAPPED lpOverlapped,
        LPDWORD lpNumberOfBytesTransferred,
        BOOL bWait)
{
  DWORD v8; // ebp
  void (__fastcall *v9)(int *); // rax
  ULONG_PTR Internal; // rax
  void *hEvent; // rsi
  DWORD v12; // eax
  signed __int32 v13[14]; // [rsp+0h] [rbp-38h] BYREF
  int v14; // [rsp+58h] [rbp+20h] BYREF

  if ( bWait )
  {
    v14 = 1;
    v8 = -1;
    v9 = (void (__fastcall *)(int *))SbSelectProcedure(2880154539LL, 1LL, "kLsE");
    if ( v9 )
      v9(&v14);
    Internal = lpOverlapped->Internal;
    hEvent = (void *)((unsigned __int64)hFile & 0xFFFFFFFFFFFFFFFEuLL);
    if ( v14 )
    {
      if ( Internal != 259 )
        v8 = 100;
    }
    else if ( Internal != 259 )
    {
      goto LABEL_4;
    }
    if ( lpOverlapped->hEvent )
      hEvent = lpOverlapped->hEvent;
    v12 = WaitForSingleObjectEx(hEvent, v8, 0);
    if ( !v12 || v12 == 258 )
      goto LABEL_4;
    if ( v12 == 192 )
      RtlSetLastWin32Error(0xC0u);
    return 0;
  }
  else
  {
    if ( LODWORD(lpOverlapped->Internal) != 259 )
    {
      _InterlockedOr(v13, 0);
LABEL_4:
      BaseSetLastNTError(LODWORD(lpOverlapped->Internal));
      *lpNumberOfBytesTransferred = lpOverlapped->InternalHigh;
      return SLODWORD(lpOverlapped->Internal) >= 0;
    }
    RtlSetLastWin32Error(0x3E4u);
    return 0;
  }
}
