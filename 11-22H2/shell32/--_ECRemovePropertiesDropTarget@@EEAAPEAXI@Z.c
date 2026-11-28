/*
 * XREFs of ??_ECRemovePropertiesDropTarget@@EEAAPEAXI@Z @ 0x180425160
 * Callers:
 *     ?Release@CRemovePropertiesDropTarget@@UEAAKXZ @ 0x180426180 (-Release@CRemovePropertiesDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CRemovePropertiesDropTarget@@EEAA@XZ @ 0x180425078 (--1CRemovePropertiesDropTarget@@EEAA@XZ.c)
 */

CRemovePropertiesDropTarget *__fastcall CRemovePropertiesDropTarget::`vector deleting destructor'(
        CRemovePropertiesDropTarget *this,
        char a2)
{
  CRemovePropertiesDropTarget::~CRemovePropertiesDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
