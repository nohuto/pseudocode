/*
 * XREFs of SHChangeNotifyDeregisterStub @ 0x1800EC700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SHChangeNotifyDeregisterStub(ULONG ulID)
{
  return SHChangeNotifyDeregister(ulID);
}
