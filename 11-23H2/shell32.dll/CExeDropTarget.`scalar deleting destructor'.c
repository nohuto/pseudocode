/*
 * XREFs of ??_GCExeDropTarget@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECExeDropTarget@@GBA@EAAPEAXI@Z
 *     ?Release@CExeDropTarget@@UEAAKXZ
 * Callees:
 *     ??1CExeDropTarget@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CExeDropTarget *__fastcall CExeDropTarget::`scalar deleting destructor'(CExeDropTarget *this, char a2)
{
  CExeDropTarget::~CExeDropTarget(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
