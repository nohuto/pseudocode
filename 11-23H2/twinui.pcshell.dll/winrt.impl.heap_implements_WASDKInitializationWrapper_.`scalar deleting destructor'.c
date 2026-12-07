/*
 * XREFs of ??_G?$heap_implements@UWASDKInitializationWrapper@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1WASDKInitializationWrapper@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

WASDKInitializationWrapper *__fastcall winrt::impl::heap_implements<WASDKInitializationWrapper>::`scalar deleting destructor'(
        WASDKInitializationWrapper *Block,
        char a2)
{
  WASDKInitializationWrapper::~WASDKInitializationWrapper(Block);
  if ( (a2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
