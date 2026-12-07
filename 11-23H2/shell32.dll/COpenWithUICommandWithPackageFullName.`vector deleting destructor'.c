/*
 * XREFs of ??_ECOpenWithUICommandWithPackageFullName@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1COpenWithUICommandWithPackageFullName@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

COpenWithUICommandWithPackageFullName *__fastcall COpenWithUICommandWithPackageFullName::`vector deleting destructor'(
        COpenWithUICommandWithPackageFullName *this,
        char a2)
{
  COpenWithUICommandWithPackageFullName::~COpenWithUICommandWithPackageFullName(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
