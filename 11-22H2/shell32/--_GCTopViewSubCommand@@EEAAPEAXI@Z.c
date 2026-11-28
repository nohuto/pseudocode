/*
 * XREFs of ??_GCTopViewSubCommand@@EEAAPEAXI@Z @ 0x18039D0C0
 * Callers:
 *     ?Release@CTopViewSubCommand@@UEAAKXZ @ 0x18039E770 (-Release@CTopViewSubCommand@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CTopViewSubCommand@@EEAA@XZ @ 0x18039D080 (--1CTopViewSubCommand@@EEAA@XZ.c)
 */

CTopViewSubCommand *__fastcall CTopViewSubCommand::`scalar deleting destructor'(CTopViewSubCommand *this, char a2)
{
  CTopViewSubCommand::~CTopViewSubCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
