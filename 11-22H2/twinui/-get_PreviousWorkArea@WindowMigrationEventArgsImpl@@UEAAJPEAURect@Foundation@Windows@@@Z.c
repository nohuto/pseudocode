/*
 * XREFs of ?get_PreviousWorkArea@WindowMigrationEventArgsImpl@@UEAAJPEAURect@Foundation@Windows@@@Z @ 0x180097C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WindowMigrationEventArgsImpl::get_PreviousWorkArea(
        WindowMigrationEventArgsImpl *this,
        struct Windows::Foundation::Rect *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_OWORD *)a2 = *(_OWORD *)((char *)this + 40);
  return result;
}
