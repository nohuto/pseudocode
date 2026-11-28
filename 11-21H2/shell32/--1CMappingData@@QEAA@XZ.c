/*
 * XREFs of ??1CMappingData@@QEAA@XZ @ 0x1804ED070
 * Callers:
 *     <none>
 * Callees:
 *     ?_FreeData@CMappingData@@AEAAXXZ @ 0x1804F2E40 (-_FreeData@CMappingData@@AEAAXXZ.c)
 */

void __fastcall CMappingData::~CMappingData(CMappingData *this)
{
  CMappingData::_FreeData(this);
}
