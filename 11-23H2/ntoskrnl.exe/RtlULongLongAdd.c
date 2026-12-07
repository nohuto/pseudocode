/*
 * XREFs of RtlULongLongAdd
 * Callers:
 *     CmpCaptureKeyValueArray
 *     LdrpResGetResourceDirectory
 *     LdrpResSearchResourceInsideDirectory
 *     sub_140693C40
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlULongLongAdd(ULONGLONG ullAugend, ULONGLONG ullAddend, ULONGLONG *pullResult)
{
  ULONGLONG v3; // rdx

  v3 = ullAugend + ullAddend;
  if ( v3 < ullAugend )
  {
    *pullResult = -1LL;
    return STATUS_INTEGER_OVERFLOW;
  }
  else
  {
    *pullResult = v3;
    return 0;
  }
}
