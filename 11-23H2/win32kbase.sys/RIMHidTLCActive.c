/*
 * XREFs of RIMHidTLCActive
 * Callers:
 *     RIMFreeSpecificDevWorker
 *     RIMIsRawInputActive
 *     rimObsStartStopDeviceRead
 * Callees:
 *     RIMHidValidExclusive
 */

__int64 __fastcall RIMHidTLCActive(_DWORD *a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( a1[7] || a1[6] || a1[8] > (unsigned int)RIMHidValidExclusive((__int64)a1) )
  {
    return 1;
  }
  return v1;
}
