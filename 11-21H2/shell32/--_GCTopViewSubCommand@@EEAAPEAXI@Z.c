/*
 * XREFs of ??_GCTopViewSubCommand@@EEAAPEAXI@Z @ 0x1803264C0
 * Callers:
 *     ?Release@CTopViewSubCommand@@UEAAKXZ @ 0x180327C90 (-Release@CTopViewSubCommand@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CTopViewSubCommand@@EEAA@XZ @ 0x180326448 (--1CTopViewSubCommand@@EEAA@XZ.c)
 */

CTopViewSubCommand *__fastcall CTopViewSubCommand::`scalar deleting destructor'(CTopViewSubCommand *this, char a2)
{
  CTopViewSubCommand::~CTopViewSubCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
