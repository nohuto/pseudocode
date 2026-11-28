/*
 * XREFs of ??_EDragViewTracker@@UEAAPEAXI@Z @ 0x180011B40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 */

DragViewTracker *__fastcall DragViewTracker::`vector deleting destructor'(DragViewTracker *this, char a2)
{
  __int64 *v2; // rdi
  __int64 *v6; // rsi

  v2 = (__int64 *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    v6 = (__int64 *)*((_QWORD *)this + 7);
    if ( v2 != v6 )
    {
      do
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v2 + 2);
        v2 += 7;
      }
      while ( v2 != v6 );
      v2 = (__int64 *)*((_QWORD *)this + 6);
    }
    operator delete(v2);
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 8) = 0LL;
  }
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 32);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
