/*
 * XREFs of ?vReleaseRaoFastOpt@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?vReleaseRao@DC@@QEAAXXZ
 * Callees:
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     HmgPentryFromPobj
 */

void __fastcall DC::vReleaseRaoFastOpt(DC *this, GdiHandleEntryDirectory ***a2)
{
  __int64 EntryFromObject; // rax

  *((_DWORD *)this + 9) |= 0x10u;
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    EntryFromObject = (__int64)GdiHandleManager::GetEntryFromObject(a2[1001], this);
  }
  else
  {
    EntryFromObject = HmgPentryFromPobj(this);
  }
  *(_BYTE *)(EntryFromObject + 15) |= 4u;
}
