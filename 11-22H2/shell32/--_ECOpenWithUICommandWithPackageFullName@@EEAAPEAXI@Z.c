/*
 * XREFs of ??_ECOpenWithUICommandWithPackageFullName@@EEAAPEAXI@Z @ 0x18010F6C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1COpenWithUICommandWithPackageFullName@@EEAA@XZ @ 0x18010F620 (--1COpenWithUICommandWithPackageFullName@@EEAA@XZ.c)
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
