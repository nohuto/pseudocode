/*
 * XREFs of ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1800B3A68
 * Callers:
 *     GetStagedPackagePathByFullName2 @ 0x1800B2500 (GetStagedPackagePathByFullName2.c)
 * Callees:
 *     ??$ReportFailure_Win32@$01@details@wil@@YAJPEAXIPEBD110K@Z @ 0x1800B4440 (--$ReportFailure_Win32@$01@details@wil@@YAJPEAXIPEBD110K@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_Win32(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v5; // [rsp+20h] [rbp-28h]
  wil::details *v6; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = 87;
  wil::details::ReportFailure_Win32<2>(
    (int)this,
    598,
    (int)"onecore\\base\\appmodel\\runtime\\src\\identity.cpp",
    (int)a4,
    v5,
    retaddr,
    v6);
  return 87LL;
}
