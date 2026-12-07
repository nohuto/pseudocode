/*
 * XREFs of ?FillFromObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z
 * Callers:
 *     ?Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagRECT@@@Z
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?_BrowseToResultsFolder@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@@Z
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CExplorerBrowser::FillFromObject(CExplorerBrowser *this, struct IUnknown *a2, __int64 a3)
{
  int v3; // edi
  bool v5; // zf
  void *v7; // [rsp+20h] [rbp-18h]

  v3 = a3;
  if ( (*((_BYTE *)this + 256) & 0x10) == 0 )
  {
    *((_DWORD *)this + 141) |= 0x200u;
  }
  if ( *((_QWORD *)this + 73) )
  {
    if ( a2 )
    {
      return CExplorerBrowser::_PopulateWithWalkResults(
               (struct CIDLTree **)this - 4,
               (enum EXPLORER_BROWSER_FILL_FLAGS)a3,
               a2);
    }
    return 2147549183LL;
  }
  if ( *((_QWORD *)this + 71) )
  {
    return 2147549183LL;
  }
  if ( a2 )
  {
    *((_QWORD *)this + 71) = a2;
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  }
  *((_DWORD *)this + 64) |= 1u;
  v5 = *((_QWORD *)this + 75) == 0LL;
  *((_DWORD *)this + 65) = v3;
  if ( v5 )
  {
    TResourceStringAllocCopyEx<unsigned short *>(
      g_hinst,
      0x7302u,
      a3,
      (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
      v7,
      (char *)this + 600);
  }
  return CExplorerBrowser::_BrowseToResultsFolder((CExplorerBrowser *)((char *)this - 32), v3);
}
