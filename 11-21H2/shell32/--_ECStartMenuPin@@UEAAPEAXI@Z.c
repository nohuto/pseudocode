/*
 * XREFs of ??_ECStartMenuPin@@UEAAPEAXI@Z @ 0x1803866B0
 * Callers:
 *     ??_ECStartMenuPin@@WDA@EAAPEAXI@Z @ 0x18013E060 (--_ECStartMenuPin@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CPinnedList@@UEAA@XZ @ 0x18009D044 (--1CPinnedList@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

LPVOID *__fastcall CStartMenuPin::`vector deleting destructor'(LPVOID *this, char a2)
{
  CPinnedList::~CPinnedList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
