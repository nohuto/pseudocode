/*
 * XREFs of PfpRepurposeNameLoggingTrace
 * Callers:
 *     PfTFreeTraceDump
 * Callees:
 *     PfFbBufferListInsertInFree
 */

void __fastcall PfpRepurposeNameLoggingTrace(PVOID P)
{
  PfFbBufferListInsertInFree(
    (_SLIST_ENTRY *)&stru_140C652E0,
    (_SLIST_ENTRY *)P,
    *((_DWORD *)P + 13),
    *((_DWORD *)P + 14),
    1);
}
