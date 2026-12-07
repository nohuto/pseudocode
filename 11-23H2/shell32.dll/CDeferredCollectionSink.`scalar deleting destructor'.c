/*
 * XREFs of ??_GCDeferredCollectionSink@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

CDeferredCollectionSink *__fastcall CDeferredCollectionSink::`scalar deleting destructor'(
        CDeferredCollectionSink *this,
        char a2)
{
  *((_DWORD *)this + 13) = -1073741823;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 5);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
