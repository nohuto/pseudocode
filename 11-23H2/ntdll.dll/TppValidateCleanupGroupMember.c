/*
 * XREFs of TppValidateCleanupGroupMember
 * Callers:
 *     TppAlpcpValidateAlpc
 *     TppIopValidateIo
 *     TppJobpValidateJob
 *     TpPostWork
 *     TppTimerpValidateTimer
 *     TppWaitpValidateWait
 *     TppWorkpValidateWork
 *     TpStartAsyncIoOperation
 * Callees:
 *     <none>
 */

bool __fastcall TppValidateCleanupGroupMember(__int64 a1, int a2)
{
  int v2; // eax
  void *ThreadPoolData; // rcx

  v2 = *(_DWORD *)(a1 + 168);
  if ( (v2 & 0x10000) != 0 )
  {
    return 0;
  }
  if ( (v2 & 0x20000) == 0 )
  {
    return 1;
  }
  return a2
      && (ThreadPoolData = NtCurrentTeb()->ThreadPoolData) != 0LL
      && *(_QWORD *)(*(_QWORD *)ThreadPoolData + 240LL) == a1;
}
