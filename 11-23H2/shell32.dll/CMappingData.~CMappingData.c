/*
 * XREFs of ??1CMappingData@@QEAA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_FreeData@CMappingData@@AEAAXXZ
 */

void __fastcall CMappingData::~CMappingData(LPVOID *this)
{
  CMappingData::_FreeData(this);
}
