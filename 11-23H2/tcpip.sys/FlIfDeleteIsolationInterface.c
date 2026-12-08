/*
 * XREFs of FlIfDeleteIsolationInterface
 * Callers:
 *     FlpDeleteStaleIsolationConfiguration
 * Callees:
 *     __security_check_cookie
 *     FlIfpFindIsolationInterfaceUnderLock
 *     InternalCleanupPersistentStore
 */

__int64 __fastcall FlIfDeleteIsolationInterface(void *a1, int a2, __int16 a3)
{
  bool v6; // si
  PVOID *IsolationInterfaceUnderLock; // rax
  PVOID *v8; // rbx
  NET_IFINDEX v9; // ecx
  int v10; // edi
  NDIS_STATUS v11; // eax
  _QWORD *v12; // rcx
  void **v13; // rax
  __int64 v15; // [rsp+28h] [rbp-60h]
  __int64 v16; // [rsp+38h] [rbp-50h]
  __int128 v17; // [rsp+40h] [rbp-48h] BYREF

  v6 = 0;
  v17 = 0LL;
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  IsolationInterfaceUnderLock = FlIfpFindIsolationInterfaceUnderLock(a1, a2);
  v8 = IsolationInterfaceUnderLock;
  if ( !IsolationInterfaceUnderLock )
  {
    v10 = -1073741275;
    goto LABEL_21;
  }
  v9 = *((_DWORD *)IsolationInterfaceUnderLock + 14);
  if ( v9 )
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
    NdisIfDeregisterInterface(v9);
    *((_DWORD *)v8 + 14) = 0;
    *((_DWORD *)v8 + 11) = 0;
  }
  if ( a3 != 2 )
  {
LABEL_11:
    v8[73] = 0LL;
    goto LABEL_12;
  }
LABEL_10:
  v8[72] = 0LL;
LABEL_12:
  if ( !v8[72] )
  {
    v6 = v8[73] == 0LL;
  }
  v10 = 0;
  if ( v6 )
  {
    InternalCleanupPersistentStore(2, (__int64 *)v8 + 6);
    InternalCleanupPersistentStore(23, (__int64 *)v8 + 6);
    HIDWORD(v17) = 0;
    LODWORD(v16) = 0;
    *(_QWORD *)&v17 = v8[2];
    DWORD2(v17) = *((_DWORD *)v8 + 10);
    LODWORD(v15) = 16;
    v10 = NsiSetAllParameters(0LL, 3LL, (__int64)&NPI_MS_NDIS_MODULEID, 15LL, (__int64)&v17, v15, 0LL, v16);
    if ( v10 >= 0 )
    {
      v11 = NdisIfFreeNetLuidIndex(6u, ((unsigned __int64)v8[6] >> 24) & 0xFFFFFF);
      v12 = *v8;
      v10 = v11;
      if ( *((PVOID **)*v8 + 1) != v8 || (v13 = (void **)v8[1], *v13 != v8) )
      {
        __fastfail(3u);
      }
      *v13 = v12;
      v12[1] = v13;
      ExFreePoolWithTag(v8, 0);
    }
  }
LABEL_21:
  ExReleaseResourceLite(&Resource);
  return (unsigned int)v10;
}
