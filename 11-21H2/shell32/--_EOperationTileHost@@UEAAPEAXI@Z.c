/*
 * XREFs of ??_EOperationTileHost@@UEAAPEAXI@Z @ 0x18036E4C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1OperationTileHost@@UEAA@XZ @ 0x18036DFF0 (--1OperationTileHost@@UEAA@XZ.c)
 */

OperationTileHost *__fastcall OperationTileHost::`vector deleting destructor'(OperationTileHost *this, char a2)
{
  OperationTileHost::~OperationTileHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
