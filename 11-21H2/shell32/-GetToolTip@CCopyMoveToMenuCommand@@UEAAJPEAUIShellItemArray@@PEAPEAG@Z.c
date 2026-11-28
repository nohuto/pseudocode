/*
 * XREFs of ?GetToolTip@CCopyMoveToMenuCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180543030
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800225E4 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CCopyMoveToMenuCommand::GetToolTip(
        CCopyMoveToMenuCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  int v4; // [rsp+20h] [rbp-18h]

  return TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           30338 - (unsigned int)(*((_BYTE *)this + 12) != 0),
           (unsigned __int16)a3,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v4,
           (char *)a3);
}
