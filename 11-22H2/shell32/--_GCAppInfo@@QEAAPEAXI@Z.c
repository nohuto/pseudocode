/*
 * XREFs of ??_GCAppInfo@@QEAAPEAXI@Z @ 0x1804A618C
 * Callers:
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x1804A6664 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 *     ?_DeleteAppInfo@COpenWithArray@@CAHPEAVCAppInfo@@PEAX@Z @ 0x1804A7F90 (-_DeleteAppInfo@COpenWithArray@@CAHPEAVCAppInfo@@PEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CAppInfo@@QEAA@XZ @ 0x1804A60E8 (--1CAppInfo@@QEAA@XZ.c)
 */

LPVOID *__fastcall CAppInfo::`scalar deleting destructor'(LPVOID *this)
{
  CAppInfo::~CAppInfo(this);
  operator delete(this);
  return this;
}
