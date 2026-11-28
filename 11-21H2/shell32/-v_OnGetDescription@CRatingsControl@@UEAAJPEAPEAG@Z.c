/*
 * XREFs of ?v_OnGetDescription@CRatingsControl@@UEAAJPEAPEAG@Z @ 0x1804440E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800225E4 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CRatingsControl::v_OnGetDescription(
        CRatingsControl *this,
        unsigned __int16 **a2,
        unsigned __int16 a3)
{
  int v4; // [rsp+20h] [rbp-18h]

  return TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           0x438Au,
           a3,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExSysAlloc,
           v4,
           (char *)a2);
}
