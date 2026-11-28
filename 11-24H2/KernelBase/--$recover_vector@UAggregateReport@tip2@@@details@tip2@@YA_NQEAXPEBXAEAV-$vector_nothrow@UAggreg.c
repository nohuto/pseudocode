/*
 * XREFs of ??$recover_vector@UAggregateReport@tip2@@@details@tip2@@YA_NQEAXPEBXAEAV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z @ 0x180171EF0
 * Callers:
 *     ?RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z @ 0x18017470C (-RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z.c)
 * Callees:
 *     ReadProcessMemory @ 0x1800B9C20 (ReadProcessMemory.c)
 *     ?reserve@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@QEAA_N_K@Z @ 0x18011FAC0 (-reserve@-$vector_nothrow@UAggregateReport@tip2@@@tip2@@QEAA_N_K@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

bool __fastcall tip2::details::recover_vector<tip2::AggregateReport>(HANDLE hProcess, const void *a2, PVOID *a3)
{
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rax
  __int64 v7; // rdx
  char *v8; // r8
  char *v9; // rax
  PVOID v10; // r8
  LPCVOID v11; // rdx
  LPCVOID lpBaseAddress[2]; // [rsp+30h] [rbp-38h] BYREF
  char *v14; // [rsp+40h] [rbp-28h]

  *(_OWORD *)lpBaseAddress = 0LL;
  v14 = 0LL;
  if ( !ReadProcessMemory(hProcess, a2, lpBaseAddress, 0x18uLL, 0LL) )
    return 0;
  v5 = (unsigned __int64)v14;
  if ( v14 > a3[1] && !tip2::vector_nothrow<tip2::AggregateReport>::reserve(a3, v14) )
    return 0;
  v6 = (unsigned __int64)a3[2];
  if ( v5 > v6 )
  {
    v7 = 24 * v6;
    v8 = (char *)(v5 - v6);
    do
    {
      v9 = (char *)*a3;
      *(_QWORD *)&v9[v7] = 0LL;
      *(_QWORD *)&v9[v7 + 16] = 0LL;
      *(_QWORD *)&v9[v7 + 8] = 0LL;
      *(_DWORD *)&v9[v7 + 20] = 0;
      v7 += 24LL;
      --v8;
    }
    while ( v8 );
  }
  v10 = *a3;
  v11 = lpBaseAddress[0];
  a3[2] = (PVOID)v5;
  return ReadProcessMemory(hProcess, v11, v10, 24 * v5, 0LL);
}
