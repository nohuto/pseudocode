/*
 * XREFs of ??_GCTaskbandPin@@UEAAPEAXI@Z @ 0x180418E3C
 * Callers:
 *     ??_ECTaskbandPin@@WDA@EAAPEAXI@Z @ 0x180141940 (--_ECTaskbandPin@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CPinnedList@@UEAA@XZ @ 0x18009D044 (--1CPinnedList@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

LPVOID *__fastcall CTaskbandPin::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CPinnedList::~CPinnedList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
