/*
 * XREFs of sub_1800D770C @ 0x1800D770C
 * Callers:
 *     TestRecoverResults_0 @ 0x1800E0214 (TestRecoverResults_0.c)
 * Callees:
 *     ReadProcessMemory @ 0x1800598E0 (ReadProcessMemory.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800E6B98 @ 0x1800E6B98 (sub_1800E6B98.c)
 */

bool __fastcall sub_1800D770C(HANDLE hProcess, const void *a2, __int64 a3)
{
  LPCVOID lpBaseAddress[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]

  *(_OWORD *)lpBaseAddress = 0LL;
  v7 = 0LL;
  return ReadProcessMemory(hProcess, a2, lpBaseAddress, 0x18uLL, 0LL)
      && (unsigned __int8)sub_1800E6B98(a3, v7)
      && ReadProcessMemory(hProcess, lpBaseAddress[0], *(LPVOID *)a3, 24LL * *(_QWORD *)(a3 + 16), 0LL);
}
