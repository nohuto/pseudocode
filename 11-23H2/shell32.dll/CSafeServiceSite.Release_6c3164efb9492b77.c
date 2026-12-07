/*
 * XREFs of ?Release@CSafeServiceSite@@UEAAKXZ
 * Callers:
 *     ?Release@CSafeServiceSite@@W7EAAKXZ
 *     ?Release@CSafeServiceSite@@WBA@EAAKXZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CSafeServiceSite::Release(CSafeServiceSite *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CSafeServiceSite::`vftable'{for `IServiceProvider'};
    *((_QWORD *)this + 1) = &CSafeServiceSite::`vftable'{for `IObjectWithSite'};
    *((_QWORD *)this + 2) = &CSafeServiceSite::`vftable'{for `IOleWindow'};
    operator delete(this);
  }
  return v1;
}
