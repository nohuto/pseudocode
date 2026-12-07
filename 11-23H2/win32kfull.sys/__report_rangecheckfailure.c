/*
 * XREFs of __report_rangecheckfailure
 * Callers:
 *     ?SetHighContrastWorker@@YAHPEAUtagINTERNALSETHIGHCONTRAST@@HPEAH@Z
 *     ?UmfdEscEngCreateFile@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     NtGdiEudcLoadUnloadLink
 *     NtGdiGetEudcTimeStampEx
 *     NtGdiMakeFontDir
 *     NtUserRemoteConnect
 *     RemoveHmodDependency
 *     SetAppCompatFlags
 *     xxxDoSysExpunge
 * Callees:
 *     <none>
 */

void __noreturn _report_rangecheckfailure()
{
  __fastfail(8u);
}
