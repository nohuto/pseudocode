/*
 * XREFs of ??_GOperationTileHeader@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1OperationTileHeader@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

OperationTileHeader *__fastcall OperationTileHeader::`scalar deleting destructor'(OperationTileHeader *this, char a2)
{
  OperationTileHeader::~OperationTileHeader(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
