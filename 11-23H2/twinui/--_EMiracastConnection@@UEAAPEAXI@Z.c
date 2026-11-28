/*
 * XREFs of ??_EMiracastConnection@@UEAAPEAXI@Z @ 0x180380E00
 * Callers:
 *     <none>
 * Callees:
 *     ??1MiracastConnection@@UEAA@XZ @ 0x180380A34 (--1MiracastConnection@@UEAA@XZ.c)
 */

MiracastConnection *__fastcall MiracastConnection::`vector deleting destructor'(MiracastConnection *this, char a2)
{
  MiracastConnection::~MiracastConnection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
