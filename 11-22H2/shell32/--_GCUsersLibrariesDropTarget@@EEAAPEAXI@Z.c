/*
 * XREFs of ??_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z @ 0x1803AF604
 * Callers:
 *     ??_ECUsersLibrariesDropTarget@@G7EAAPEAXI@Z @ 0x180171970 (--_ECUsersLibrariesDropTarget@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CUsersLibrariesDropTarget@@EEAA@XZ @ 0x1803AF57C (--1CUsersLibrariesDropTarget@@EEAA@XZ.c)
 */

CUsersLibrariesDropTarget *__fastcall CUsersLibrariesDropTarget::`scalar deleting destructor'(
        CUsersLibrariesDropTarget *this,
        char a2)
{
  CUsersLibrariesDropTarget::~CUsersLibrariesDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
