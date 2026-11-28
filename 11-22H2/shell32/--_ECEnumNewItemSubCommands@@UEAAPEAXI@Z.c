/*
 * XREFs of ??_ECEnumNewItemSubCommands@@UEAAPEAXI@Z @ 0x180050C20
 * Callers:
 *     ?Release@CEnumNewItemSubCommands@@UEAAKXZ @ 0x180050BE0 (-Release@CEnumNewItemSubCommands@@UEAAKXZ.c)
 * Callees:
 *     ??1CEnumNewItemSubCommands@@UEAA@XZ @ 0x180050C5C (--1CEnumNewItemSubCommands@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CEnumNewItemSubCommands *__fastcall CEnumNewItemSubCommands::`vector deleting destructor'(
        CEnumNewItemSubCommands *this,
        char a2)
{
  CEnumNewItemSubCommands::~CEnumNewItemSubCommands(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x30uLL);
  return this;
}
