/*
 * XREFs of ??1?$unique_ptr@VExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@QEAA@XZ @ 0x1801DE960
 * Callers:
 *     ?GetExtensionRegistrationsForExtensionPoint@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@PEAV?$unique_ptr@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@@Z @ 0x1801DF520 (-GetExtensionRegistrationsForExtensionPoint@Details@PlatformExtensions@Internal@Windows@@YAJPEAU.c)
 * Callees:
 *     ??_GExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UEAAPEAXI@Z @ 0x1801DEBA0 (--_GExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UEAAPEA.c)
 */

Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry *__fastcall wistd::unique_ptr<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry,wistd::default_delete<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry>>::~unique_ptr<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry,wistd::default_delete<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry>>(
        Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry **a1)
{
  Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry *)Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry::`scalar deleting destructor'(result, 1u);
  return result;
}
