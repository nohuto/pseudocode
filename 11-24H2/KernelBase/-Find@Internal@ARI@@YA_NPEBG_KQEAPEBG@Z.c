/*
 * XREFs of ?Find@Internal@ARI@@YA_NPEBG_KQEAPEBG@Z @ 0x1801446BC
 * Callers:
 *     ?MsixIsSystemPackageByPackageFullName@Internal@ARI@@YAJPEBGPEAH@Z @ 0x180144720 (-MsixIsSystemPackageByPackageFullName@Internal@ARI@@YAJPEBGPEAH@Z.c)
 * Callees:
 *     CompareStringOrdinal @ 0x1800960D0 (CompareStringOrdinal.c)
 */

char __fastcall ARI::Internal::Find(
        LPCWCH lpString1,
        const unsigned __int16 *a2,
        LPCWCH *a3,
        const unsigned __int16 **const a4)
{
  __int64 i; // rbx

  for ( i = 0LL; !i; i = 1LL )
  {
    if ( CompareStringOrdinal(lpString1, -1, *a3, -1, 1) == 2 )
      return 1;
  }
  return 0;
}
