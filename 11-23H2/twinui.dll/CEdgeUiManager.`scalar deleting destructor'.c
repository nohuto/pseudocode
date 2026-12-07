/*
 * XREFs of ??_GCEdgeUiManager@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECEdgeUiManager@@OBI@EAAPEAXI@Z
 * Callees:
 *     ??1CEdgeUiManager@@MEAA@XZ
 */

CEdgeUiManager *__fastcall CEdgeUiManager::`scalar deleting destructor'(CEdgeUiManager *this, char a2)
{
  CEdgeUiManager::~CEdgeUiManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
