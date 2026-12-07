/*
 * XREFs of ?GetTitle@COpenWithExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?IsContextMenuPresenterAvailable@FileExplorerContextMenu@@YA_NPEAUIUnknown@@@Z
 *     ?ResourceStringCoAllocCopy@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z
 */

__int64 __fastcall COpenWithExplorerCommand::GetTitle(IUnknown **this, struct IUnknown *a2, unsigned __int16 **a3)
{
  __int64 v4; // r8
  void *v6; // [rsp+20h] [rbp-18h]

  if ( FileExplorerContextMenu::IsContextMenuPresenterAvailable(*(this - 1), a2) )
  {
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             0x1500u,
             v4,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v6,
             (char *)a3);
  }
  else
  {
    return ResourceStringCoAllocCopy(g_hinst, 0xC997u, a3);
  }
}
