/*
 * XREFs of ??_GCProjectionContext@@UEAAPEAXI@Z @ 0x18034A2D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProjectionContext@@UEAA@XZ @ 0x180349FB4 (--1CProjectionContext@@UEAA@XZ.c)
 */

CProjectionContext *__fastcall CProjectionContext::`scalar deleting destructor'(CProjectionContext *this, char a2)
{
  CProjectionContext::~CProjectionContext(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
