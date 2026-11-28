/*
 * XREFs of ??_EGlobalRudeWindowNotifications@@UEAAPEAXI@Z @ 0x180013A40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 */

GlobalRudeWindowNotifications *__fastcall GlobalRudeWindowNotifications::`vector deleting destructor'(
        GlobalRudeWindowNotifications *this,
        char a2)
{
  void *v4; // rcx
  unsigned __int64 v5; // rsi

  v4 = (void *)*((_QWORD *)this + 9);
  if ( v4 )
  {
    v5 = 0LL;
    if ( *((_QWORD *)this + 10) )
    {
      do
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*((_QWORD *)this + 9) + 8 * v5++));
      while ( v5 < *((_QWORD *)this + 10) );
      v4 = (void *)*((_QWORD *)this + 9);
    }
    CoTaskMemFree(v4);
    *((_QWORD *)this + 9) = 0LL;
  }
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 56);
  *((_DWORD *)this + 13) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 40);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
