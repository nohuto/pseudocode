/*
 * XREFs of ??_ECGlobalStore@@UEAAPEAXI@Z @ 0x14002B4D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGlobalStore@@UEAA@XZ @ 0x14002AED4 (--1CGlobalStore@@UEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x1400428F0 (--3@YAXPEAX@Z.c)
 */

CGlobalStore *__fastcall CGlobalStore::`vector deleting destructor'(CGlobalStore *this, char a2)
{
  CGlobalStore::~CGlobalStore(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
