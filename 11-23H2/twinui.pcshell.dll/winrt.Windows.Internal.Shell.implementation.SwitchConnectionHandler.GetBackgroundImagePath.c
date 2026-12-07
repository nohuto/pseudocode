/*
 * XREFs of ?GetBackgroundImagePath@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@MEBA?AUhstring@6@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWallpaperImagePath@Utils@implementation@Shell@Internal@Windows@winrt@@SA?AUhstring@6@XZ
 */

_QWORD *__fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::GetBackgroundImagePath(
        __int64 a1,
        _QWORD *a2)
{
  winrt::Windows::Internal::Shell::implementation::Utils::GetWallpaperImagePath(a2);
  return a2;
}
