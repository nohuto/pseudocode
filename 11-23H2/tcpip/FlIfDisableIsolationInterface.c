/*
 * XREFs of FlIfDisableIsolationInterface @ 0x1C01C068C
 * Callers:
 *     FlpDisableIsolationConfiguration @ 0x1C01C11A0 (FlpDisableIsolationConfiguration.c)
 * Callees:
 *     FlIfpFindIsolationInterfaceUnderLock @ 0x1C01C0E4C (FlIfpFindIsolationInterfaceUnderLock.c)
 */

__int64 __fastcall FlIfDisableIsolationInterface(__int64 a1, unsigned int a2, __int16 a3)
{
  __int64 IsolationInterfaceUnderLock; // rax
  _QWORD *v7; // rbx
  NET_IFINDEX v8; // ecx
  __int64 v9; // rcx
  _QWORD *v10; // rax

  ExAcquireResourceExclusiveLite(&Resource, 1u);
  IsolationInterfaceUnderLock = FlIfpFindIsolationInterfaceUnderLock(a1, a2);
  v7 = (_QWORD *)IsolationInterfaceUnderLock;
  if ( !IsolationInterfaceUnderLock )
    goto LABEL_17;
  v8 = *(_DWORD *)(IsolationInterfaceUnderLock + 56);
  if ( v8 )
  {
    if ( a3 == 2 )
    {
      if ( *(_QWORD *)(IsolationInterfaceUnderLock + 584) )
        goto LABEL_10;
    }
    else if ( a3 != 23 || *(_QWORD *)(IsolationInterfaceUnderLock + 576) )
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
    v9 = *v7;
    if ( *(_QWORD **)(*v7 + 8LL) != v7 || (v10 = (_QWORD *)v7[1], (_QWORD *)*v10 != v7) )
      __fastfail(3u);
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
    ExFreePoolWithTag(v7, 0);
  }
LABEL_17:
  ExReleaseResourceLite(&Resource);
  return 0LL;
}
