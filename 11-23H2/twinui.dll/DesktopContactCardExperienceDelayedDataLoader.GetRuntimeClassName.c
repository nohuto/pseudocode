/*
 * XREFs of ?GetRuntimeClassName@DesktopContactCardExperienceDelayedDataLoader@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall DesktopContactCardExperienceDelayedDataLoader::GetRuntimeClassName(
        DesktopContactCardExperienceDelayedDataLoader *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Contacts.Internal.DesktopContactCardExperienceDelayedDataLoader",
           0x58u,
           a2);
}
