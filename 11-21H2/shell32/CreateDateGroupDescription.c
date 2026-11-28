/*
 * XREFs of CreateDateGroupDescription @ 0x18028FD60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CreateDateGroupDescription(int a1, _QWORD *a2, _QWORD *a3, const IID *a4, void **ppv)
{
  return CDateGroupingDescription::s_CreateInstance(a1, a2, a3, a4, ppv);
}
