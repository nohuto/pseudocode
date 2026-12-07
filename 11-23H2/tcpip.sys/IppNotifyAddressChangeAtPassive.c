/*
 * XREFs of IppNotifyAddressChangeAtPassive
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IppDereferenceLocalAddress
 *     IppDereferenceNlClient
 *     IppDereferenceNsiClientContext
 *     IppGetScopeId
 *     IppScheduleWolWorkItem
 *     IppUpdateFlAddressList
 *     memmove
 *     memset
 *     RoReferenceEx
 *     RtlAcquireReadLock
 *     RtlAcquireReadLockAtDpcLevel
 *     WPP_SF_DD_IPV4_
 *     WPP_SF_DD_IPV4_d
 *     WPP_SF_DD_IPV6_
 *     WPP_SF_DD_IPV6_d
 */

void __fastcall IppNotifyAddressChangeAtPassive(__int64 a1)
{
  __int16 v1; // r12
  __int64 v3; // rbx
  char v4; // r13
  KSPIN_LOCK *v5; // rsi
  char v6; // r14
  __int64 v7; // r15
  int ScopeId; // eax
  int v9; // edx
  __int16 v10; // r13
  __int16 v11; // cx
  __int64 v12; // r8
  int v13; // eax
  int v14; // edx
  char *v15; // rcx
  int *v16; // rdi
  bool v17; // zf
  int *v18; // r12
  int v19; // r14d
  __int64 v20; // r8
  int v21; // ecx
  __int64 v22; // r8
  _QWORD *i; // rsi
  void (__fastcall *v24)(__int128 *); // rax
  void (__fastcall *v25)(__int128 *); // rax
  void (__fastcall *v26)(__int128 *); // rax
  __int64 v27; // [rsp+28h] [rbp-E0h]
  __int64 v28; // [rsp+38h] [rbp-D0h]
  KIRQL NewIrql[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v30; // [rsp+4Ah] [rbp-BEh]
  unsigned int v31; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v32; // [rsp+50h] [rbp-B8h]
  PVOID P; // [rsp+58h] [rbp-B0h]
  int *v34; // [rsp+60h] [rbp-A8h]
  __int128 v35; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+78h] [rbp-90h]
  __int64 v37; // [rsp+80h] [rbp-88h]
  KSPIN_LOCK v38; // [rsp+88h] [rbp-80h]
  _QWORD v39[8]; // [rsp+98h] [rbp-70h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE v41; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v42; // [rsp+108h] [rbp+0h] BYREF
  __int64 v43; // [rsp+118h] [rbp+10h]

  P = (PVOID)a1;
  memset(v39, 0, sizeof(v39));
  v3 = *(_QWORD *)(a1 + 16);
  v43 = 0LL;
  v42 = 0LL;
  v4 = 0;
  LOBYTE(v1) = 0;
  v5 = *(KSPIN_LOCK **)(v3 + 8);
  v6 = 0;
  v30 = v1;
  NewIrql[0] = 0;
  v38 = *v5;
  v7 = *(_QWORD *)(v38 + 40);
  LOWORD(v32) = *(_WORD *)(*(_QWORD *)(v7 + 16) + 6LL);
  v37 = *(_QWORD *)(v7 + 19528);
  v35 = 0LL;
  v36 = 0LL;
  memset(&v41, 0, sizeof(v41));
  if ( IppWolDebugEnabled && *(_DWORD *)(a1 + 24) == 2 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(v5 + 49, &LockHandle);
    while ( *((_DWORD *)v5 + 100) )
    {
      ;
    }
    *(_BYTE *)(v3 + 232) |= 8u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  ScopeId = IppGetScopeId((unsigned int *)v5, **(_QWORD **)(v3 + 16));
  v9 = *(_DWORD *)(v3 + 104);
  if ( v9 == 4 && !*(_DWORD *)(*(_QWORD *)(v3 + 8) + 40LL) )
  {
    v9 = 3;
  }
  v31 = v9;
  if ( *(_DWORD *)(v3 + 104) == 4 && *((_DWORD *)v5 + 10) )
  {
    v10 = *(_WORD *)(v3 + 56);
    v11 = v10 | 2;
    v4 = (v10 & 2) == 0;
  }
  else
  {
    v1 = *(_WORD *)(v3 + 56);
    v11 = v1 & 0xFFFD;
    LOBYTE(v1) = (v1 & 2) != 0;
    v30 = v1;
  }
  v12 = *(_QWORD *)(v3 + 16);
  *(_WORD *)(v3 + 56) = v11;
  v13 = ScopeId & 0xFFFFFFF;
  v14 = *(_DWORD *)(v12 + 8);
  if ( v13 == (v14 & 0xFFFFFFF) )
  {
    if ( (_BYTE)v1 != v4 )
    {
      IppUpdateFlAddressList(*(_QWORD *)(v3 + 8));
      v30 = v1;
    }
  }
  else
  {
    LOBYTE(v30) = 1;
    v4 = 1;
    *(_DWORD *)(v12 + 8) = v13 | v14 & 0xF0000000;
  }
  KeAcquireInStackQueuedSpinLock(v5 + 49, &v41);
  while ( *((_DWORD *)v5 + 100) )
  {
    ;
  }
  v15 = (char *)P;
  if ( (*((_BYTE *)v5 + 428) & 4) != 0 && *((_DWORD *)P + 6) <= 1u && *(int *)(v3 + 104) >= 3 )
  {
    v6 = 40;
    if ( *(_DWORD *)(v3 + 104) != 3 )
    {
      v6 = 8;
    }
    IppScheduleWolWorkItem(0LL, v3, v6);
    v15 = (char *)P;
  }
  v16 = (int *)(v15 + 24);
  if ( (*(_BYTE *)(v3 + 56) & 0x20) != 0 && *v16 == 2
    || (v17 = *v16 == 0, v18 = (int *)(v15 + 24), v34 = (int *)(v15 + 24), v17)
    && (v34 = (int *)(v15 + 24), *(_DWORD *)(v3 + 104) == 2) )
  {
    IppScheduleWolWorkItem(0LL, v3, v6 | 0x10);
    v18 = v16;
    v34 = v16;
  }
  KeReleaseInStackQueuedSpinLock(&v41);
  if ( RoReferenceEx((volatile signed __int32 *)(v7 + 19536)) )
  {
    if ( *(_BYTE *)(v37 + 45) )
    {
      v19 = *v18;
      v39[0] = *(_QWORD *)v37;
      LOWORD(v39[1]) = 10;
      v39[2] = &v42;
      HIDWORD(v39[1]) = v19;
      *(_QWORD *)&v42 = v5[2];
      memmove((char *)&v42 + 8, **(const void ***)(v3 + 16), (unsigned __int16)v32);
      v21 = 24;
      v17 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 4LL) == 2;
      LODWORD(v39[4]) = 1;
      if ( v17 )
      {
        v21 = 16;
      }
      v39[5] = &v31;
      v39[6] = 0x400000004LL;
      LODWORD(v39[3]) = v21;
      LODWORD(v39[7]) = *(_DWORD *)v38;
      if ( *(int **)(*v5 + 40) == &Ipv4Global )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 5u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
        {
          LODWORD(v28) = v31;
          LODWORD(v27) = v19;
          WPP_SF_DD_IPV4_d(
            WPP_GLOBAL_Control->Logger,
            (__int64)WPP_GLOBAL_Control,
            v20,
            *((unsigned int *)v5 + 2),
            v27,
            **(_QWORD **)(v3 + 16),
            v28);
        }
      }
      else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && WPP_GLOBAL_Control->Level >= 5u
             && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
      {
        LODWORD(v28) = v31;
        LODWORD(v27) = v19;
        WPP_SF_DD_IPV6_d(
          WPP_GLOBAL_Control->Logger,
          (__int64)WPP_GLOBAL_Control,
          v20,
          *((unsigned int *)v5 + 2),
          v27,
          **(_QWORD **)(v3 + 16),
          v28);
      }
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v37 + 8) + 8LL))(v39);
      if ( *(int **)(*v5 + 40) == &Ipv4Global )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 5u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
        {
          LODWORD(v27) = HIDWORD(v39[1]);
          WPP_SF_DD_IPV4_(
            WPP_GLOBAL_Control->Logger,
            (__int64)WPP_GLOBAL_Control,
            v22,
            *((unsigned int *)v5 + 2),
            v27,
            **(_QWORD **)(v3 + 16));
        }
      }
      else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && WPP_GLOBAL_Control->Level >= 5u
             && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
      {
        LODWORD(v27) = HIDWORD(v39[1]);
        WPP_SF_DD_IPV6_(
          WPP_GLOBAL_Control->Logger,
          (__int64)WPP_GLOBAL_Control,
          v22,
          *((unsigned int *)v5 + 2),
          v27,
          **(_QWORD **)(v3 + 16));
      }
    }
    IppDereferenceNsiClientContext(v7);
  }
  RtlAcquireReadLock((volatile signed __int32 *)(v7 + 464), NewIrql);
  for ( i = *(_QWORD **)(v7 + 480); i != (_QWORD *)(v7 + 480); i = (_QWORD *)*i )
  {
    if ( RoReferenceEx((volatile signed __int32 *)(*(i - 2) + 72LL * *(unsigned __int16 *)(i[3] + 4LL) + 556)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v7 + 472));
      KeLowerIrql(NewIrql[0]);
      *(_QWORD *)&v35 = i[2];
      v36 = v31 | 0xFF00000000LL;
      *((_QWORD *)&v35 + 1) = v3;
      if ( (_BYTE)v30 )
      {
        v24 = *(void (__fastcall **)(__int128 *))(i[3] + 80LL);
        if ( v24 )
        {
          v24(&v35);
        }
      }
      if ( v4 )
      {
        v25 = *(void (__fastcall **)(__int128 *))(i[3] + 72LL);
        if ( v25 )
        {
          v25(&v35);
        }
      }
      HIDWORD(v36) = *v34;
      v26 = *(void (__fastcall **)(__int128 *))(i[3] + 88LL);
      if ( v26 )
      {
        v26(&v35);
      }
      NewIrql[0] = KfRaiseIrql(2u);
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v7 + 464));
      IppDereferenceNlClient((__int64)(i - 2));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v7 + 472));
  KeLowerIrql(NewIrql[0]);
  IppDereferenceLocalAddress(v3);
  ExFreePoolWithTag(P, 'gnpI');
}
