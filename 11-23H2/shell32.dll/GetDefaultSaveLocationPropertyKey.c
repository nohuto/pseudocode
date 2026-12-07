/*
 * XREFs of ?GetDefaultSaveLocationPropertyKey@@YAAEBU_tagpropertykey@@W4DSLFLAGS@@PEAUILibraryDescription@@@Z
 * Callers:
 *     ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z
 *     SetLocationDefaultSaveProperty
 * Callees:
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z
 */

const PROPERTYKEY *__fastcall GetDefaultSaveLocationPropertyKey(int a1, struct ILibraryDescription *a2)
{
  if ( a1 == 2 || a1 == 1 && DoesCurrentUserOwnLibrary(a2) )
  {
    return &PKEY_IsDefaultSaveLocation;
  }
  else
  {
    return &PKEY_IsDefaultNonOwnerSaveLocation;
  }
}
