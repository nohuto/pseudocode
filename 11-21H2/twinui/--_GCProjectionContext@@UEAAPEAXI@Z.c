/*
 * XREFs of ??_GCProjectionContext@@UEAAPEAXI@Z @ 0x180350F80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProjectionContext@@UEAA@XZ @ 0x180350C60 (--1CProjectionContext@@UEAA@XZ.c)
 */

CProjectionContext *__fastcall CProjectionContext::`scalar deleting destructor'(CProjectionContext *this, char a2)
{
  CProjectionContext::~CProjectionContext(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
