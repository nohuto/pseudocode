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
  __int64 v8; // r8
  PVOID *v9; // rbx
  NET_IFINDEX v10; // ecx
  int v11; // edi
  __int64 v12; // r8
  NDIS_STATUS v13; // eax
  _QWORD *v14; // rcx
  void **v15; // rax
  __int64 v17; // [rsp+28h] [rbp-60h]
  __int64 v18; // [rsp+38h] [rbp-50h]
  __int128 v19; // [rsp+40h] [rbp-48h] BYREF

  v6 = 0;
  v19 = 0LL;
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  IsolationInterfaceUnderLock = FlIfpFindIsolationInterfaceUnderLock(a1, a2);
  v9 = IsolationInterfaceUnderLock;
  if ( !IsolationInterfaceUnderLock )
  {
    v11 = -1073741275;
    goto LABEL_21;
  }
  v10 = *((_DWORD *)IsolationInterfaceUnderLock + 14);
  if ( v10 )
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
    NdisIfDeregisterInterface(v10);
    *((_DWORD *)v9 + 14) = 0;
    *((_DWORD *)v9 + 11) = 0;
  }
  if ( a3 != 2 )
  {
LABEL_11:
    v9[73] = 0LL;
    goto LABEL_12;
  }
LABEL_10:
  v9[72] = 0LL;
LABEL_12:
  if ( !v9[72] )
  {
    v6 = v9[73] == 0LL;
  }
  v11 = 0;
  if ( v6 )
  {
    InternalCleanupPersistentStore(2, (__int64 *)v9 + 6, v8);
    InternalCleanupPersistentStore(23, (__int64 *)v9 + 6, v12);
    HIDWORD(v19) = 0;
    LODWORD(v18) = 0;
    *(_QWORD *)&v19 = v9[2];
    DWORD2(v19) = *((_DWORD *)v9 + 10);
    LODWORD(v17) = 16;
    v11 = NsiSetAllParameters(0LL, 3LL, (__int64)&NPI_MS_NDIS_MODULEID, 15LL, (__int64)&v19, v17, 0LL, v18);
    if ( v11 >= 0 )
    {
      v13 = NdisIfFreeNetLuidIndex(6u, ((unsigned __int64)v9[6] >> 24) & 0xFFFFFF);
      v14 = *v9;
      v11 = v13;
      if ( *((PVOID **)*v9 + 1) != v9 || (v15 = (void **)v9[1], *v15 != v9) )
      {
        __fastfail(3u);
      }
      *v15 = v14;
      v14[1] = v15;
      ExFreePoolWithTag(v9, 0);
    }
  }
LABEL_21:
  ExReleaseResourceLite(&Resource);
  return (unsigned int)v11;
}
