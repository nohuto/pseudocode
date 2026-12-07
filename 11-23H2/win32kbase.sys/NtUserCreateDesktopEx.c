/*
 * XREFs of NtUserCreateDesktopEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall NtUserCreateDesktopEx(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5, int a6)
{
  __int64 v6; // rbx

  v6 = 0LL;
  if ( qword_1C028D280 && (int)qword_1C028D280() >= 0 && qword_1C028D288 )
  {
    return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, int, int))qword_1C028D288)(
             a1,
             a2,
             a3,
             a4,
             a5,
             a6);
  }
  return v6;
}
