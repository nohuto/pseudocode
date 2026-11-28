/*
 * XREFs of ??_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z @ 0x1803370F4
 * Callers:
 *     ??_ECUsersLibrariesDropTarget@@G7EAAPEAXI@Z @ 0x18013C680 (--_ECUsersLibrariesDropTarget@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CUsersLibrariesDropTarget@@EEAA@XZ @ 0x18033706C (--1CUsersLibrariesDropTarget@@EEAA@XZ.c)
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
