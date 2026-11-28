/*
 * XREFs of ?ResourceStringCoAllocCopy@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x1801E5F00
 * Callers:
 *     ?GetTitle@CNewItemCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18003C4F0 (-GetTitle@CNewItemCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800225E4 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall ResourceStringCoAllocCopy(HINSTANCE a1, unsigned int a2, unsigned __int16 **a3)
{
  int v4; // [rsp+20h] [rbp-18h]

  return TResourceStringAllocCopyEx<unsigned short *>(
           a1,
           a2,
           (unsigned __int16)a3,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v4,
           (char *)a3);
}
