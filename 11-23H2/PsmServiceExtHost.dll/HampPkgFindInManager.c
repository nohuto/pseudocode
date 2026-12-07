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
 *     PsmHamGetPackageDebugMode
 * Callees:
 *     ?HampPkgCompareByIdentity@@YAJPEAX0@Z
 *     ?HampSessionCompareById@@YAJPEAX0@Z
 *     ?HampUserCompareByIdentity@@YAJPEAX0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

struct _HAM_PACKAGE *__fastcall HampPkgFindInManager(_RTL_SRWLOCK *a1, const wchar_t *a2)
{
  void *v2; // rbp
  _RTL_SRWLOCK *v3; // rdi
  unsigned __int64 Ptr; // rbx
  int v6; // esi
  __int64 v7; // rdi
  int v8; // eax
  unsigned __int64 v9; // rax
  __int64 v10; // rsi
  int v11; // ebp
  int v12; // eax
  __int64 v13; // rax
  int v14; // ebp
  int v15; // eax
  __int64 v16; // rax
  signed __int64 v17; // rax
  signed __int64 v18; // rcx
  bool v19; // zf
  signed __int64 v20; // rtt
  signed __int64 v21; // rax
  signed __int64 v22; // rcx
  bool v23; // zf
  signed __int64 v24; // rtt
  unsigned __int64 v26; // r14
  signed __int64 v27; // rax
  bool v28; // cc
  signed __int64 v29; // rax
  unsigned __int64 v30; // rbx
  signed __int64 v31; // rbp
  signed __int64 v32; // rbp

  v2 = (void *)*((unsigned int *)a2 + 50);
  v3 = a1 + 49;
  RtlAcquireSRWLockShared(a1 + 51);
  Ptr = (unsigned __int64)v3->Ptr;
  v6 = (__int64)v3[1].Ptr & 1;
  if ( ((__int64)v3[1].Ptr & 1) != 0 )
  {
    if ( !Ptr )
    {
LABEL_3:
      RtlReleaseSRWLockShared(v3 + 2);
      return 0LL;
    }
    Ptr ^= (unsigned __int64)v3;
  }
  if ( !Ptr )
  {
    goto LABEL_3;
  }
  do
  {
    v8 = HampSessionCompareById(v2, (_DWORD *)Ptr);
    if ( v8 < 0 )
    {
      v9 = *(_QWORD *)Ptr;
      if ( v6 && v9 )
      {
        goto LABEL_37;
      }
      goto LABEL_8;
    }
    if ( v8 <= 0 )
    {
      break;
    }
    v9 = *(_QWORD *)(Ptr + 8);
    if ( v6 && v9 )
    {
LABEL_37:
      Ptr ^= v9;
      continue;
    }
LABEL_8:
    Ptr = v9;
  }
  while ( Ptr );
  if ( !Ptr || !*(_QWORD *)(Ptr + 24) )
  {
    goto LABEL_3;
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)(Ptr + 24)) <= 1 )
  {
    __fastfail(0xEu);
  }
  RtlReleaseSRWLockShared(v3 + 2);
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(Ptr + 56));
  v10 = *(_QWORD *)(Ptr + 40);
  v11 = *(_BYTE *)(Ptr + 48) & 1;
  if ( (*(_BYTE *)(Ptr + 48) & 1) != 0 )
  {
    if ( v10 )
    {
      v10 ^= Ptr + 40;
      goto LABEL_14;
    }
    goto LABEL_57;
  }
LABEL_14:
  if ( !v10 )
  {
    goto LABEL_57;
  }
  do
  {
    v12 = HampUserCompareByIdentity((void *)(a2 + 66), (char *)v10);
    if ( v12 < 0 )
    {
      v13 = *(_QWORD *)v10;
      if ( v11 && v13 )
      {
        goto LABEL_43;
      }
      goto LABEL_17;
    }
    if ( v12 <= 0 )
    {
      break;
    }
    v13 = *(_QWORD *)(v10 + 8);
    if ( v11 && v13 )
    {
LABEL_43:
      v10 ^= v13;
      continue;
    }
LABEL_17:
    v10 = v13;
  }
  while ( v10 );
  if ( !v10 || !*(_QWORD *)(v10 + 24) )
  {
LABEL_57:
    RtlReleaseSRWLockShared((PRTL_SRWLOCK)(Ptr + 56));
    v7 = 0LL;
    v10 = 0LL;
    goto LABEL_51;
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v10 + 24)) <= 1 )
  {
    __fastfail(0xEu);
  }
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)(Ptr + 56));
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(v10 + 56));
  v7 = *(_QWORD *)(v10 + 40);
  v14 = *(_BYTE *)(v10 + 48) & 1;
  if ( (*(_BYTE *)(v10 + 48) & 1) != 0 )
  {
    if ( v7 )
    {
      v7 ^= v10 + 40;
      goto LABEL_23;
    }
    goto LABEL_50;
  }
