/*
 * XREFs of GetSystemDefaultLCID @ 0x1800E7220
 * Callers:
 *     <none>
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x180056420 (SetupSystemLocaleHashNode.c)
 */

LCID __stdcall GetSystemDefaultLCID()
{
  LCID *v0; // rax

  v0 = (LCID *)gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0);
    v0 = (LCID *)gpSysLocHashN;
  }
  return *v0;
}
