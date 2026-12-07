/*
 * XREFs of MiInitializeCacheFlushing
 * Callers:
 *     MiInitSystem
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeInvalidateAllCaches
 *     KeQueryPerformanceCounter
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MiAllocatePool
 *     MiFinalizePageAttribute
 *     MiFlushCacheForAttributeChange
 *     MiFlushEntireTbDueToAttributeChange
 *     MiGetPage
 *     MiReleaseFreshPage
 *     MiZeroPhysicalPage
 *     ZwQuerySystemInformation
 */

__int64 MiInitializeCacheFlushing()
{
  __int64 result; // rax
  ULONG_PTR v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // rcx
  unsigned __int8 CurrentIrql; // si
  __int64 v5; // r12
  __int64 v6; // r15
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // eax
  SIZE_T v11; // r13
  PVOID Pool; // r15
  LARGE_INTEGER v13; // r14
  LARGE_INTEGER v14; // rbx
  LARGE_INTEGER v15; // rax
  LARGE_INTEGER v16; // rcx
  _DWORD *SchedulerAssist; // r9
  int v18; // edx
  unsigned __int8 v19; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v21; // r8
  int v22; // eax
  bool v23; // zf
  signed __int32 v24[8]; // [rsp+0h] [rbp-70h] BYREF
  LARGE_INTEGER v25; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int64 v26; // [rsp+28h] [rbp-48h] BYREF
  int v27; // [rsp+30h] [rbp-40h] BYREF
  int v28; // [rsp+34h] [rbp-3Ch] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+38h] [rbp-38h] BYREF
  _OWORD SystemInformation[2]; // [rsp+40h] [rbp-30h] BYREF

  memset(SystemInformation, 0, sizeof(SystemInformation));
  if ( ZwQuerySystemInformation(SystemFlushInformation, SystemInformation, 0x20u, 0LL) >= 0
    && (BYTE8(SystemInformation[0]) & 1) != 0 )
  {
    byte_140C65BA8 = 1;
  }
  result = MiGetPage((__int64)MiSystemPartition, 0, 0);
  v1 = result;
  if ( result != -1 )
  {
    v26 = 0LL;
    v25.QuadPart = 0LL;
    v2 = 48 * result - 0x220000000000LL;
    MiFinalizePageAttribute(v2, 1, 0);
    CurrentIrql = KeGetCurrentIrql();
    v5 = 2LL;
    __writecr8(2uLL);
    v6 = 4LL;
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        v18 = 4;
      }
      else
      {
        v3 = (unsigned int)CurrentIrql + 1;
        v18 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v18;
    }
    do
    {
      MiZeroPhysicalPage(v3, v1, 0, 0);
      v27 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v2 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v27);
        }
        while ( *(__int64 *)(v2 + 24) < 0 );
      }
      *(_BYTE *)(v2 + 34) &= 0x3Fu;
      _InterlockedAnd64((volatile signed __int64 *)(v2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      MiFlushCacheForAttributeChange(v1, 1LL, 0, &v26);
      v28 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v2 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v28);
        }
        while ( *(__int64 *)(v2 + 24) < 0 );
      }
      *(_BYTE *)(v2 + 34) = *(_BYTE *)(v2 + 34) & 0x3F | 0x40;
      _InterlockedAnd64((volatile signed __int64 *)(v2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      MiFlushEntireTbDueToAttributeChange(v8, v7, v9);
      --v6;
    }
    while ( v6 );
    v26 >>= 2;
    if ( v26 )
    {
      v10 = dword_140C65B98;
      if ( !dword_140C65B98 )
      {
        v10 = 256;
      }
      v11 = 3 * (v10 >> 2);
      Pool = MiAllocatePool(64LL, v11, 0x20206D4Du);
      if ( Pool )
      {
        v13 = v25;
        do
        {
          memset(Pool, 0, v11);
          PerformanceFrequency.QuadPart = 0LL;
          v14 = KeQueryPerformanceCounter(&PerformanceFrequency);
          if ( PerformanceFrequency.QuadPart != 10000000 )
          {
            v14.QuadPart = 10000000 * v14.QuadPart / PerformanceFrequency.QuadPart;
          }
          _InterlockedOr(v24, 0);
          ++dword_140C65BC4;
          KeInvalidateAllCaches();
          _InterlockedOr(v24, 0);
          v25.QuadPart = 0LL;
          v15 = KeQueryPerformanceCounter(&v25);
          if ( v25.QuadPart != 10000000 )
          {
            v15.QuadPart = 10000000 * v15.QuadPart / v25.QuadPart;
          }
          _InterlockedOr(v24, 0);
          v16 = v14;
          if ( v15.QuadPart >= (unsigned __int64)v14.QuadPart )
          {
            v16 = v15;
          }
          v13.QuadPart += v16.QuadPart - v14.QuadPart;
          --v5;
        }
        while ( v5 );
        ExFreePoolWithTag(Pool, 0);
        dword_140C65BCC = (v13.QuadPart & 0xFFFFFFFFFFFFFFFEuLL) / v26;
        LOBYTE(v5) = 2;
      }
    }
    if ( (_DWORD)KiIrqlFlags )
    {
      v19 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v19 <= 0xFu && CurrentIrql <= 0xFu && v19 >= (unsigned __int8)v5 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v21 = CurrentPrcb->SchedulerAssist;
        v22 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v23 = (v22 & v21[5]) == 0;
        v21[5] &= v22;
        if ( v23 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(CurrentIrql);
    return MiReleaseFreshPage(v2);
  }
  return result;
}
