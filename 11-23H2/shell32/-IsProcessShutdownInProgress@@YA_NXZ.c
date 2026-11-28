/*
 * XREFs of ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1801E45CA
 * Callers:
 *     ??1?$CDPA_Base@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@V?$CTContainer_PolicyUnOwned@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@@@@QEAA@XZ @ 0x180699AF0 (--1-$CDPA_Base@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@V-$CTContainer_PolicyUnOwned@UWALLPAPER_SLIDESH.c)
 *     ??1?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QEAA@XZ @ 0x180699B50 (--1-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

char IsProcessShutdownInProgress(void)
{
  unsigned __int8 (*ProcAddress)(void); // rax
  char v1; // bl
  HMODULE ModuleHandleW; // rax

  ProcAddress = (unsigned __int8 (*)(void))qword_18082B1F0;
  v1 = 0;
  if ( qword_18082B1F0 )
    return ProcAddress() != 0;
  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  if ( ModuleHandleW )
  {
    ProcAddress = (unsigned __int8 (*)(void))GetProcAddress(ModuleHandleW, "RtlDllShutdownInProgress");
    qword_18082B1F0 = (__int64)ProcAddress;
  }
  else
  {
    ProcAddress = (unsigned __int8 (*)(void))qword_18082B1F0;
  }
  if ( ProcAddress )
    return ProcAddress() != 0;
  return v1;
}
