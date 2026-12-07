/*
 * XREFs of ?Next@CMRUEnumHandlers@@QEAAHXZ
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z
 *     ?IsInMRU@CAssocHandler@@AEAA_NXZ
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z
 * Callees:
 *     EnumMRUListW
 */

_BOOL8 __fastcall CMRUEnumHandlers::Next(CMRUEnumHandlers *this)
{
  unsigned int v1; // edx

  v1 = *((_DWORD *)this + 2);
  *((_DWORD *)this + 2) = v1 + 1;
  return (unsigned int)EnumMRUListW(*(_QWORD *)this, v1, (__int64)this + 12, 0x104u) != -1;
}
