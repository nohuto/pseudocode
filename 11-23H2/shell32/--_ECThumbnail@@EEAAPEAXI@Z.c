/*
 * XREFs of ??_ECThumbnail@@EEAAPEAXI@Z @ 0x1803DF0F0
 * Callers:
 *     ?Release@CThumbnail@@UEAAKXZ @ 0x1803E0A20 (-Release@CThumbnail@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CThumbnail@@EEAA@XZ @ 0x1803DEFA4 (--1CThumbnail@@EEAA@XZ.c)
 */

CThumbnail *__fastcall CThumbnail::`vector deleting destructor'(CThumbnail *this, char a2)
{
  CThumbnail::~CThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
