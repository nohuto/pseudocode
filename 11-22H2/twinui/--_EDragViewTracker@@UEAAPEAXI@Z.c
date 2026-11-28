/*
 * XREFs of ??_EDragViewTracker@@UEAAPEAXI@Z @ 0x18008D180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

DragViewTracker *__fastcall DragViewTracker::`vector deleting destructor'(DragViewTracker *this, char a2)
{
  __int64 v2; // rdi
  __int64 v6; // rsi

  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    v6 = *((_QWORD *)this + 7);
    while ( v2 != v6 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(v2 + 16));
      v2 += 56LL;
    }
    operator delete(*((void **)this + 6));
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 8) = 0LL;
  }
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
