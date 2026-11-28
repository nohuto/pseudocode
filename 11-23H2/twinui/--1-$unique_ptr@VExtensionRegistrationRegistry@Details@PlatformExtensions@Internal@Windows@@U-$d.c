/*
 * XREFs of ??1?$unique_ptr@VExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@QEAA@XZ @ 0x1801DE98C
 * Callers:
 *     ?GetAt@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UEBAJ_KAEAV?$unique_ptr@VExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@@Z @ 0x1801DF2C0 (-GetAt@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UEBA.c)
 * Callees:
 *     ??_GExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UEAAPEAXI@Z @ 0x1801DEBF0 (--_GExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UEAAPEAXI@Z.c)
 */

Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry *__fastcall wistd::unique_ptr<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry,wistd::default_delete<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry>>::~unique_ptr<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry,wistd::default_delete<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry>>(
        Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry **a1)
{
  Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry *)Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::`scalar deleting destructor'(
                                                                                              result,
                                                                                              1u);
  return result;
}
