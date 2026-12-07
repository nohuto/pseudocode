/*
 * XREFs of ??_GSearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

volatile signed __int32 **__fastcall winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs::`scalar deleting destructor'(
        volatile signed __int32 **this,
        char a2)
{
  winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs::~SearchAppActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
