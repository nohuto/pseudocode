/*
 * XREFs of ??_GOperationTileHeader@@UEAAPEAXI@Z @ 0x1803F53C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1OperationTileHeader@@UEAA@XZ @ 0x1801B7658 (--1OperationTileHeader@@UEAA@XZ.c)
 */

OperationTileHeader *__fastcall OperationTileHeader::`scalar deleting destructor'(OperationTileHeader *this, char a2)
{
  OperationTileHeader::~OperationTileHeader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
