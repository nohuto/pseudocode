/*
 * XREFs of sub_1403F4AA0
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlMdlReadCompleteDevEx
 *     KeGuardDispatchICall
 */

__int64 __fastcall sub_1403F4AA0(__int64 a1)
{
  FsRtlMdlReadCompleteDevEx(a1 + 32);
  return (*(__int64 (__fastcall **)(__int64))(a1 + 280))(a1);
}
