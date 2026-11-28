/*
 * XREFs of ?GetTitle@COpenWithExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18030C4A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18004B998 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?IsContextMenuPresenterAvailable@FileExplorerContextMenu@@YA_NPEAUIUnknown@@@Z @ 0x18010DF30 (-IsContextMenuPresenterAvailable@FileExplorerContextMenu@@YA_NPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall COpenWithExplorerCommand::GetTitle(IUnknown **this, struct IUnknown *a2, unsigned __int16 **a3)
{
  unsigned __int16 v4; // r8
  void *v6; // [rsp+20h] [rbp-18h]

  if ( FileExplorerContextMenu::IsContextMenuPresenterAvailable(*(this - 1), a2) )
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             5376LL,
             v4,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v6,
             (char *)a3);
  else
    return ResourceStringCoAllocCopy(g_hinst, 51607LL, a3);
}
