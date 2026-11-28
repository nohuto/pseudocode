/*
 * XREFs of ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x1802EAF30
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180011E20 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?IsInMRU@CAssocHandler@@AEAA_NXZ @ 0x1802EA2B4 (-IsInMRU@CAssocHandler@@AEAA_NXZ.c)
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x1802EABC0 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     EnumMRUListW @ 0x1805DE930 (EnumMRUListW.c)
 */

_BOOL8 __fastcall CMRUEnumHandlers::Next(CMRUEnumHandlers *this)
{
  __int64 v1; // rdx

  v1 = *((unsigned int *)this + 2);
  *((_DWORD *)this + 2) = v1 + 1;
  return (unsigned int)EnumMRUListW(*(_QWORD *)this, v1, (char *)this + 12, 260LL) != -1;
}
