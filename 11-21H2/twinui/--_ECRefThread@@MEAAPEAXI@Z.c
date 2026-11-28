/*
 * XREFs of ??_ECRefThread@@MEAAPEAXI@Z @ 0x180369C50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRefThread@@MEAA@XZ @ 0x18000D7EC (--1CRefThread@@MEAA@XZ.c)
 */

CRefThread *__fastcall CRefThread::`vector deleting destructor'(CRefThread *this, char a2)
{
  CRefThread::~CRefThread(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
