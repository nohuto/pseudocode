/*
 * XREFs of ??_ECOpenWithTypeOverride@@UEAAPEAXI@Z @ 0x1803092A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1COpenWithTypeOverride@@UEAA@XZ @ 0x1802FC150 (--1COpenWithTypeOverride@@UEAA@XZ.c)
 */

COpenWithTypeOverride *__fastcall COpenWithTypeOverride::`vector deleting destructor'(
        COpenWithTypeOverride *this,
        char a2)
{
  COpenWithTypeOverride::~COpenWithTypeOverride(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
