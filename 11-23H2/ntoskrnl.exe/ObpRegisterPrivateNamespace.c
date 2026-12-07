/*
 * XREFs of ObpRegisterPrivateNamespace
 * Callers:
 *     NtCreatePrivateNamespace
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegionThread
 *     ObpLookupNamespaceEntry
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall ObpRegisterPrivateNamespace(__int64 a1)
{
  unsigned int v2; // esi
  unsigned __int64 *CurrentServerSiloGlobals; // rbx
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v5; // rbp
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 *v8; // rcx

  v2 = -1073741771;
  CurrentServerSiloGlobals = (unsigned __int64 *)PsGetCurrentServerSiloGlobals();
  CurrentThread = KeGetCurrentThread();
  v5 = CurrentServerSiloGlobals + 90;
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(CurrentServerSiloGlobals + 90, 0);
  v6 = (__int64)(CurrentServerSiloGlobals + 16);
  if ( !ObpLookupNamespaceEntry(v6, a1) )
  {
    v7 = v6 + 16LL * *(unsigned __int8 *)(a1 + 40);
    v8 = *(__int64 **)(v7 + 8);
    if ( *v8 != v7 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)a1 = v7;
    *(_QWORD *)(a1 + 8) = v8;
    *v8 = a1;
    *(_QWORD *)(v7 + 8) = a1;
    ++*(_DWORD *)(v6 + 600);
    v2 = 0;
  }
  ExReleasePushLockEx(v5, 0LL);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v2;
}
