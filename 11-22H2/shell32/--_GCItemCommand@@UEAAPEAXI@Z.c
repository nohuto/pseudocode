/*
 * XREFs of ??_GCItemCommand@@UEAAPEAXI@Z @ 0x1805B8850
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CItemCommand@@UEAA@XZ @ 0x1805B826C (--1CItemCommand@@UEAA@XZ.c)
 */

CItemCommand *__fastcall CItemCommand::`scalar deleting destructor'(CItemCommand *this, char a2)
{
  CItemCommand::~CItemCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
