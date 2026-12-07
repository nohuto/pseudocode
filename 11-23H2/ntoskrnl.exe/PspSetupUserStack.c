/*
 * XREFs of PspSetupUserStack
 * Callers:
 *     PspAllocateThread
 * Callees:
 *     __security_check_cookie
 *     ExGenRandom
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     PspWow64SetupCpuArea
 *     RtlCreateUserStack
 *     ZwFreeVirtualMemory
 */

__int64 __fastcall PspSetupUserStack(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  char v5; // bl
  bool v6; // zf
  SIZE_T v11; // rdi
  int UserStack; // ebp
  __int64 v13; // r12
  ULONG_PTR v15; // [rsp+20h] [rbp-A8h]
  ULONG_PTR RegionSize; // [rsp+30h] [rbp-98h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp-90h] BYREF
  _OWORD v18[3]; // [rsp+40h] [rbp-88h] BYREF

  v5 = 0;
  v6 = (*(_BYTE *)a4 & 1) == 0;
  memset(v18, 0, sizeof(v18));
  if ( !v6 )
  {
    goto LABEL_9;
  }
  v11 = 4096LL;
  if ( a5 )
  {
    v11 = ((unsigned __int64)a5 << 56) | 0x1000;
  }
  KiStackAttachProcess((_KPROCESS *)a1, 0, (__int64)v18);
  UserStack = RtlCreateUserStack(
                *(_QWORD *)(a4 + 16),
                *(_QWORD *)(a4 + 24),
                *(_QWORD *)(a4 + 8),
                v11,
                v15,
                (PINITIAL_TEB)a3);
  if ( UserStack < 0 )
  {
    goto LABEL_13;
  }
  if ( (*(_DWORD *)(a1 + 2512) & 0x40) != 0 )
  {
    v13 = 0LL;
  }
  else
  {
    v13 = 16 * (unsigned int)(ExGenRandom(1) & 0x7F);
  }
  if ( !*(_QWORD *)(a1 + 1408) || (UserStack = PspWow64SetupCpuArea((unsigned __int64 *)(a3 + 16), a1), UserStack >= 0) )
  {
    *(_QWORD *)(a2 + 152) = *(_QWORD *)(a3 + 16) - v13 - 40;
    KiUnstackDetachProcess((__int64 *)v18, 0);
    v5 = 2;
LABEL_9:
    *(_BYTE *)a4 = v5 | *(_BYTE *)a4 & 0xFD;
    return 0LL;
  }
  BaseAddress = *(PVOID *)(a3 + 32);
  RegionSize = 0LL;
  ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
LABEL_13:
  KiUnstackDetachProcess((__int64 *)v18, 0);
  return (unsigned int)UserStack;
}
