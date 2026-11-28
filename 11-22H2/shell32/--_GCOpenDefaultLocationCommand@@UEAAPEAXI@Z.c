/*
 * XREFs of ??_GCOpenDefaultLocationCommand@@UEAAPEAXI@Z @ 0x18004A8E4
 * Callers:
 *     ??_ECOpenDefaultLocationCommand@@WBA@EAAPEAXI@Z @ 0x18017B110 (--_ECOpenDefaultLocationCommand@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COpenDefaultLocationCommand@@UEAA@XZ @ 0x18004A920 (--1COpenDefaultLocationCommand@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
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
