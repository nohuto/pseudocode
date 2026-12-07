/*
 * XREFs of ??_G?$heap_implements@URemoteSystem@implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1RemoteSystem@implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

volatile signed __int32 **__fastcall winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::RemoteSystem>::`scalar deleting destructor'(
        volatile signed __int32 **a1,
        char a2)
{
  winrt::Windows::Internal::Shell::implementation::RemoteSystem::~RemoteSystem(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
