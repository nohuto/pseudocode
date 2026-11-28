/*
 * XREFs of ??1CMappingData@@QEAA@XZ @ 0x180586AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FreeData@CMappingData@@AEAAXXZ @ 0x18058C5EC (-_FreeData@CMappingData@@AEAAXXZ.c)
 */

void __fastcall CMappingData::~CMappingData(CMappingData *this)
{
  CMappingData::_FreeData(this);
}
