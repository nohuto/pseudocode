/*
 * XREFs of ?MulDeleteDeviceOrRedirectionBitmap@@YAXPEAUDHSURF__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall MulDeleteDeviceOrRedirectionBitmap(__int64 ***pv)
{
  __int64 **i; // rbx
  __int64 *v3; // rcx
  HSURF v4; // rsi

  for ( i = (__int64 **)**pv; i; i = (__int64 **)*i )
  {
    v3 = pv[1][*((unsigned int *)i + 4)];
    if ( v3 )
    {
      v3[15] = 0LL;
      v4 = (HSURF)v3[1];
      EngUnlockSurface((SURFOBJ *)v3);
      if ( !(unsigned int)HmgQueryAltLock((__int64)v4) )
      {
        GreMarkDeletableBitmap((__int64)v4);
        EngDeleteSurface(v4);
      }
    }
  }
  EngFreeMem(pv);
}
