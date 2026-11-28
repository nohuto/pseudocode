/*
 * XREFs of GetSystemDefaultLCID @ 0x18004A390
 * Callers:
 *     GetUserDefaultLCID @ 0x18006A640 (GetUserDefaultLCID.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x18004B134 (SetupSystemLocaleHashNode.c)
 */

LCID __stdcall GetSystemDefaultLCID()
{
  LCID *v0; // rax

  v0 = (LCID *)gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    v0 = (LCID *)gpSysLocHashN;
  }
  return *v0;
}
