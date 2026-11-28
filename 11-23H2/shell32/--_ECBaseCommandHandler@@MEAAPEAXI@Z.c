/*
 * XREFs of ??_ECBaseCommandHandler@@MEAAPEAXI@Z @ 0x1806BA920
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBaseCommandHandler@@MEAA@XZ @ 0x1806BA8E0 (--1CBaseCommandHandler@@MEAA@XZ.c)
 */

CBaseCommandHandler *__fastcall CBaseCommandHandler::`vector deleting destructor'(CBaseCommandHandler *this, char a2)
{
  CBaseCommandHandler::~CBaseCommandHandler(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
