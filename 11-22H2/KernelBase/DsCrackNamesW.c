/*
 * XREFs of DsCrackNamesW @ 0x18012B670
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_1800B373C @ 0x1800B373C (sub_1800B373C.c)
 */

DWORD __stdcall DsCrackNamesW(
        HANDLE hDS,
        DS_NAME_FLAGS flags,
        DS_NAME_FORMAT formatOffered,
        DS_NAME_FORMAT formatDesired,
        DWORD cNames,
        const LPCWSTR *rpNames,
        PDS_NAME_RESULTW *ppResult)
{
  if ( sub_1800B373C() )
    return DsCrackNamesWWorker(
             hDS,
             (unsigned int)flags,
             (unsigned int)formatOffered,
             (unsigned int)formatDesired,
             cNames,
             rpNames,
             ppResult);
  sub_18002BF60(-1073741822);
  return 127;
}
