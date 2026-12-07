/*
 * XREFs of ??0DXGRESOURCEREFERENCE@@QEAA@$$QEAV0@@Z
 * Callers:
 *     DxgGetHandleDataCB
 * Callees:
 *     <none>
 */

_QWORD *__fastcall DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE(_QWORD *a1, _QWORD *a2)
{
  _QWORD *result; // rax

  *a1 = *a2;
  result = a1;
  *a2 = 0LL;
  return result;
}
