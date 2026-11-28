/*
 * XREFs of RatingCheckUserAccessW @ 0x180168D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall RatingCheckUserAccessW(
        LPCWSTR pszUsername,
        LPCWSTR pszURL,
        LPCWSTR pszRatingInfo,
        LPBYTE pData,
        DWORD cbData,
        void **ppRatingDetails)
{
  if ( ppRatingDetails )
    *ppRatingDetails = 0LL;
  return -2147024769;
}
