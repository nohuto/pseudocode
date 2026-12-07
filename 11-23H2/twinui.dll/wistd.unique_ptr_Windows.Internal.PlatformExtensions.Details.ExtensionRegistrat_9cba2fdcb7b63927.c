/*
 * XREFs of ??1?$unique_ptr@VExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     ?GetAt@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UEBAJ_KAEAV?$unique_ptr@VExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@@Z
 * Callees:
 *     ??_GExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UEAAPEAXI@Z
 */

HKEY *__fastcall wistd::unique_ptr<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry,wistd::default_delete<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry>>::~unique_ptr<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry,wistd::default_delete<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry>>(
        HKEY **a1)
{
  HKEY *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::`scalar deleting destructor'(
             result,
             1);
  }
  return result;
}
