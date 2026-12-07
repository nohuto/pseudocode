/*
 * XREFs of ??$AtlConvAllocMemory@G@ATL@@YAXPEAPEAGHPEAGH@Z
 * Callers:
 *     ?Initialize@CAppAudioSessionId@@QEAAJPEBG@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 */

void __fastcall ATL::AtlConvAllocMemory<unsigned short>(void **a1, int a2, void *a3)
{
  __int64 v3; // rbx
  void *v5; // rcx

  v3 = (__int64)a3;
  if ( !a1 || a2 < 0 || !a3 )
  {
    ATL::AtlThrowImpl(-2147024809);
  }
  if ( *a1 == a3 )
  {
    if ( a2 > 128 )
    {
      v3 = (__int64)calloc(a2, 2uLL);
    }
  }
  else
  {
    v5 = *a1;
    if ( a2 <= 128 )
    {
      free(v5);
    }
    else
    {
      v3 = _o__recalloc((__int64)v5, a2, 2LL);
      if ( !v3 )
      {
        ATL::AtlThrowImpl(-2147024882);
      }
    }
  }
  *a1 = (void *)v3;
  if ( !v3 )
  {
    ATL::AtlThrowImpl(-2147024882);
  }
}
