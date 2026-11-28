/*
 * XREFs of ??1CDrawProgressBase@@MEAA@XZ @ 0x18035C4E4
 * Callers:
 *     ??1CDrawProgressBar@@UEAA@XZ @ 0x18035C4A4 (--1CDrawProgressBar@@UEAA@XZ.c)
 *     ??_GCDrawPercentFull@@UEAAPEAXI@Z @ 0x18035C990 (--_GCDrawPercentFull@@UEAAPEAXI@Z.c)
 *     ??_ECDrawProgressBase@@MEAAPEAXI@Z @ 0x18035CA10 (--_ECDrawProgressBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDrawProgressBase::~CDrawProgressBase(CDrawProgressBase *this)
{
  void *v1; // rcx

  *((_DWORD *)this + 10) += 1000;
  *(_QWORD *)this = &CDrawProgressBase::`vftable';
  v1 = (void *)*((_QWORD *)this + 6);
  if ( v1 )
    CloseThemeData(v1);
}
