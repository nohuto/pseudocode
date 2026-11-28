/*
 * XREFs of ??_GCOpenDefaultLocationCommand@@UEAAPEAXI@Z @ 0x18000E380
 * Callers:
 *     ??_ECOpenDefaultLocationCommand@@WBA@EAAPEAXI@Z @ 0x180145C40 (--_ECOpenDefaultLocationCommand@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COpenDefaultLocationCommand@@UEAA@XZ @ 0x18000E3BC (--1COpenDefaultLocationCommand@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

COpenDefaultLocationCommand *__fastcall COpenDefaultLocationCommand::`scalar deleting destructor'(
        COpenDefaultLocationCommand *this,
        char a2)
{
  COpenDefaultLocationCommand::~COpenDefaultLocationCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xB0uLL);
  return this;
}
