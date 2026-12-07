/*
 * XREFs of FlIfDisableIsolationInterface
 * Callers:
 *     FlpDisableIsolationConfiguration
 * Callees:
 *     FlIfpFindIsolationInterfaceUnderLock
 */

__int64 __fastcall FlIfDisableIsolationInterface(void *a1, int a2, __int16 a3)
{
  PVOID *IsolationInterfaceUnderLock; // rax
  PVOID *v7; // rbx
  NET_IFINDEX v8; // ecx
  PVOID *v9; // rcx
  PVOID **v10; // rax

  ExAcquireResourceExclusiveLite(&Resource, 1u);
  IsolationInterfaceUnderLock = FlIfpFindIsolationInterfaceUnderLock(a1, a2);
  v7 = IsolationInterfaceUnderLock;
  if ( !IsolationInterfaceUnderLock )
  {
    goto LABEL_17;
  }
  v8 = *((_DWORD *)IsolationInterfaceUnderLock + 14);
  if ( v8 )
  {
    if ( a3 == 2 )
    {
      if ( IsolationInterfaceUnderLock[73] )
      {
        goto LABEL_10;
      }
    }
    else if ( a3 != 23 || IsolationInterfaceUnderLock[72] )
    {
      goto LABEL_11;
    }
    NdisIfDeregisterInterface(v8);
    *((_DWORD *)v7 + 14) = 0;
    *((_DWORD *)v7 + 11) = 0;
  }
  if ( a3 != 2 )
  {
LABEL_11:
    v7[73] = 0LL;
    goto LABEL_12;
  }
LABEL_10:
  v7[72] = 0LL;
LABEL_12:
  if ( !v7[72] && !v7[73] )
  {
    v9 = (PVOID *)*v7;
    if ( *((PVOID **)*v7 + 1) != v7 || (v10 = (PVOID **)v7[1], *v10 != v7) )
    {
      __fastfail(3u);
    }
    *v10 = v9;
    v9[1] = v10;
    ExFreePoolWithTag(v7, 0);
  }
LABEL_17:
  ExReleaseResourceLite(&Resource);
  return 0LL;
}
