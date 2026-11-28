/*
 * XREFs of ??1CDrawProgressBar@@UEAA@XZ @ 0x1803E3498
 * Callers:
 *     ??_ECDrawProgressBar@@UEAAPEAXI@Z @ 0x1803E39D0 (--_ECDrawProgressBar@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDrawProgressBar::~CDrawProgressBar(PROPVARIANT *this)
{
  *((_DWORD *)&this[1].decVal + 4) += 1000;
  *(_QWORD *)&this->vt = &CDrawProgressBar::`vftable';
  PropVariantClear(this + 3);
  CDrawProgressBase::~CDrawProgressBase((CDrawProgressBase *)this);
}
