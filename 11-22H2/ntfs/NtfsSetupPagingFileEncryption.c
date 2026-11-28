/*
 * XREFs of NtfsSetupPagingFileEncryption @ 0x1C0218F7C
 * Callers:
 *     NtfsFsdCreate @ 0x1C00D9EB0 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037AA0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall NtfsSetupPagingFileEncryption(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _QWORD *v5; // rdi
  unsigned int v6; // ebx
  PVOID PoolWithTag; // r14
  PVOID MappingAddress; // rsi
  unsigned int v12; // r8d
  int v13; // eax
  __int64 v15; // [rsp+70h] [rbp+8h] BYREF

  v15 = 0LL;
  v5 = (_QWORD *)(a2 + 5760);
  v6 = 0;
  if ( *(_QWORD *)(a2 + 5752) && *v5 )
    goto LABEL_23;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1000uLL, 0x4346744Eu);
  if ( !PoolWithTag )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xA03B0u);
    v6 = -1073741670;
  }
  MappingAddress = MmAllocateMappingAddress(0x1000uLL, 0x6266744Eu);
  if ( !MappingAddress )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xA03B5u);
    v6 = -1073741670;
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 5768));
  if ( !*(_QWORD *)(a2 + 5752) )
  {
    *(_QWORD *)(a2 + 5752) = PoolWithTag;
    PoolWithTag = 0LL;
  }
  if ( !*v5 )
  {
    *v5 = MappingAddress;
    MappingAddress = 0LL;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 5768));
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( MappingAddress )
    MmFreeMappingAddress(MappingAddress, 0x6266744Eu);
  if ( (v6 & 0x80000000) == 0 )
  {
LABEL_23:
    v13 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, __int64, __int64 *))qword_1C00A8258)(
            a4,
            a5,
            *(_QWORD *)(a2 + 224),
            a2 + 24,
            a3 + 500,
            &v15);
    v6 = v13;
    if ( v13 >= 0 )
    {
      *(_QWORD *)(a3 + 488) = v15;
      return v6;
    }
    if ( NtfsStatusDebugFlags
      && (unsigned int)v13 < 0xFFFFFFED
      && v13 != -1073741802
      && v13 != -1073741807
      && (unsigned int)(v13 + 2147483643) > 1
      && v13 != -1073741608 )
    {
      v12 = 656349;
      goto LABEL_22;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    v12 = 656339;
LABEL_22:
    NtfsStatusTraceAndDebugInternal(0LL, v6, v12);
  }
  return v6;
}
