/*
 * XREFs of ?FailForceReturn@@YAHJ@Z @ 0x18020D8E4
 * Callers:
 *     SimpleToRealIDListWithContext @ 0x18020E6CC (SimpleToRealIDListWithContext.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall FailForceReturn(int a1)
{
  unsigned __int64 v1; // rax
  __int64 v2; // rdx
  unsigned __int64 v4; // rax
  __int64 v5; // rdx

  if ( a1 > -2147024672 )
  {
    if ( a1 != -2147024542 )
    {
      v4 = (unsigned int)(a1 + 2147023696);
      if ( (unsigned int)v4 > 0x2C || (v5 = 0x100000800009LL, !_bittest64(&v5, v4)) )
      {
        if ( a1 != -2147023624 && a1 != -2147021872 )
          return a1 == -2144927486;
      }
    }
  }
  else if ( a1 != -2147024672 && a1 != -2147221008 )
  {
    v1 = (unsigned int)(a1 + 2147024894);
    if ( (unsigned int)v1 > 0x33 || (v2 = 0x800000000300BLL, !_bittest64(&v2, v1)) )
    {
      if ( a1 != -2147024829 )
        return 0LL;
    }
  }
  return 1LL;
}
