/*
 * XREFs of GetOverlappedResultEx @ 0x1800F7930
 * Callers:
 *     BasepCheckCopyChunkFile @ 0x1801258C8 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x18012660C (BasepCsvCheckCopyChunkFile.c)
 *     BasepDisableLocalFileBuffering @ 0x180126A98 (BasepDisableLocalFileBuffering.c)
 *     BasepRemotePrefetchSource @ 0x180127AB0 (BasepRemotePrefetchSource.c)
 *     BasepWriteRestartState @ 0x180127E84 (BasepWriteRestartState.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     WaitForSingleObjectEx @ 0x180039C80 (WaitForSingleObjectEx.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

BOOL __stdcall GetOverlappedResultEx(
        HANDLE hFile,
        LPOVERLAPPED lpOverlapped,
        LPDWORD lpNumberOfBytesTransferred,
        DWORD dwMilliseconds,
        BOOL bAlertable)
{
  BOOL v5; // ebx
  DWORD v6; // esi
  unsigned __int64 hEvent; // rbp
  int v10; // eax
  int v11; // r14d
  void (__fastcall *v12)(int *); // rax
  DWORD v13; // eax
  ULONG v14; // ecx
  signed __int32 v16[14]; // [rsp+0h] [rbp-38h] BYREF
  int v17; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  v6 = dwMilliseconds;
  hEvent = (unsigned __int64)hFile;
  if ( dwMilliseconds )
  {
    v10 = 1;
    v17 = 1;
    v11 = 1;
    if ( ((unsigned __int8)hFile & 1) != 0 )
    {
      v12 = (void (__fastcall *)(int *))SbSelectProcedure(2880154539LL, 1LL, "kLsE");
      if ( v12 )
        v12(&v17);
      v10 = v17;
      hEvent &= ~1uLL;
      v11 = 0;
    }
    if ( v10 )
    {
      if ( lpOverlapped->Internal != 259 && !v11 )
        v6 = 100;
    }
    else if ( lpOverlapped->Internal != 259 )
    {
      goto LABEL_25;
    }
    if ( lpOverlapped->hEvent )
      hEvent = (unsigned __int64)lpOverlapped->hEvent;
    v13 = WaitForSingleObjectEx((HANDLE)hEvent, v6, bAlertable);
    if ( v13 )
    {
      if ( v13 != 258 )
      {
        if ( v13 != 192 )
          return 0;
        goto LABEL_19;
      }
      if ( v11 )
      {
LABEL_19:
        v14 = v13;
LABEL_22:
        RtlSetLastWin32Error(v14);
        return 0;
      }
    }
  }
  else
  {
    if ( LODWORD(lpOverlapped->Internal) == 259 )
    {
      v14 = 996;
      goto LABEL_22;
    }
    _InterlockedOr(v16, 0);
  }
LABEL_25:
  BaseSetLastNTError(lpOverlapped->Internal);
  *lpNumberOfBytesTransferred = lpOverlapped->InternalHigh;
  LOBYTE(v5) = SLODWORD(lpOverlapped->Internal) >= 0;
  return v5;
}
