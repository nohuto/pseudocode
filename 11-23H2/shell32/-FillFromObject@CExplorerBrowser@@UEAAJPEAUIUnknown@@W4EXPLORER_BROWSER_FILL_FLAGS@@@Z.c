/*
 * XREFs of ?FillFromObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x18032C580
 * Callers:
 *     ?Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagRECT@@@Z @ 0x18032E4D0 (-Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18004B998 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_BrowseToResultsFolder@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x1803320F0 (-_BrowseToResultsFolder@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@@Z.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x180333A14 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 */

int __fastcall CExplorerBrowser::FillFromObject(CExplorerBrowser *this, struct IUnknown *a2, __int32 a3)
{
  bool v5; // zf
  void *v7; // [rsp+20h] [rbp-18h]

  if ( (*((_BYTE *)this + 256) & 0x10) == 0 )
    *((_DWORD *)this + 141) |= 0x200u;
  if ( *((_QWORD *)this + 73) )
  {
    if ( a2 )
      return CExplorerBrowser::_PopulateWithWalkResults(
               (CExplorerBrowser *)((char *)this - 32),
               (enum EXPLORER_BROWSER_FILL_FLAGS)a3,
               a2);
    return -2147418113;
  }
  if ( *((_QWORD *)this + 71) )
    return -2147418113;
  if ( a2 )
  {
    *((_QWORD *)this + 71) = a2;
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  }
  *((_DWORD *)this + 64) |= 1u;
  v5 = *((_QWORD *)this + 75) == 0LL;
  *((_DWORD *)this + 65) = a3;
  if ( v5 )
    TResourceStringAllocCopyEx<unsigned short *>(
      g_hinst,
      29442LL,
      a3,
      (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
      v7,
      (char *)this + 600);
  return CExplorerBrowser::_BrowseToResultsFolder(
           (CExplorerBrowser *)((char *)this - 32),
           (enum EXPLORER_BROWSER_FILL_FLAGS)a3);
}
