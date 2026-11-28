/*
 * XREFs of ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A3FC
 * Callers:
 *     ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x1800A9294 (-BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     ??$ReportFailure_NtStatus@$01@details@wil@@YAJPEAXIPEBD110J@Z @ 0x180149B88 (--$ReportFailure_NtStatus@$01@details@wil@@YAJPEAXIPEBD110J@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_NtStatus(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_NtStatus<2>(
    (int)this,
    228,
    (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
    (__int64)a4,
    v4,
    retaddr,
    v5);
}
