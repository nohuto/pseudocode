/*
 * XREFs of GetOverlappedResultEx @ 0x180019980
 * Callers:
 *     BaseCopyStream @ 0x1800D5294 (BaseCopyStream.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x1800141D0 (WaitForSingleObjectEx.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __stdcall GetOverlappedResultEx(
        HANDLE hFile,
        LPOVERLAPPED lpOverlapped,
        LPDWORD lpNumberOfBytesTransferred,
        DWORD dwMilliseconds,
        BOOL bAlertable)
{
  BOOL v5; // esi
  DWORD v6; // edi
  unsigned __int64 hEvent; // rbp
  int v11; // eax
  int v12; // r15d
  void (__fastcall *v13)(int *); // rax
  ULONG_PTR Internal; // rcx
  ULONG v15; // eax
  signed __int32 v16[14]; // [rsp+0h] [rbp-38h] BYREF
  int v17; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  v6 = dwMilliseconds;
  hEvent = (unsigned __int64)hFile;
  if ( !dwMilliseconds )
  {
    if ( LODWORD(lpOverlapped->Internal) == 259 )
    {
      RtlSetLastWin32Error(0x3E4u);
      return 0;
    }
    _InterlockedOr(v16, 0);
    goto LABEL_5;
  }
  v11 = 1;
  v17 = 1;
  v12 = 1;
  if ( ((unsigned __int8)hFile & 1) != 0 )
  {
    v13 = (void (__fastcall *)(int *))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 0LL);
    if ( v13 )
      v13(&v17);
    v11 = v17;
    hEvent &= ~1uLL;
    v12 = 0;
  }
  Internal = lpOverlapped->Internal;
  if ( v11 )
  {
    if ( Internal != 259 && !v12 )
      v6 = 100;
  }
  else if ( Internal != 259 )
  {
    goto LABEL_5;
  }
  if ( lpOverlapped->hEvent )
    hEvent = (unsigned __int64)lpOverlapped->hEvent;
  v15 = WaitForSingleObjectEx((HANDLE)hEvent, v6, bAlertable);
  switch ( v15 )
  {
    case 0u:
      goto LABEL_5;
    case 0x102u:
      if ( v12 )
        goto LABEL_24;
LABEL_5:
      BaseSetLastNTError(LODWORD(lpOverlapped->Internal));
      *lpNumberOfBytesTransferred = lpOverlapped->InternalHigh;
      LOBYTE(v5) = SLODWORD(lpOverlapped->Internal) >= 0;
      return v5;
    case 0xC0u:
LABEL_24:
      RtlSetLastWin32Error(v15);
      break;
  }
  return 0;
}
