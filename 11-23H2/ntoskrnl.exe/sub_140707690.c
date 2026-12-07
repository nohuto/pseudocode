/*
 * XREFs of sub_140707690
 * Callers:
 *     WbCreateWarbirdProcess
 *     WbDispatchOperation
 *     WbGetWarbirdProcess
 *     WbRemoveWarbirdProcess
 * Callees:
 *     WbFreeWarbirdProcess
 */

signed __int64 __fastcall sub_140707690(__int64 a1)
{
  signed __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 )
  {
    v1 = _InterlockedDecrement64((volatile signed __int64 *)(a1 + 232));
    if ( !v1 )
    {
      WbFreeWarbirdProcess((_DWORD *)a1);
    }
  }
  return v1;
}
