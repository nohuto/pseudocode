/*
 * XREFs of ??_GCMVQueryEnumString@@EEAAPEAXI@Z @ 0x18041BC20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CMVQueryEnumString@@EEAA@XZ @ 0x18041BAE0 (--1CMVQueryEnumString@@EEAA@XZ.c)
 */

CMVQueryEnumString *__fastcall CMVQueryEnumString::`scalar deleting destructor'(CMVQueryEnumString *this, char a2)
{
  CMVQueryEnumString::~CMVQueryEnumString(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
