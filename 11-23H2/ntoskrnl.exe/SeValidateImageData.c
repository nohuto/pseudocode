/*
 * XREFs of SeValidateImageData
 * Callers:
 *     MiValidateImagePfn
 *     MiValidateInPage
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall SeValidateImageData(__int64 a1)
{
  if ( qword_140C37A28 )
  {
    return qword_140C37A28(a1);
  }
  else
  {
    return 3221226536LL;
  }
}
