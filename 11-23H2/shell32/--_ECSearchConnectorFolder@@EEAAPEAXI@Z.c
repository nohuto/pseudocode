/*
 * XREFs of ??_ECSearchConnectorFolder@@EEAAPEAXI@Z @ 0x1806276D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CSearchConnectorFolder@@EEAA@XZ @ 0x180627654 (--1CSearchConnectorFolder@@EEAA@XZ.c)
 */

CSearchConnectorFolder *__fastcall CSearchConnectorFolder::`vector deleting destructor'(
        CSearchConnectorFolder *this,
        char a2)
{
  CSearchConnectorFolder::~CSearchConnectorFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
