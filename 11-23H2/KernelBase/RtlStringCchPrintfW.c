/*
 * XREFs of RtlStringCchPrintfW @ 0x18003FDAC
 * Callers:
 *     BasepCreateLowBoxObjectDirectories @ 0x180006108 (BasepCreateLowBoxObjectDirectories.c)
 *     BasepOpenLowBoxRootDirectory @ 0x18000722C (BasepOpenLowBoxRootDirectory.c)
 *     BasepGetNamedObjectDirectoryForToken @ 0x1800072F4 (BasepGetNamedObjectDirectoryForToken.c)
 *     BasepOpenShadowRpcControlDirectory @ 0x1800079A4 (BasepOpenShadowRpcControlDirectory.c)
 *     BasepOpenBaseObjectDirectory @ 0x180007AE0 (BasepOpenBaseObjectDirectory.c)
 *     LoadStringByReference @ 0x18003F300 (LoadStringByReference.c)
 *     _OpenMuiStringCache @ 0x18003FCA0 (_OpenMuiStringCache.c)
 *     BasepMoveFileDelayed @ 0x180128E64 (BasepMoveFileDelayed.c)
 *     NotifyRedirectedStringChange @ 0x180140A80 (NotifyRedirectedStringChange.c)
 *     BasepCreateBnoIsolationSymbolicLinks @ 0x180170EF8 (BasepCreateBnoIsolationSymbolicLinks.c)
 *     OpenCommPort @ 0x180173610 (OpenCommPort.c)
 * Callees:
 *     RtlStringVPrintfWorkerW @ 0x18003FDE8 (RtlStringVPrintfWorkerW.c)
 */

__int64 RtlStringCchPrintfW(_WORD *a1, __int64 a2, __int64 a3, ...)
{
  __int64 result; // rax
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, a3);
  if ( (unsigned __int64)(a2 - 1) <= 0x7FFFFFFE )
    return RtlStringVPrintfWorkerW(a1, a2, a3, a3, (__int64 *)va);
  result = 3221225485LL;
  if ( a2 )
    *a1 = 0;
  return result;
}
