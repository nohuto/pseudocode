/*
 * XREFs of ??_GCOpenLocationTask@@QEAAPEAXI@Z @ 0x180624188
 * Callers:
 *     ?_OnInvokeCommand@COpenSearchContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1806243D0 (-_OnInvokeCommand@COpenSearchContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?s_OpenLocation@COpenLocationTask@@SAKPEAX@Z @ 0x1806247B0 (-s_OpenLocation@COpenLocationTask@@SAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

COpenLocationTask *__fastcall COpenLocationTask::`scalar deleting destructor'(COpenLocationTask *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  CoTaskMemFree(v2);
  operator delete(this);
  return this;
}
