/*
 * XREFs of FlIfDeleteIsolationInterface @ 0x1C01B4BB8
 * Callers:
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C00A3D88 (FlpDeleteStaleIsolationConfiguration.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     FlIfpFindIsolationInterfaceUnderLock @ 0x1C01B553C (FlIfpFindIsolationInterfaceUnderLock.c)
 *     InternalCleanupPersistentStore @ 0x1C01BF95C (InternalCleanupPersistentStore.c)
 */

__int64 __fastcall FlIfDeleteIsolationInterface(__int64 a1, unsigned int a2, __int16 a3)
{
  bool v6; // si
  __int64 IsolationInterfaceUnderLock; // rax
  _DWORD *v8; // rbx
  NET_IFINDEX v9; // ecx
  __int64 v10; // rcx
  int v11; // edi
  NDIS_STATUS v12; // eax
  _QWORD *v13; // rcx
  void **v14; // rax

  v6 = 0;
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  IsolationInterfaceUnderLock = FlIfpFindIsolationInterfaceUnderLock(a1, a2);
  v8 = (_DWORD *)IsolationInterfaceUnderLock;
  if ( !IsolationInterfaceUnderLock )
  {
    v11 = -1073741275;
    goto LABEL_20;
  }
  v9 = *(_DWORD *)(IsolationInterfaceUnderLock + 56);
  if ( v9 )
  {
    if ( a3 == 2 )
    {
      if ( *(_QWORD *)(IsolationInterfaceUnderLock + 584) )
        goto LABEL_10;
    }
    else
    {
      if ( a3 != 23 )
        goto LABEL_9;
      if ( *(_QWORD *)(IsolationInterfaceUnderLock + 576) )
        goto LABEL_11;
    }
    NdisIfDeregisterInterface(v9);
    v8[14] = 0;
    v8[11] = 0;
  }
LABEL_9:
  if ( a3 == 2 )
  {
LABEL_10:
    *((_QWORD *)v8 + 72) = 0LL;
    v10 = *((_QWORD *)v8 + 73);
LABEL_12:
    v6 = v10 == 0;
    goto LABEL_13;
  }
LABEL_11:
  *((_QWORD *)v8 + 73) = 0LL;
  v10 = 0LL;
  if ( !*((_QWORD *)v8 + 72) )
    goto LABEL_12;
LABEL_13:
  v11 = 0;
  if ( v6 )
  {
    InternalCleanupPersistentStore(2LL, v8 + 12);
    InternalCleanupPersistentStore(23LL, v8 + 12);
    v11 = NsiSetAllParameters(0LL, 3LL, &NPI_MS_NDIS_MODULEID);
    if ( v11 >= 0 )
    {
      v12 = NdisIfFreeNetLuidIndex(6u, (*((_QWORD *)v8 + 6) >> 24) & 0xFFFFFF);
      v13 = *(_QWORD **)v8;
      v11 = v12;
      if ( *(_DWORD **)(*(_QWORD *)v8 + 8LL) != v8 || (v14 = (void **)*((_QWORD *)v8 + 1), *v14 != v8) )
        __fastfail(3u);
      *v14 = v13;
      v13[1] = v14;
      ExFreePoolWithTag(v8, 0);
    }
  }
LABEL_20:
  ExReleaseResourceLite(&Resource);
  return (unsigned int)v11;
}
