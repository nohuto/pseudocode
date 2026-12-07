/*
 * XREFs of SHChangeNotifyRegisterStub
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall SHChangeNotifyRegisterStub(
        HWND hwnd,
        int fSources,
        LONG fEvents,
        UINT wMsg,
        int cEntries,
        const SHChangeNotifyEntry *pshcne)
{
  return SHChangeNotifyRegister(hwnd, fSources, fEvents, wMsg, cEntries, pshcne);
}
