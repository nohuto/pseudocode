/*
 * XREFs of ?get_Label@CModernErrorDialogCommand@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 */

__int64 __fastcall CModernErrorDialogCommand::get_Label(
        CModernErrorDialogCommand *this,
        unsigned __int16 **a2,
        __int64 a3)
{
  void *v4; // [rsp+20h] [rbp-18h]

  return TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           *((_DWORD *)this + 6),
           a3,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v4,
           (char *)a2);
}
