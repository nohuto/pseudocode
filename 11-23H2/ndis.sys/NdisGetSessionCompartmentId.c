/*
 * XREFs of NdisGetSessionCompartmentId
 * Callers:
 *     ?ndisNsiGetAllSessionInformation@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
 *     ndisCmGetThreadState
 *     NdisGetJobObjectCompartmentId
 *     NdisGetProcessObjectCompartmentId
 *     NdisSetSessionCompartmentId
 * Callees:
 *     ?ndisCmGetThreadSessionId@@YAKPEAU_ETHREAD@@@Z
 */

__int64 __fastcall NdisGetSessionCompartmentId(unsigned int a1)
{
  unsigned int ThreadSessionId; // ebx
  unsigned int v3; // edi
  KIRQL v4; // r8

  ThreadSessionId = a1;
  if ( a1 == -1 )
  {
    ThreadSessionId = ndisCmGetThreadSessionId(KeGetCurrentThread());
  }
  if ( ThreadSessionId >= dword_1C00F7620 )
  {
    return 1LL;
  }
  v3 = 0;
  v4 = KeAcquireSpinLockRaiseToDpc(&qword_1C00F5D80);
  if ( ThreadSessionId < dword_1C00F7620 )
  {
    v3 = *((_DWORD *)qword_1C00F7628 + 6 * ThreadSessionId);
  }
  KeReleaseSpinLock(&qword_1C00F5D80, v4);
  if ( !v3 )
  {
    return 1;
  }
  return v3;
}
