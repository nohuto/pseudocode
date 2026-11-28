/*
 * XREFs of ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x18033D9D4
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180047A04 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?IsInMRU@CAssocHandler@@AEAA_NXZ @ 0x18033C8F0 (-IsInMRU@CAssocHandler@@AEAA_NXZ.c)
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x18033D660 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     EnumMRUListW @ 0x1801E0476 (EnumMRUListW.c)
 */

_BOOL8 __fastcall CMRUEnumHandlers::Next(CMRUEnumHandlers *this)
{
  unsigned int v1; // edx

  v1 = *((_DWORD *)this + 2);
  *((_DWORD *)this + 2) = v1 + 1;
  return (unsigned int)EnumMRUListW(*(_QWORD *)this, v1, (__int64)this + 12, 0x104u) != -1;
}
