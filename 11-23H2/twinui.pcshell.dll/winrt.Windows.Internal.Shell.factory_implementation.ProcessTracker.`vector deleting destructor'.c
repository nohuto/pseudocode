/*
 * XREFs of ??_EProcessTracker@factory_implementation@Shell@Internal@Windows@winrt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ProcessTracker@factory_implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

winrt::Windows::Internal::Shell::factory_implementation::ProcessTracker *__fastcall winrt::Windows::Internal::Shell::factory_implementation::ProcessTracker::`vector deleting destructor'(
        winrt::Windows::Internal::Shell::factory_implementation::ProcessTracker *this,
        char a2)
{
  winrt::Windows::Internal::Shell::factory_implementation::ProcessTracker::~ProcessTracker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
