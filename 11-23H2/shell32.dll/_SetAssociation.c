/*
 * XREFs of ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z
 * Callers:
 *     ?_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z
 *     ?_SetAppAsDefaultForGivenCategoryByType@@YAJPEBGPEAUHKEY__@@W4ASSOCIATIONTYPE@@@Z
 *     ?SetProgIdAsDefault@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z
 * Callees:
 *     ?_MimeTypeSet@@YAJPEBG0@Z
 *     ?_StartMenuClientSet@@YAJPEBG0@Z
 */

__int64 __fastcall _SetAssociation(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        enum ASSOCIATIONTYPE a3,
        BYTE *a4)
{
  unsigned int v4; // ecx
  int v5; // r8d
  int v6; // r8d

  v4 = -2147024809;
  if ( a3 == AT_FILEEXTENSION )
  {
    return 0;
  }
  v5 = a3 - 1;
  if ( !v5 )
  {
    return 0;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    return (unsigned int)_StartMenuClientSet(a2, a4);
  }
  if ( v6 == 1 )
  {
    return (unsigned int)_MimeTypeSet(a2, a4);
  }
  return v4;
}
