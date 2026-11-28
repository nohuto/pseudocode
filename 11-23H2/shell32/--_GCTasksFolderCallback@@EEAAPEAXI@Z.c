/*
 * XREFs of ??_GCTasksFolderCallback@@EEAAPEAXI@Z @ 0x18047D23C
 * Callers:
 *     ??_ECTasksFolderCallback@@GCI@EAAPEAXI@Z @ 0x1801762E0 (--_ECTasksFolderCallback@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CTasksFolderCallback@@EEAA@XZ @ 0x18047D1B0 (--1CTasksFolderCallback@@EEAA@XZ.c)
 */

CTasksFolderCallback *__fastcall CTasksFolderCallback::`scalar deleting destructor'(
        CTasksFolderCallback *this,
        char a2)
{
  CTasksFolderCallback::~CTasksFolderCallback(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
