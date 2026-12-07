/*
 * XREFs of ??_EXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication *__fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication::`vector deleting destructor'(
        winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication *this,
        char a2)
{
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication::~XamlApplication(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
