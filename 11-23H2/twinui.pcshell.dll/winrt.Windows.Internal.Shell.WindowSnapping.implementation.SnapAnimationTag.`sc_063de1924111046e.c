/*
 * XREFs of ??_GSnapAnimationTag@implementation@WindowSnapping@Shell@Internal@Windows@winrt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SnapAnimationTag@implementation@WindowSnapping@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

winrt::Windows::Internal::Shell::WindowSnapping::implementation::SnapAnimationTag *__fastcall winrt::Windows::Internal::Shell::WindowSnapping::implementation::SnapAnimationTag::`scalar deleting destructor'(
        winrt::Windows::Internal::Shell::WindowSnapping::implementation::SnapAnimationTag *this,
        char a2)
{
  winrt::Windows::Internal::Shell::WindowSnapping::implementation::SnapAnimationTag::~SnapAnimationTag(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
