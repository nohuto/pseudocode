/*
 * XREFs of NtGdiSetBoundsRect
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     GreSetBoundsRect
 */

__int64 __fastcall NtGdiSetBoundsRect(__int64 a1, struct _POINTL *a2, __int16 a3)
{
  __int128 v4; // [rsp+38h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( a2 )
  {
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (struct _POINTL *)MmUserProbeAddress;
    }
    v4 = *(_OWORD *)&a2->x;
    a2 = (struct _POINTL *)&v4;
  }
  else
  {
    a3 &= ~2u;
  }
  return GreSetBoundsRect(a1, a2, a3);
}
