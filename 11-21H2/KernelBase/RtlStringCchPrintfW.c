/*
 * XREFs of RtlStringCchPrintfW @ 0x180039A88
 * Callers:
 *     BasepOpenBaseObjectDirectory @ 0x18002E630 (BasepOpenBaseObjectDirectory.c)
 *     BasepCreateLowBoxObjectDirectories @ 0x18002E78C (BasepCreateLowBoxObjectDirectories.c)
 *     BasepOpenShadowRpcControlDirectory @ 0x18002F8B4 (BasepOpenShadowRpcControlDirectory.c)
 *     BasepOpenLowBoxRootDirectory @ 0x18002F9F0 (BasepOpenLowBoxRootDirectory.c)
 *     BasepGetNamedObjectDirectoryForToken @ 0x180031340 (BasepGetNamedObjectDirectoryForToken.c)
 *     _OpenMuiStringCache @ 0x180039150 (_OpenMuiStringCache.c)
 *     LoadStringByReference @ 0x180039C40 (LoadStringByReference.c)
 *     BasepMoveFileDelayed @ 0x1800AE9E8 (BasepMoveFileDelayed.c)
 *     NotifyRedirectedStringChange @ 0x18010DDA0 (NotifyRedirectedStringChange.c)
 *     BasepCreateBnoIsolationSymbolicLinks @ 0x180144A28 (BasepCreateBnoIsolationSymbolicLinks.c)
 *     OpenCommPort @ 0x180147480 (OpenCommPort.c)
 * Callees:
 *     RtlStringVPrintfWorkerW @ 0x180030448 (RtlStringVPrintfWorkerW.c)
 */

__int64 RtlStringCchPrintfW(wchar_t *a1, __int64 a2, const wchar_t *a3, ...)
{
  __int64 result; // rax
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, a3);
  if ( (unsigned __int64)(a2 - 1) <= 0x7FFFFFFE )
    return RtlStringVPrintfWorkerW(a1, a2, (__int64)a3, a3, va);
  result = 3221225485LL;
  if ( a2 )
    *a1 = 0;
  return result;
}
