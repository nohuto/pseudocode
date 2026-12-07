/*
 * XREFs of NtfsUpdateStandardInformationForExclusiveFcbs
 * Callers:
 *     NtfsCommonCreate
 *     NtfsSetAllocationInfo
 *     NtfsSetEndOfFileInfo
 * Callees:
 *     NtfsIsFileStillValid
 *     NtfsUpdateStandardInformation
 */

void __fastcall NtfsUpdateStandardInformationForExclusiveFcbs(__int64 a1)
{
  _QWORD *v1; // rsi
  _QWORD *i; // rbx

  v1 = (_QWORD *)(a1 + 144);
  for ( i = *(_QWORD **)(a1 + 144); i != v1; i = (_QWORD *)*i )
  {
    if ( (*((_DWORD *)i - 19) & 0x10) != 0 && NtfsIsFileStillValid((__int64)(i - 10)) )
    {
      NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, (__int64)(i - 10), 0LL);
    }
  }
  *(_DWORD *)(a1 + 16) &= ~4u;
}
