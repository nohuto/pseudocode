/*
 * XREFs of ?DrvSizeThread_AddRefCallBack@@YAKPEAX@Z @ 0x1800F1D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DrvSizeThread_AddRefCallBack(volatile signed __int32 *a1)
{
  _InterlockedIncrement(a1 + 10);
  *((_DWORD *)a1 + 3) = 1;
  return 0LL;
}
