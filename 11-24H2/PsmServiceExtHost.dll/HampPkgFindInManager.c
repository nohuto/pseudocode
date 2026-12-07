/*
 * XREFs of ?HampPkgFindInManager@@YAPEAU_HAM_PACKAGE@@PEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_PACKAGE_INFO@@@Z
 * Callers:
 *     ?HampAppFind@@YAPEAU_HAM_APPLICATION@@PEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_APPLICATION_INFO@@@Z
 *     ?HampPkgHandleBackgroundAccessStateChange@@YAXPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_PACKAGE_INFO@@K@Z
 *     ?HamSrvGetInterruptiveUIStateForAumid@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAEKKPEAK@Z
 *     ?HamSrvGetPackageInterruptiveUIState@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAEKKPEAK@Z
 *     ?HamSrvGetStateSnapshotForAumid@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAEKKPEAT_HAM_STATE_SNAPSHOT@@@Z
 *     ?HamSrvQueryPackageStateSummary@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKPEAT_HAM_EXTERNAL_STATE_SUMMARY@@@Z
 *     ?HamSrvTerminatePackageForBi@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAXKW4_HAM_TERMINATE_REASON@@@Z
 * Callees:
 *     ?HampPkgCompareByIdentity@@YAJPEAX0@Z
 *     ?HampSessionCompareById@@YAJPEAX0@Z
 *     ?HampUserCompareByIdentity@@YAJPEAX0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CemRcObjectDereference
 */

struct _HAM_PACKAGE *__fastcall HampPkgFindInManager(_RTL_SRWLOCK *a1, const wchar_t *a2)
{
  void *v2; // rbp
  unsigned __int64 v3; // rdi
  _RTL_SRWLOCK *v4; // r14
  __int64 v6; // rbx
  int v7; // esi
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rbx
  int v12; // ebp
  int v13; // eax
  __int64 v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rbx
  int v17; // ebp
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rbp
  signed __int64 v21; // rax
  signed __int64 v22; // rtt
  unsigned __int64 v24; // rbx
  __int64 v25; // rax

  v2 = (void *)*((unsigned int *)a2 + 50);
  v3 = (unsigned __int64)&a1[49];
  v4 = a1 + 51;
  RtlAcquireSRWLockShared(a1 + 51);
  v6 = *(_QWORD *)v3;
  v7 = *(_BYTE *)(v3 + 8) & 1;
  if ( (*(_BYTE *)(v3 + 8) & 1) != 0 )
  {
    if ( v6 )
    {
      v6 ^= v3;
      goto LABEL_9;
    }
  }
  else
  {
LABEL_9:
    while ( v6 )
    {
      v8 = HampSessionCompareById(v2, (_DWORD *)v6);
      if ( v8 < 0 )
      {
        v9 = *(_QWORD *)v6;
      }
      else
      {
        if ( v8 <= 0 )
        {
          break;
        }
        v9 = *(_QWORD *)(v6 + 8);
      }
      if ( v7 && v9 )
      {
        v6 ^= v9;
      }
      else
      {
        v6 = v9;
      }
    }
  }
  v10 = v6;
  if ( v6 )
  {
    if ( *(_QWORD *)(v6 + 24) )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v6 + 24)) <= 1 )
      {
        __fastfail(0xEu);
      }
    }
    else
    {
      v10 = 0LL;
    }
  }
  RtlReleaseSRWLockShared(v4);
  if ( !v10 )
  {
    return 0LL;
  }
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(v10 + 56));
  v11 = *(_QWORD *)(v10 + 40);
  v12 = *(_BYTE *)(v10 + 48) & 1;
  if ( (*(_BYTE *)(v10 + 48) & 1) == 0 )
  {
    goto LABEL_25;
  }
  if ( v11 )
  {
    v11 ^= v10 + 40;
LABEL_25:
    while ( v11 )
    {
      v13 = HampUserCompareByIdentity((void *)(a2 + 66), (char *)v11);
      if ( v13 < 0 )
      {
        v14 = *(_QWORD *)v11;
      }
      else
      {
        if ( v13 <= 0 )
        {
          break;
        }
        v14 = *(_QWORD *)(v11 + 8);
      }
      if ( v12 && v14 )
      {
        v11 ^= v14;
      }
      else
      {
        v11 = v14;
      }
    }
  }
  v15 = v11;
  if ( v11 )
  {
    if ( *(_QWORD *)(v11 + 24) )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v11 + 24)) <= 1 )
      {
        __fastfail(0xEu);
      }
    }
    else
    {
      v15 = 0LL;
    }
  }
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v10 + 56));
  if ( !v15 )
  {
    goto LABEL_55;
  }
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(v15 + 56));
  v16 = *(_QWORD *)(v15 + 40);
  v17 = *(_BYTE *)(v15 + 48) & 1;
  if ( (*(_BYTE *)(v15 + 48) & 1) == 0 )
  {
    goto LABEL_41;
  }
  if ( v16 )
  {
    v16 ^= v15 + 40;
LABEL_41:
    while ( v16 )
    {
      v18 = HampPkgCompareByIdentity(a2, (const wchar_t *)v16);
      if ( v18 < 0 )
      {
        v19 = *(_QWORD *)v16;
      }
      else
      {
        if ( v18 <= 0 )
        {
          break;
        }
        v19 = *(_QWORD *)(v16 + 8);
      }
      if ( v17 && v19 )
      {
        v16 ^= v19;
      }
      else
      {
        v16 = v19;
      }
    }
  }
  v20 = v16;
  if ( v16 )
  {
    if ( *(_QWORD *)(v16 + 24) )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v16 + 24)) <= 1 )
      {
        __fastfail(0xEu);
      }
    }
    else
    {
      v20 = 0LL;
    }
  }
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v15 + 56));
  if ( !v20 )
  {
LABEL_55:
    v20 = 0LL;
  }
  _m_prefetchw((const void *)(v10 + 24));
  v21 = *(_QWORD *)(v10 + 24);
  while ( v21 - 1 > 0 )
  {
    v22 = v21;
    v21 = _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 24), v21 - 1, v21);
    if ( v22 == v21 )
    {
      goto LABEL_49;
    }
  }
  if ( v21 != 1 )
  {
    __fastfail(0xEu);
  }
  v24 = *(_QWORD *)(v10 + 32) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( *(_QWORD *)(v10 + 16) == -1LL )
  {
    if ( _InterlockedDecrement64((volatile signed __int64 *)(v10 + 24)) <= -1 )
    {
      __fastfail(0xEu);
    }
LABEL_62:
    (*(void (__fastcall **)(__int64))(v24 + 24))(v10);
    goto LABEL_49;
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v24 + 16));
  v25 = _InterlockedDecrement64((volatile signed __int64 *)(v10 + 24));
  if ( v25 <= 0 )
  {
    if ( v25 )
    {
      __fastfail(0xEu);
    }
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v24 + 16));
    goto LABEL_62;
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v24 + 16));
LABEL_49:
  if ( v15 )
  {
    CemRcObjectDereference((_QWORD *)v15);
  }
  return (struct _HAM_PACKAGE *)v20;
}
