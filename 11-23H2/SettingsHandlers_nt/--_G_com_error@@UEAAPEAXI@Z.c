/*
 * XREFs of ??_G_com_error@@UEAAPEAXI@Z @ 0x18024A410
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1_com_error@@UEAA@XZ @ 0x18024A3B0 (--1_com_error@@UEAA@XZ.c)
 */

_com_error *__fastcall _com_error::`scalar deleting destructor'(_com_error *this, char a2)
{
  _com_error::~_com_error(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
