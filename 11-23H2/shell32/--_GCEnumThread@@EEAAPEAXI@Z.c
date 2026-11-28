/*
 * XREFs of ??_GCEnumThread@@EEAAPEAXI@Z @ 0x1805799D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CEnumThread@@EEAA@XZ @ 0x180579724 (--1CEnumThread@@EEAA@XZ.c)
 */

CEnumThread *__fastcall CEnumThread::`scalar deleting destructor'(CEnumThread *this, char a2)
{
  CEnumThread::~CEnumThread(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
