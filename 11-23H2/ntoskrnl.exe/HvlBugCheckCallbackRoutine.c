/*
 * XREFs of HvlBugCheckCallbackRoutine
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HvlBugCheckCallbackRoutine(
        KBUGCHECK_CALLBACK_REASON Reason,
        PKBUGCHECK_REASON_CALLBACK_RECORD Record,
        _OWORD *ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  if ( qword_140C5F448 )
  {
    if ( (*((_DWORD *)qword_140C5F448 + 1) & 1) != 0 )
    {
      ReasonSpecificData[1] = HvlCrashdumpGuid;
      *((_QWORD *)ReasonSpecificData + 4) = qword_140C5F448;
      *((_DWORD *)ReasonSpecificData + 10) = dword_140C5F458 << 12;
    }
  }
}
