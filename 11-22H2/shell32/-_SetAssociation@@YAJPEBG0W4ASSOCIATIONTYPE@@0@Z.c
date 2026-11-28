/*
 * XREFs of ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x18034F96C
 * Callers:
 *     ?SetProgIdAsDefault@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x18034CC00 (-SetProgIdAsDefault@-QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegist.c)
 *     ?_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x18034F680 (-_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z.c)
 *     ?_SetAppAsDefaultForGivenCategoryByType@@YAJPEBGPEAUHKEY__@@W4ASSOCIATIONTYPE@@@Z @ 0x18034F7F8 (-_SetAppAsDefaultForGivenCategoryByType@@YAJPEBGPEAUHKEY__@@W4ASSOCIATIONTYPE@@@Z.c)
 * Callees:
 *     ?_MimeTypeSet@@YAJPEBG0@Z @ 0x18034F1FC (-_MimeTypeSet@@YAJPEBG0@Z.c)
 *     ?_StartMenuClientSet@@YAJPEBG0@Z @ 0x18034F9BC (-_StartMenuClientSet@@YAJPEBG0@Z.c)
 */

__int64 __fastcall _SetAssociation(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        enum ASSOCIATIONTYPE a3,
        unsigned __int16 *a4)
{
  unsigned int v4; // ecx
  int v5; // r8d
  int v6; // r8d

  v4 = -2147024809;
  if ( a3 == AT_FILEEXTENSION )
    return 0;
  v5 = a3 - 1;
  if ( !v5 )
    return 0;
  v6 = v5 - 1;
  if ( !v6 )
    return (unsigned int)_StartMenuClientSet(a2, a4);
  if ( v6 == 1 )
    return (unsigned int)_MimeTypeSet(a2, (BYTE *)a4);
  return v4;
}
