/*
 * XREFs of CommitReadOnlyMemory
 * Callers:
 *     ?HMGrowHandleTable@@YAHXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CommitReadOnlyMemory(__int64 a1, ULONG_PTR *a2, __int64 a3, _DWORD *a4)
{
  __int64 CurrentProcess; // rbp
  int v9; // ebx
  char *v10; // rdi
  NTSTATUS v11; // eax
  PVOID v12; // rdx
  __int64 v14; // [rsp+38h] [rbp-40h]
  __int64 v15; // [rsp+40h] [rbp-38h]
  __int64 v16; // [rsp+48h] [rbp-30h]
  PVOID BaseAddress; // [rsp+50h] [rbp-28h] BYREF
  __int64 v18; // [rsp+58h] [rbp-20h] BYREF
  __int64 v19; // [rsp+60h] [rbp-18h] BYREF

  v18 = 0LL;
  BaseAddress = 0LL;
  v19 = 0LL;
  LODWORD(v16) = 2;
  CurrentProcess = PsGetCurrentProcess(a1, a2, a3);
  LODWORD(v15) = 0x400000;
  LODWORD(v14) = 2;
  v9 = MmMapViewOfSection(
         a1,
         CurrentProcess,
         (__int64)&BaseAddress,
         0LL,
         4096LL,
         (__int64)&v19,
         (__int64)&v18,
         v14,
         v15,
         v16);
  if ( v9 >= 0 )
  {
    v10 = (char *)BaseAddress + a3;
    BaseAddress = v10;
    v11 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, a2, 0x1000u, 2u);
    v12 = BaseAddress;
    v9 = v11;
    if ( a4 )
    {
      *a4 = (_DWORD)BaseAddress - (_DWORD)v10;
    }
    MmUnmapViewOfSection(CurrentProcess, (__int64)v12);
  }
  return (unsigned int)v9;
}
