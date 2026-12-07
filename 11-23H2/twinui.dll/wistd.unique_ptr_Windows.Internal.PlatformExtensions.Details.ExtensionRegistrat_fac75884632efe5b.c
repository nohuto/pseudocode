/*
 * XREFs of ??1?$unique_ptr@VExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     ?GetExtensionRegistrationsForExtensionPoint@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@PEAV?$unique_ptr@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@@Z
 * Callees:
 *     ??_GExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UEAAPEAXI@Z
 */

HKEY *__fastcall wistd::unique_ptr<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry,wistd::default_delete<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry>>::~unique_ptr<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry,wistd::default_delete<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry>>(
        HKEY **a1)
{
  HKEY *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry::`scalar deleting destructor'(
             result,
             1);
  }
  return result;
}
