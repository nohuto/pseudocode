/*
 * XREFs of IsPTPInputEnabled
 * Callers:
 *     RIMApplyPTPConfigRemedyWorker
 *     RIMProcessAnyPointerDeviceInput
 * Callees:
 *     <none>
 */

__int64 __fastcall IsPTPInputEnabled(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx

  v2 = 0;
  if ( *(_DWORD *)(SGDGetUserSessionState(a1) + 520) )
  {
    return *(_DWORD *)(SGDGetUserSessionState(v1) + 544) != 0;
  }
  return v2;
}
