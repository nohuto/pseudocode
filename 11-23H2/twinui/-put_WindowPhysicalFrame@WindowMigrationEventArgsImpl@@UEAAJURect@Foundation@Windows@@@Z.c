/*
 * XREFs of ?put_WindowPhysicalFrame@WindowMigrationEventArgsImpl@@UEAAJURect@Foundation@Windows@@@Z @ 0x180097BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WindowMigrationEventArgsImpl::put_WindowPhysicalFrame(__int64 a1, _OWORD *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_OWORD *)(a1 + 84) = *a2;
  return result;
}
