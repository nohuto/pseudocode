/*
 * XREFs of MiSessionReferenceImage
 * Callers:
 *     MiResolveImageReferences
 *     MmChangeImageProtection
 * Callees:
 *     MiSessionLookupImage
 */

__int64 __fastcall MiSessionReferenceImage(unsigned __int64 a1)
{
  __int64 result; // rax

  result = (__int64)MiSessionLookupImage(a1);
  if ( result )
  {
    ++*(_DWORD *)(result + 60);
    return 1LL;
  }
  return result;
}
