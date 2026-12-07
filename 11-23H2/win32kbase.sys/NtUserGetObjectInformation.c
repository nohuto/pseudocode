/*
 * XREFs of NtUserGetObjectInformation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

BOOL NtUserGetObjectInformation(HANDLE ObjectHandle, LONG Index, PVOID vInfo, ULONG Length, PULONG LengthNeeded)
{
  BOOL v5; // ebx

  v5 = 0;
  if ( qword_1C028D3A8 && (int)qword_1C028D3A8() >= 0 && qword_1C028D3B0 )
  {
    return ((__int64 (__fastcall *)(HANDLE, _QWORD, PVOID, _QWORD, PULONG))qword_1C028D3B0)(
             ObjectHandle,
             (unsigned int)Index,
             vInfo,
             Length,
             LengthNeeded);
  }
  return v5;
}
