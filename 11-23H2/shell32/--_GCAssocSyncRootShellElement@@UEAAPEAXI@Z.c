/*
 * XREFs of ??_GCAssocSyncRootShellElement@@UEAAPEAXI@Z @ 0x1802AF790
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocShellElement@@MEAA@XZ @ 0x18000CF74 (--1CAssocShellElement@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CAssocSyncRootShellElement *__fastcall CAssocSyncRootShellElement::`scalar deleting destructor'(
        CAssocSyncRootShellElement *this,
        char a2)
{
  CAssocShellElement::~CAssocShellElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
