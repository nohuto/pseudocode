/*
 * XREFs of MiDereferenceSingleImport
 * Callers:
 *     MiResolveImageReferences
 *     MiUnloadSystemImage
 * Callees:
 *     MiUnloadApproved
 *     MiUnloadSystemImage
 */

__int64 __fastcall MiDereferenceSingleImport(ULONG_PTR BugCheckParameter2)
{
  if ( (unsigned int)MiUnloadApproved(BugCheckParameter2) == 1 )
  {
    MiUnloadSystemImage(BugCheckParameter2);
  }
  return 1LL;
}
