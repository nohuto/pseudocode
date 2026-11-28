/*
 * XREFs of CallBackConvertToAscii @ 0x180116F40
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 *     LocalAlloc @ 0x180040160 (LocalAlloc.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     WideCharToMultiByte @ 0x180059CF0 (WideCharToMultiByte.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CallBackConvertToAscii(
        _QWORD *pContext,
        PENUM_PAGE_FILE_INFORMATION pPageFileInfo,
        LPCWSTR lpFilename)
{
  __int64 v3; // rdi
  unsigned int v5; // ebx
  unsigned int cbMultiByte; // edi
  CHAR *lpMultiByteStr; // rax
  CHAR *v10; // rbp

  v3 = -1LL;
  v5 = 0;
  do
    ++v3;
  while ( lpFilename[v3] );
  cbMultiByte = v3 + 1;
  lpMultiByteStr = (CHAR *)LocalAlloc(0, cbMultiByte);
  v10 = lpMultiByteStr;
  if ( lpMultiByteStr )
  {
    if ( WideCharToMultiByte(0, 0x400u, lpFilename, -1, lpMultiByteStr, cbMultiByte, 0LL, 0LL) )
      v5 = ((__int64 (__fastcall *)(_QWORD, PENUM_PAGE_FILE_INFORMATION, CHAR *))pContext[1])(
             *pContext,
             pPageFileInfo,
             v10);
    else
      *((_DWORD *)pContext + 4) = GetLastError();
    LocalFree(v10);
    return v5;
  }
  else
  {
    *((_DWORD *)pContext + 4) = RtlNtStatusToDosError(-1073741670);
    return 0LL;
  }
}
