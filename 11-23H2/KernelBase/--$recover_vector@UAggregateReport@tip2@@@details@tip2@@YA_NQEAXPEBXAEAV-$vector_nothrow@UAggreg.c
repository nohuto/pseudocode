/*
 * XREFs of ??$recover_vector@UAggregateReport@tip2@@@details@tip2@@YA_NQEAXPEBXAEAV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z @ 0x1800D0EBC
 * Callers:
 *     ?RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z @ 0x1800D8DB4 (-RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z.c)
 * Callees:
 *     ReadProcessMemory @ 0x1800597D0 (ReadProcessMemory.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?resize@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@QEAA_N_K@Z @ 0x1800DF38C (-resize@-$vector_nothrow@UAggregateReport@tip2@@@tip2@@QEAA_N_K@Z.c)
 */

bool __fastcall tip2::details::recover_vector<tip2::AggregateReport>(HANDLE hProcess, const void *a2, __int64 a3)
{
  LPCVOID lpBaseAddress[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]

  *(_OWORD *)lpBaseAddress = 0LL;
  v7 = 0LL;
  return ReadProcessMemory(hProcess, a2, lpBaseAddress, 0x18uLL, 0LL)
      && (unsigned __int8)tip2::vector_nothrow<tip2::AggregateReport>::resize(a3, v7)
      && ReadProcessMemory(hProcess, lpBaseAddress[0], *(LPVOID *)a3, 24LL * *(_QWORD *)(a3 + 16), 0LL);
}
