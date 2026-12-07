/*
 * XREFs of ?ValidPathSegment@@YAHPEBG@Z
 * Callers:
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z
 * Callees:
 *     ?PathIsDotOrDotDotW@@YAHPEBG@Z
 */

__int64 __fastcall ValidPathSegment(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  const unsigned __int16 *v2; // rdi
  int v3; // esi
  int IsValidCharW; // eax

  v1 = 0;
  v2 = a1;
  if ( *a1 && !(unsigned int)PathIsDotOrDotDotW(a1) )
  {
    v3 = 1;
    while ( *v2 )
    {
      IsValidCharW = PathIsValidCharW(*v2, 484LL);
      if ( !IsValidCharW || *v2 == 46 )
      {
        ++v2;
        if ( !IsValidCharW )
        {
          return 0;
        }
      }
      else
      {
        v3 = 0;
        ++v2;
      }
    }
    LOBYTE(v1) = v3 == 0;
  }
  return v1;
}
