/*
 * XREFs of ??_ECJsonSerializer@@EEAAPEAXI@Z @ 0x1801B47D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJsonSerializer@@EEAA@XZ @ 0x1801B4790 (--1CJsonSerializer@@EEAA@XZ.c)
 */

CJsonSerializer *__fastcall CJsonSerializer::`vector deleting destructor'(CJsonSerializer *this, char a2)
{
  CJsonSerializer::~CJsonSerializer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
