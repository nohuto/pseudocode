/*
 * XREFs of ??_ECOpenWithUICommandWithPackageFullName@@EEAAPEAXI@Z @ 0x1801110D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1COpenWithUICommandWithPackageFullName@@EEAA@XZ @ 0x180111028 (--1COpenWithUICommandWithPackageFullName@@EEAA@XZ.c)
 */

COpenWithUICommandWithPackageFullName *__fastcall COpenWithUICommandWithPackageFullName::`vector deleting destructor'(
        COpenWithUICommandWithPackageFullName *this,
        char a2)
{
  COpenWithUICommandWithPackageFullName::~COpenWithUICommandWithPackageFullName(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
