/*
 * XREFs of ?ResourceStringCoAllocCopy@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z
 * Callers:
 *     ?GetTitle@CFolderOptionsCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 *     ?GetTitle@CNewItemCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 *     ?GetTitle@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 *     ?GetTitle@COpenWithExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 *     ?GetTitle@COpenWithGalleryButton@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 */

__int64 __fastcall ResourceStringCoAllocCopy(HINSTANCE a1, unsigned int a2, unsigned __int16 **a3)
{
  void *v4; // [rsp+20h] [rbp-18h]

  return TResourceStringAllocCopyEx<unsigned short *>(
           a1,
           a2,
           (__int64)a3,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v4,
           (char *)a3);
}
