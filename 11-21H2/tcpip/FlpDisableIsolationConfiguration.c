/*
 * XREFs of FlpDisableIsolationConfiguration @ 0x1C01B5890
 * Callers:
 *     FlUnbindAdapter @ 0x1C0091F20 (FlUnbindAdapter.c)
 * Callees:
 *     FlpDeleteInterface @ 0x1C00923AC (FlpDeleteInterface.c)
 *     FlpGetFirstClientInterface @ 0x1C00A5AD8 (FlpGetFirstClientInterface.c)
 *     FlpGetNextClientInterface @ 0x1C00A5B60 (FlpGetNextClientInterface.c)
 *     FlpDestroyInterface @ 0x1C01B0FF0 (FlpDestroyInterface.c)
 *     FlIfDeleteCompartment @ 0x1C01B4AEC (FlIfDeleteCompartment.c)
 *     FlIfDisableIsolationInterface @ 0x1C01B4DAC (FlIfDisableIsolationInterface.c)
 */

__int64 __fastcall FlpDisableIsolationConfiguration(__int64 a1)
{
  __int64 i; // rbx
  volatile signed __int32 *v3; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v4; // rcx
  volatile signed __int32 *v5; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v6; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR v8; // [rsp+20h] [rbp-38h] BYREF

  memset(&v8, 0, sizeof(v8));
  for ( i = FlpGetFirstClientInterface(a1, &v8); i; i = (__int64)FlpGetNextClientInterface(a1, &v8) )
  {
    if ( i != *(_QWORD *)(*(_QWORD *)(i + 48) + 200LL) )
    {
      FlpDeleteInterface((PRTL_DYNAMIC_HASH_TABLE_ENTRY)i);
      FlIfDisableIsolationInterface(*(_QWORD *)(a1 + 936), *(_DWORD *)(i + 76), *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL));
      FlIfDeleteCompartment(*(_DWORD *)(i + 72));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(i + 24), 0xFFFFFFFF) == 1 )
      {
        v3 = *(volatile signed __int32 **)(i + 48);
        if ( _InterlockedExchangeAdd(v3 + 14, 0xFFFFFFFF) == 1 )
          FlpDestroyInterface((PVOID)v3);
        v4 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(i + 32);
        if ( v4 )
          ExFreeCacheAwareRundownProtection(v4);
        ExFreePoolWithTag((PVOID)i, 0);
      }
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(i + 24), 0xFFFFFFFF) == 1 )
    {
      v5 = *(volatile signed __int32 **)(i + 48);
      if ( _InterlockedExchangeAdd(v5 + 14, 0xFFFFFFFF) == 1 )
        FlpDestroyInterface((PVOID)v5);
      v6 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(i + 32);
      if ( v6 )
        ExFreeCacheAwareRundownProtection(v6);
      ExFreePoolWithTag((PVOID)i, 0);
    }
  }
  return 0LL;
}
