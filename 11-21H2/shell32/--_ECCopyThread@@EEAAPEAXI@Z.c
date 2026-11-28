/*
 * XREFs of ??_ECCopyThread@@EEAAPEAXI@Z @ 0x1805279A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CCopyThread@@EEAA@XZ @ 0x1805278E0 (--1CCopyThread@@EEAA@XZ.c)
 */

CCopyThread *__fastcall CCopyThread::`vector deleting destructor'(CCopyThread *this, char a2)
{
  CCopyThread::~CCopyThread(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
