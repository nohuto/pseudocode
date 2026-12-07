/*
 * XREFs of ??_ECTempAppVisualArray@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 */

CTempAppVisualArray *__fastcall CTempAppVisualArray::`vector deleting destructor'(CTempAppVisualArray *this, char a2)
{
  unsigned __int64 *v2; // rdi
  unsigned __int64 i; // rsi

  v2 = (unsigned __int64 *)((char *)this + 24);
  if ( *((_QWORD *)this + 2) )
  {
    for ( i = 0LL; i < *v2; ++i )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(*((_QWORD *)this + 2) + 8 * i));
    }
    CoTaskMemFree(*((LPVOID *)this + 2));
    *((_QWORD *)this + 2) = 0LL;
  }
  *v2 = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
