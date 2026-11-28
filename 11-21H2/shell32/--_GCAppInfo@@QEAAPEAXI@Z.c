/*
 * XREFs of ??_GCAppInfo@@QEAAPEAXI@Z @ 0x180420DD0
 * Callers:
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x180421284 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 *     ?_DeleteAppInfo@COpenWithArray@@CAHPEAVCAppInfo@@PEAX@Z @ 0x1804229E0 (-_DeleteAppInfo@COpenWithArray@@CAHPEAVCAppInfo@@PEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CAppInfo@@QEAA@XZ @ 0x180420D0C (--1CAppInfo@@QEAA@XZ.c)
 */

LPVOID *__fastcall CAppInfo::`scalar deleting destructor'(LPVOID *this)
{
  CAppInfo::~CAppInfo(this);
  operator delete(this);
  return this;
}