LABEL_23:
  if ( !v7 )
  {
    goto LABEL_50;
  }
  do
  {
    v15 = HampPkgCompareByIdentity(a2, (const wchar_t *)v7);
    if ( v15 < 0 )
    {
      v16 = *(_QWORD *)v7;
      if ( v14 && v16 )
      {
        goto LABEL_49;
      }
      goto LABEL_26;
    }
    if ( v15 <= 0 )
    {
      break;
    }
    v16 = *(_QWORD *)(v7 + 8);
    if ( v14 && v16 )
    {
LABEL_49:
      v7 ^= v16;
      continue;
    }
LABEL_26:
    v7 = v16;
  }
  while ( v7 );
  if ( !v7 || !*(_QWORD *)(v7 + 24) )
  {
LABEL_50:
    RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v10 + 56));
    v7 = 0LL;
    goto LABEL_51;
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v7 + 24)) <= 1 )
  {
    __fastfail(0xEu);
  }
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v10 + 56));
LABEL_51:
  _m_prefetchw((const void *)(Ptr + 24));
  v17 = *(_QWORD *)(Ptr + 24);
  v18 = v17 - 1;
  v19 = v17 == 1;
  if ( v17 - 1 <= 0 )
  {
LABEL_67:
    if ( !v19 )
    {
      __fastfail(0xEu);
    }
    v26 = *(_QWORD *)(Ptr + 32) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( *(_QWORD *)(Ptr + 16) == -1LL )
    {
      if ( _InterlockedDecrement64((volatile signed __int64 *)(Ptr + 24)) <= -1 )
      {
        __fastfail(0xEu);
      }
      (*(void (__fastcall **)(unsigned __int64))(v26 + 24))(Ptr);
    }
    else
    {
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v26 + 16));
      v27 = _InterlockedExchangeAdd64((volatile signed __int64 *)(Ptr + 24), 0xFFFFFFFFFFFFFFFFuLL);
      v28 = v27 <= 1;
      v29 = v27 - 1;
      if ( v28 )
      {
        if ( v29 )
        {
          __fastfail(0xEu);
        }
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v26 + 16));
        (*(void (__fastcall **)(unsigned __int64))(v26 + 24))(Ptr);
      }
      else
      {
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v26 + 16));
      }
    }
  }
  else
  {
    while ( 1 )
    {
      v20 = v17;
      v17 = _InterlockedCompareExchange64((volatile signed __int64 *)(Ptr + 24), v18, v17);
      if ( v20 == v17 )
      {
        break;
      }
      v18 = v17 - 1;
      v19 = v17 == 1;
      if ( v17 - 1 <= 0 )
      {
        goto LABEL_67;
      }
    }
  }
  if ( v10 )
  {
    _m_prefetchw((const void *)(v10 + 24));
    v21 = *(_QWORD *)(v10 + 24);
    v22 = v21 - 1;
    v23 = v21 == 1;
    if ( v21 - 1 <= 0 )
    {
LABEL_79:
      if ( !v23 )
      {
        __fastfail(0xEu);
      }
      v30 = *(_QWORD *)(v10 + 32) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( *(_QWORD *)(v10 + 16) == -1LL )
      {
        if ( _InterlockedDecrement64((volatile signed __int64 *)(v10 + 24)) <= -1 )
        {
          __fastfail(0xEu);
        }
        (*(void (__fastcall **)(__int64))(v30 + 24))(v10);
      }
      else
      {
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v30 + 16));
        v31 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 24), 0xFFFFFFFFFFFFFFFFuLL);
        v28 = v31 <= 1;
        v32 = v31 - 1;
        if ( v28 )
        {
          if ( v32 )
          {
            __fastfail(0xEu);
          }
          RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v30 + 16));
          (*(void (__fastcall **)(__int64))(v30 + 24))(v10);
        }
        else
        {
          RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v30 + 16));
        }
      }
    }
    else
    {
      while ( 1 )
      {
        v24 = v21;
        v21 = _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 24), v22, v21);
        if ( v24 == v21 )
        {
          break;
        }
        v22 = v21 - 1;
        v23 = v21 == 1;
        if ( v21 - 1 <= 0 )
        {
          goto LABEL_79;
        }
      }
    }
  }
  return (struct _HAM_PACKAGE *)v7;
}
