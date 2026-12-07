/*
 * XREFs of KiTpWriteUmMemory
 * Callers:
 *     KiTpWriteMemory
 * Callees:
 *     MmCopyVirtualMemory
 *     MmProtectVirtualMemory
 */

__int64 __fastcall KiTpWriteUmMemory(ULONG_PTR a1, void *a2, char *a3, unsigned int a4)
{
  PEPROCESS v4; // rsi
  size_t v7; // r15
  int v9; // ebx
  size_t v11[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v12; // [rsp+90h] [rbp+40h] BYREF
  void *v13; // [rsp+98h] [rbp+48h] BYREF
  unsigned int v14; // [rsp+A8h] [rbp+58h] BYREF

  v4 = PsInitialSystemProcess;
  v11[0] = 0LL;
  v14 = 0;
  v7 = a4;
  v13 = a2;
  v12 = a4;
  v9 = MmProtectVirtualMemory((__int64)PsInitialSystemProcess, a1, (unsigned __int64 *)&v13, &v12, 0x80u, &v14);
  if ( v9 >= 0 )
  {
    v9 = MmCopyVirtualMemory((__int64)v4, a3, a1, a2, v7, 0, v11);
    MmProtectVirtualMemory((__int64)v4, a1, (unsigned __int64 *)&v13, &v12, v14, &v14);
  }
  return (unsigned int)v9;
}
