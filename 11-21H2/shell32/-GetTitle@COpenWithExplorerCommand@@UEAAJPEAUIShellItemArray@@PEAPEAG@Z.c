/*
 * XREFs of ?GetTitle@COpenWithExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802B4AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800225E4 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     _anonymous_namespace_::IsContextMenuPresenterAvailable @ 0x1802B5EC8 (_anonymous_namespace_--IsContextMenuPresenterAvailable.c)
 */

__int64 __fastcall COpenWithExplorerCommand::GetTitle(
        IUnknown **this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  char IsContextMenuPresenterAvailable; // al
  unsigned __int16 v5; // r8
  unsigned int v6; // edx
  int v8; // [rsp+20h] [rbp-18h]

  IsContextMenuPresenterAvailable = anonymous_namespace_::IsContextMenuPresenterAvailable(*(this - 1));
  v6 = 5376;
  if ( !IsContextMenuPresenterAvailable )
    v6 = 37386;
  return TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           v6,
           v5,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v8,
           (char *)a3);
}
