/*
 * XREFs of FormatApplicationUserModelIdA @ 0x180156ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall FormatApplicationUserModelIdA(ReservedForLocalUse *a1)
{
  return ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::FormatApplicationUserModelId(a1);
}
