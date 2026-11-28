/*
 * XREFs of GetOverlappedResult @ 0x1800438C0
 * Callers:
 *     BaseCopyStream @ 0x18001E5FC (BaseCopyStream.c)
 *     BasepCopyFileExW @ 0x180063440 (BasepCopyFileExW.c)
 *     BasepOpenRestartableFile @ 0x1800F95D8 (BasepOpenRestartableFile.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     WaitForSingleObjectEx @ 0x180051040 (WaitForSingleObjectEx.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

BOOL __stdcall GetOverlappedResult(
        HANDLE hFile,
        LPOVERLAPPED lpOverlapped,
        LPDWORD lpNumberOfBytesTransferred,
        BOOL bWait)
{
  BOOL v4; // ebx
  DWORD v9; // esi
  void (__fastcall *v10)(int *); // rax
  void *hEvent; // rbp
  DWORD v12; // eax
  ULONG v13; // ecx
  signed __int32 v14[14]; // [rsp+0h] [rbp-38h] BYREF
  int v15; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  if ( bWait )
  {
    v15 = 1;
    v9 = -1;
    v10 = (void (__fastcall *)(int *))SbSelectProcedure(2880154539LL, 1LL, "kLsE");
    if ( v10 )
      v10(&v15);
    hEvent = (void *)((unsigned __int64)hFile & 0xFFFFFFFFFFFFFFFEuLL);
    if ( v15 )
    {
      if ( lpOverlapped->Internal != 259 )
        v9 = 100;
    }
    else if ( lpOverlapped->Internal != 259 )
    {
      goto LABEL_4;
    }
    if ( lpOverlapped->hEvent )
      hEvent = lpOverlapped->hEvent;
    v12 = WaitForSingleObjectEx(hEvent, v9, 0);
    if ( !v12 || v12 == 258 )
      goto LABEL_4;
    v13 = 192;
    if ( v12 != 192 )
      return v4;
LABEL_17:
    RtlSetLastWin32Error(v13);
    return v4;
  }
  if ( LODWORD(lpOverlapped->Internal) == 259 )
  {
    v13 = 996;
    goto LABEL_17;
  }
  _InterlockedOr(v14, 0);
LABEL_4:
  BaseSetLastNTError(LODWORD(lpOverlapped->Internal));
  *lpNumberOfBytesTransferred = lpOverlapped->InternalHigh;
  LOBYTE(v4) = SLODWORD(lpOverlapped->Internal) >= 0;
  return v4;
}
