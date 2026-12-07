/*
 * XREFs of ??_GCOpenLocationTask@@QEAAPEAXI@Z
 * Callers:
 *     ?_OnInvokeCommand@COpenSearchContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?s_OpenLocation@COpenLocationTask@@SAKPEAX@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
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
