/*
 * XREFs of ?GetToolTip@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180409E70
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800225E4 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CDiscImageMountVerb::GetToolTip(
        CDiscImageMountVerb *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  int v4; // [rsp+20h] [rbp-18h]

  return TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           0x7AF1u,
           (unsigned __int16)a3,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v4,
           (char *)a3);
}
