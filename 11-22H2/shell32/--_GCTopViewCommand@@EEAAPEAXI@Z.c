/*
 * XREFs of ??_GCTopViewCommand@@EEAAPEAXI@Z @ 0x1801B50B0
 * Callers:
 *     ?Release@CTopViewCommand@@UEAAKXZ @ 0x1801B5190 (-Release@CTopViewCommand@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CTopViewCommand@@EEAA@XZ @ 0x1801B503E (--1CTopViewCommand@@EEAA@XZ.c)
 */

CTopViewCommand *__fastcall CTopViewCommand::`scalar deleting destructor'(CTopViewCommand *this, char a2)
{
  CTopViewCommand::~CTopViewCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
