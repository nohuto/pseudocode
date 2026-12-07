/*
 * XREFs of ?Get@ThreadRestrictNewHandlesRegion@@SAPEAV1@PEAU_W32THREAD@@@Z
 * Callers:
 *     ?bInit@UMPDOBJ@@QEAAHXZ
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?UMPDDrvEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 * Callees:
 *     <none>
 */

struct ThreadRestrictNewHandlesRegion *__fastcall ThreadRestrictNewHandlesRegion::Get(struct _W32THREAD *a1)
{
  if ( a1 )
  {
    return (struct ThreadRestrictNewHandlesRegion *)*((_QWORD *)a1 + 49);
  }
  else
  {
    return 0LL;
  }
}
