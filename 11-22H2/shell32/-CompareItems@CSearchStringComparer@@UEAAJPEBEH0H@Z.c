/*
 * XREFs of ?CompareItems@CSearchStringComparer@@UEAAJPEBEH0H@Z @ 0x180639010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSearchStringComparer::CompareItems(LPCWSTR *this, const WCHAR *a2, int a3, const WCHAR *a4, int a5)
{
  return (unsigned __int16)-(CompareStringEx(
                               this[2],
                               0x20010u,
                               a2,
                               (unsigned __int64)a3 >> 1,
                               a4,
                               (unsigned __int64)a5 >> 1,
                               0LL,
                               0LL,
                               0LL) != 2);
}
