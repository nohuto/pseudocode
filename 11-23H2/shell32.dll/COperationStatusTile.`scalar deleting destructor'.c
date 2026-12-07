/*
 * XREFs of ??_GCOperationStatusTile@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@COperationStatusTile@@UEAAKXZ
 * Callees:
 *     ??1COperationStatusTile@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

COperationStatusTile *__fastcall COperationStatusTile::`scalar deleting destructor'(
        COperationStatusTile *this,
        char a2)
{
  COperationStatusTile::~COperationStatusTile(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
