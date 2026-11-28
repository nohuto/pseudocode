/*
 * XREFs of FlIfDeleteIsolationInterface @ 0x1C01C049C
 * Callers:
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C008C188 (FlpDeleteStaleIsolationConfiguration.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     FlIfpFindIsolationInterfaceUnderLock @ 0x1C01C0E4C (FlIfpFindIsolationInterfaceUnderLock.c)
 *     InternalCleanupPersistentStore @ 0x1C01C8DFC (InternalCleanupPersistentStore.c)
 */

__int64 __fastcall FlIfDeleteIsolationInterface(__int64 a1, unsigned int a2, __int16 a3)
{
  bool v6; // si
  __int64 IsolationInterfaceUnderLock; // rax
  _DWORD *v8; // rbx
  NET_IFINDEX v9; // ecx
  int v10; // edi
  NDIS_STATUS v11; // eax
  _QWORD *v12; // rcx
  void **v13; // rax

  v6 = 0;
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  IsolationInterfaceUnderLock = FlIfpFindIsolationInterfaceUnderLock(a1, a2);
  v8 = (_DWORD *)IsolationInterfaceUnderLock;
  if ( !IsolationInterfaceUnderLock )
  {
    v10 = -1073741275;
    goto LABEL_21;
  }
  v9 = *(_DWORD *)(IsolationInterfaceUnderLock + 56);
  if ( v9 )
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
    NdisIfDeregisterInterface(v9);
    v8[14] = 0;
    v8[11] = 0;
  }
  if ( a3 != 2 )
  {
LABEL_11:
    *((_QWORD *)v8 + 73) = 0LL;
    goto LABEL_12;
  }
LABEL_10:
  *((_QWORD *)v8 + 72) = 0LL;
LABEL_12:
  if ( !*((_QWORD *)v8 + 72) )
    v6 = *((_QWORD *)v8 + 73) == 0LL;
  v10 = 0;
  if ( v6 )
  {
    InternalCleanupPersistentStore(2LL, v8 + 12);
    InternalCleanupPersistentStore(23LL, v8 + 12);
    v10 = NsiSetAllParameters(0LL, 3LL, &NPI_MS_NDIS_MODULEID);
    if ( v10 >= 0 )
    {
      v11 = NdisIfFreeNetLuidIndex(6u, (*((_QWORD *)v8 + 6) >> 24) & 0xFFFFFF);
      v12 = *(_QWORD **)v8;
      v10 = v11;
      if ( *(_DWORD **)(*(_QWORD *)v8 + 8LL) != v8 || (v13 = (void **)*((_QWORD *)v8 + 1), *v13 != v8) )
        __fastfail(3u);
      *v13 = v12;
      v12[1] = v13;
      ExFreePoolWithTag(v8, 0);
    }
  }
LABEL_21:
  ExReleaseResourceLite(&Resource);
  return (unsigned int)v10;
}
