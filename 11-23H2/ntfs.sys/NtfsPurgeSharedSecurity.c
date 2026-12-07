/*
 * XREFs of NtfsPurgeSharedSecurity
 * Callers:
 *     NtfsGlobalSdUpdate
 * Callees:
 *     NtfsDereferenceSharedSecurity
 *     NtOfsPurgeSecurityCache
 */

__int64 __fastcall NtfsPurgeSharedSecurity(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  RTL_AVL_TABLE *v4; // rbp
  _QWORD *v5; // rax
  __int64 v6; // rax
  volatile signed __int32 **v7; // rdi
  __int64 v8; // rbx
  PVOID RestartKey; // [rsp+30h] [rbp+8h] BYREF

  RestartKey = 0LL;
  NtOfsPurgeSecurityCache(a2, 0);
  v3 = a2 + 656;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a2 + 656), 0);
  v4 = (RTL_AVL_TABLE *)(a2 + 1344);
  while ( 1 )
  {
    v5 = RtlEnumerateGenericTableWithoutSplayingAvl(v4, &RestartKey);
    if ( !v5 )
    {
      break;
    }
    v6 = v5[1];
    if ( !v6 )
    {
      break;
    }
    v7 = (volatile signed __int32 **)(v6 + 208);
    if ( *(_QWORD *)(v6 + 208) )
    {
      v8 = v6 + 216;
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v6 + 216), 0);
      NtfsDereferenceSharedSecurity(v7);
      ExReleasePushLockEx(v8, 0LL);
    }
  }
  return ExReleasePushLockEx(v3, 0LL);
}
