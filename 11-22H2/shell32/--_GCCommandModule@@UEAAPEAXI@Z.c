/*
 * XREFs of ??_GCCommandModule@@UEAAPEAXI@Z @ 0x1800650C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCommandModule@@UEAA@XZ @ 0x1800650F4 (--1CCommandModule@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CCommandModule *__fastcall CCommandModule::`scalar deleting destructor'(CCommandModule *this, char a2)
{
  CCommandModule::~CCommandModule(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xE8uLL);
  return this;
}
