/*
 * XREFs of sub_1800E666C @ 0x1800E666C
 * Callers:
 *     TestRecoverResults_0 @ 0x1800E0214 (TestRecoverResults_0.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     ReadProcessMemory @ 0x1800598E0 (ReadProcessMemory.c)
 *     TestReport @ 0x180078C80 (TestReport.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800D831C @ 0x1800D831C (sub_1800D831C.c)
 *     sub_1800DF76C @ 0x1800DF76C (sub_1800DF76C.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_1800E666C(void *a1, const void *a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // ebx
  const void *lpBaseAddress; // rdi
  int v9; // eax
  _OWORD v10[8]; // [rsp+30h] [rbp-D0h] BYREF
  int v11[2]; // [rsp+B0h] [rbp-50h] BYREF
  char v12; // [rsp+B8h] [rbp-48h]
  int v13; // [rsp+B9h] [rbp-47h] BYREF
  char v14; // [rsp+BDh] [rbp-43h]
  char v15; // [rsp+BEh] [rbp-42h] BYREF
  char v16; // [rsp+8B9h] [rbp+7B9h] BYREF
  int *v17; // [rsp+8C0h] [rbp+7C0h]
  char *v18; // [rsp+8C8h] [rbp+7C8h]
  char *v19; // [rsp+8D0h] [rbp+7D0h]
  _UNKNOWN *retaddr; // [rsp+918h] [rbp+818h]

  if ( !ReadProcessMemory(a1, a2, (LPVOID)a3, 0x48uLL, 0LL) )
  {
    v6 = -2147024891;
    sub_180013598((int)retaddr, 101, (int)"mincore\\testinproduction\\include\\tip_recovery.h", -2147024891);
    return v6;
  }
  lpBaseAddress = *(const void **)(a3 + 48);
  *(_QWORD *)(a3 + 48) = 0LL;
  if ( (*(_DWORD *)(a3 + 60) & 0x100) == 0 )
  {
    memset(v10, 0, 0x78uLL);
    *(_QWORD *)v11 = 0LL;
    v17 = &v13;
    v12 = 0;
    v19 = &v16;
    v13 = -2143256512;
    v18 = &v15;
    v14 = 0;
    v9 = sub_1800DF76C((__int64)v10, a3, (__int64)v11, a4, lpBaseAddress);
    v6 = v9;
    if ( v9 < 0 )
    {
      sub_180013598((int)retaddr, 109, (int)"mincore\\testinproduction\\include\\tip_recovery.h", v9);
      sub_1800D831C((void **)v11);
      return v6;
    }
    TestReport(v10);
    sub_1800D831C((void **)v11);
  }
  return 0LL;
}
