/*
 * XREFs of ??1CMappingData@@QEAA@XZ @ 0x1805861E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FreeData@CMappingData@@AEAAXXZ @ 0x18058BD0C (-_FreeData@CMappingData@@AEAAXXZ.c)
 */

void __fastcall CMappingData::~CMappingData(CMappingData *this)
{
  CMappingData::_FreeData(this);
}
