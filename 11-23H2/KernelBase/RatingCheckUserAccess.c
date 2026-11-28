/*
 * XREFs of RatingCheckUserAccess @ 0x180196400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall RatingCheckUserAccess(
        LPCSTR pszUsername,
        LPCSTR pszURL,
        LPCSTR pszRatingInfo,
        LPBYTE pData,
        DWORD cbData,
        void **ppRatingDetails)
{
  if ( ppRatingDetails )
    *ppRatingDetails = 0LL;
  return -2147024769;
}
