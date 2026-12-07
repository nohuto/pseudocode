/*
 * XREFs of ?SizeThread_AddRefCallBack@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SizeThread_AddRefCallBack(volatile signed __int32 *lpThreadParameter)
{
  _InterlockedIncrement(lpThreadParameter + 162);
  *((_DWORD *)lpThreadParameter + 163) = 1;
  return 0LL;
}
