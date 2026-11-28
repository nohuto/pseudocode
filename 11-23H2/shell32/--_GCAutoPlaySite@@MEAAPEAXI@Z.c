/*
 * XREFs of ??_GCAutoPlaySite@@MEAAPEAXI@Z @ 0x180436160
 * Callers:
 *     ?Release@CAutoPlaySite@@UEAAKXZ @ 0x18043A4A0 (-Release@CAutoPlaySite@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CAutoPlaySite *__fastcall CAutoPlaySite::`scalar deleting destructor'(CAutoPlaySite *this, char a2)
{
  *(_QWORD *)this = &CAutoPlaySite::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 1) = &CAutoPlaySite::`vftable'{for `ICreatingProcess'};
  CoTaskMemFree(*((LPVOID *)this + 3));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
