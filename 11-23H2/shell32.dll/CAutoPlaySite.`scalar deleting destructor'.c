/*
 * XREFs of ??_GCAutoPlaySite@@MEAAPEAXI@Z
 * Callers:
 *     ?Release@CAutoPlaySite@@UEAAKXZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

CAutoPlaySite *__fastcall CAutoPlaySite::`scalar deleting destructor'(CAutoPlaySite *this, char a2)
{
  *(_QWORD *)this = &CAutoPlaySite::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 1) = &CAutoPlaySite::`vftable'{for `ICreatingProcess'};
  CoTaskMemFree(*((LPVOID *)this + 3));
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
