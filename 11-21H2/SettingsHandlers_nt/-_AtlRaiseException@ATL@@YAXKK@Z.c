/*
 * XREFs of ?_AtlRaiseException@ATL@@YAXKK@Z @ 0x18001D9D4
 * Callers:
 *     ?ClearReplacements@CExpansionVector@ATL@@QEAAJXZ @ 0x1800164A4 (-ClearReplacements@CExpansionVector@ATL@@QEAAJXZ.c)
 *     ?PreProcessBuffer@CRegParser@ATL@@QEAAJPEAGPEAPEAG@Z @ 0x1800186A8 (-PreProcessBuffer@CRegParser@ATL@@QEAAJPEAGPEAPEAG@Z.c)
 *     ??1CAtlWinModule@ATL@@QEAA@XZ @ 0x18001ECD4 (--1CAtlWinModule@ATL@@QEAA@XZ.c)
 *     ?GetHInstanceAt@CAtlBaseModule@ATL@@QEAAPEAUHINSTANCE__@@H@Z @ 0x18001EDAC (-GetHInstanceAt@CAtlBaseModule@ATL@@QEAAPEAUHINSTANCE__@@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::_AtlRaiseException(DWORD a1)
{
  RaiseException(a1, 1u, 0, 0LL);
}
