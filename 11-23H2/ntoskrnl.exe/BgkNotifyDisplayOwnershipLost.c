/*
 * XREFs of BgkNotifyDisplayOwnershipLost
 * Callers:
 *     <none>
 * Callees:
 *     BgkNotifyDisplayOwnershipChange
 *     MmMapIoSpaceEx
 */

PVOID __fastcall BgkNotifyDisplayOwnershipLost(__int64 a1)
{
  __int64 v1; // rax
  PVOID result; // rax

  v1 = qword_140D18748;
  if ( a1 )
  {
    v1 = a1;
  }
  qword_140D18748 = v1;
  result = (PVOID)BgkNotifyDisplayOwnershipChange(0, (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))BgkpResetDisplay);
  if ( dword_140D130A0 != 2 )
  {
    return MmMapIoSpaceEx((PHYSICAL_ADDRESS)655360LL, 0x20000uLL, 0x204u);
  }
  return result;
}
