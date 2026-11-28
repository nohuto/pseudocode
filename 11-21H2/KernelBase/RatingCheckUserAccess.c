/*
 * XREFs of RatingCheckUserAccess @ 0x180168CE0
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
