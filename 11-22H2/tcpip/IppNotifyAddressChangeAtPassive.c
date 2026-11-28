/*
 * XREFs of IppNotifyAddressChangeAtPassive @ 0x1C00983B0
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00476D8 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceNlClient @ 0x1C004B4F0 (IppDereferenceNlClient.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppGetScopeId @ 0x1C0078F78 (IppGetScopeId.c)
 *     IppUpdateFlAddressList @ 0x1C009896C (IppUpdateFlAddressList.c)
 *     IppScheduleWolWorkItem @ 0x1C00989F4 (IppScheduleWolWorkItem.c)
 *     IppDereferenceNsiClientContext @ 0x1C00ABC34 (IppDereferenceNsiClientContext.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     WPP_SF_DD_IPV4_ @ 0x1C018CDD0 (WPP_SF_DD_IPV4_.c)
 *     WPP_SF_DD_IPV4_d @ 0x1C018CE38 (WPP_SF_DD_IPV4_d.c)
 *     WPP_SF_DD_IPV6_ @ 0x1C018CEAC (WPP_SF_DD_IPV6_.c)
 *     WPP_SF_DD_IPV6_d @ 0x1C018CF18 (WPP_SF_DD_IPV6_d.c)
 */

void __fastcall IppNotifyAddressChangeAtPassive(__int64 a1)
{
  __int16 v1; // r12
  __int64 v3; // rbx
  char v4; // r13
  __int64 v5; // rsi
  __int64 v6; // r15
  int ScopeId; // eax
  int v8; // edx
  __int16 v9; // r13
  __int16 v10; // cx
  __int64 v11; // r8
  int v12; // eax
  int v13; // edx
  char *v14; // rcx
  int *v15; // rdi
  bool v16; // zf
  int *v17; // r12
  int v18; // r14d
  int v19; // r8d
  int v20; // ecx
  int v21; // r8d
  _QWORD *i; // rsi
  void (__fastcall *v23)(__int128 *); // rax
  void (__fastcall *v24)(__int128 *); // rax
  void (__fastcall *v25)(__int128 *); // rax
  KIRQL NewIrql[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v27; // [rsp+4Ah] [rbp-BEh]
  unsigned int v28; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v29; // [rsp+50h] [rbp-B8h]
  PVOID P; // [rsp+58h] [rbp-B0h]
  int *v31; // [rsp+60h] [rbp-A8h]
  __int128 v32; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+78h] [rbp-90h]
  __int64 v34; // [rsp+80h] [rbp-88h]
  __int64 v35; // [rsp+88h] [rbp-80h]
  _QWORD v36[8]; // [rsp+98h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v38; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v39; // [rsp+108h] [rbp+0h] BYREF
  __int64 v40; // [rsp+118h] [rbp+10h]

  P = (PVOID)a1;
  memset(v36, 0, sizeof(v36));
  v3 = *(_QWORD *)(a1 + 16);
  v40 = 0LL;
  v39 = 0LL;
  v4 = 0;
  LOBYTE(v1) = 0;
  v5 = *(_QWORD *)(v3 + 8);
  v27 = v1;
  NewIrql[0] = 0;
  v35 = *(_QWORD *)v5;
  v6 = *(_QWORD *)(v35 + 40);
  LOWORD(v29) = *(_WORD *)(*(_QWORD *)(v6 + 16) + 6LL);
  v34 = *(_QWORD *)(v6 + 19528);
  v32 = 0LL;
  v33 = 0LL;
  memset(&v38, 0, sizeof(v38));
  if ( IppWolDebugEnabled && *(_DWORD *)(a1 + 24) == 2 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 392), &LockHandle);
    while ( *(_DWORD *)(v5 + 400) )
      ;
    *(_BYTE *)(v3 + 232) |= 8u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  ScopeId = IppGetScopeId(v5, **(_QWORD **)(v3 + 16));
  v8 = *(_DWORD *)(v3 + 104);
  if ( v8 == 4 && !*(_DWORD *)(*(_QWORD *)(v3 + 8) + 40LL) )
    v8 = 3;
  v28 = v8;
  if ( *(_DWORD *)(v3 + 104) == 4 && *(_DWORD *)(v5 + 40) )
  {
    v9 = *(_WORD *)(v3 + 56);
    v10 = v9 | 2;
    v4 = (v9 & 2) == 0;
  }
  else
  {
    v1 = *(_WORD *)(v3 + 56);
    v10 = v1 & 0xFFFD;
    LOBYTE(v1) = (v1 & 2) != 0;
    v27 = v1;
  }
  v11 = *(_QWORD *)(v3 + 16);
  *(_WORD *)(v3 + 56) = v10;
  v12 = ScopeId & 0xFFFFFFF;
  v13 = *(_DWORD *)(v11 + 8);
  if ( v12 == (v13 & 0xFFFFFFF) )
  {
    if ( (_BYTE)v1 != v4 )
    {
      IppUpdateFlAddressList(*(_QWORD *)(v3 + 8));
      v27 = v1;
    }
  }
  else
  {
    LOBYTE(v27) = 1;
    v4 = 1;
    *(_DWORD *)(v11 + 8) = v12 | v13 & 0xF0000000;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 392), &v38);
  while ( *(_DWORD *)(v5 + 400) )
    ;
  v14 = (char *)P;
  if ( (*(_BYTE *)(v5 + 428) & 4) != 0 && *((_DWORD *)P + 6) <= 1u && *(int *)(v3 + 104) >= 3 )
  {
    IppScheduleWolWorkItem(0LL, v3);
    v14 = (char *)P;
  }
  v15 = (int *)(v14 + 24);
  if ( (*(_BYTE *)(v3 + 56) & 0x20) != 0 && *v15 == 2
    || (v16 = *v15 == 0, v17 = (int *)(v14 + 24), v31 = (int *)(v14 + 24), v16)
    && (v31 = (int *)(v14 + 24), *(_DWORD *)(v3 + 104) == 2) )
  {
    IppScheduleWolWorkItem(0LL, v3);
    v17 = v15;
    v31 = v15;
  }
  KeReleaseInStackQueuedSpinLock(&v38);
  if ( RoReferenceEx((volatile signed __int32 *)(v6 + 19536)) )
  {
    if ( *(_BYTE *)(v34 + 45) )
    {
      v18 = *v17;
      v36[0] = *(_QWORD *)v34;
      LOWORD(v36[1]) = 10;
      v36[2] = &v39;
      HIDWORD(v36[1]) = v18;
      *(_QWORD *)&v39 = *(_QWORD *)(v5 + 16);
      memmove((char *)&v39 + 8, **(const void ***)(v3 + 16), (unsigned __int16)v29);
      v20 = 24;
      v16 = *(_WORD *)(*(_QWORD *)(v6 + 16) + 4LL) == 2;
      LODWORD(v36[4]) = 1;
      if ( v16 )
        v20 = 16;
      v36[5] = &v28;
      v36[6] = 0x400000004LL;
      LODWORD(v36[3]) = v20;
      LODWORD(v36[7]) = *(_DWORD *)v35;
      if ( *(int **)(*(_QWORD *)v5 + 40LL) == &Ipv4Global )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_DD_IPV4_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            (_DWORD)WPP_GLOBAL_Control,
            v19,
            *(_DWORD *)(v5 + 8),
            v18,
            **(_QWORD **)(v3 + 16));
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_DD_IPV6_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          (_DWORD)WPP_GLOBAL_Control,
          v19,
          *(_DWORD *)(v5 + 8),
          v18,
          **(_QWORD **)(v3 + 16));
      }
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v34 + 8) + 8LL))(v36);
      if ( *(int **)(*(_QWORD *)v5 + 40LL) == &Ipv4Global )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_DD_IPV4_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            (_DWORD)WPP_GLOBAL_Control,
            v21,
            *(_DWORD *)(v5 + 8),
            HIDWORD(v36[1]),
            **(_QWORD **)(v3 + 16));
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_DD_IPV6_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          (_DWORD)WPP_GLOBAL_Control,
          v21,
          *(_DWORD *)(v5 + 8),
          HIDWORD(v36[1]),
          **(_QWORD **)(v3 + 16));
      }
    }
    IppDereferenceNsiClientContext(v6);
  }
  RtlAcquireReadLock((volatile signed __int32 *)(v6 + 464), NewIrql);
  for ( i = *(_QWORD **)(v6 + 480); i != (_QWORD *)(v6 + 480); i = (_QWORD *)*i )
  {
    if ( RoReferenceEx((volatile signed __int32 *)(*(i - 2) + 72LL * *(unsigned __int16 *)(i[3] + 4LL) + 556)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v6 + 472));
      KeLowerIrql(NewIrql[0]);
      *(_QWORD *)&v32 = i[2];
      v33 = v28 | 0xFF00000000LL;
      *((_QWORD *)&v32 + 1) = v3;
      if ( (_BYTE)v27 )
      {
        v23 = *(void (__fastcall **)(__int128 *))(i[3] + 80LL);
        if ( v23 )
          v23(&v32);
      }
      if ( v4 )
      {
        v24 = *(void (__fastcall **)(__int128 *))(i[3] + 72LL);
        if ( v24 )
          v24(&v32);
      }
      HIDWORD(v33) = *v31;
      v25 = *(void (__fastcall **)(__int128 *))(i[3] + 88LL);
      if ( v25 )
        v25(&v32);
      NewIrql[0] = KfRaiseIrql(2u);
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v6 + 464));
      IppDereferenceNlClient(i - 2);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v6 + 472));
  KeLowerIrql(NewIrql[0]);
  IppDereferenceLocalAddress(v3);
  ExFreePoolWithTag(P, 0x676E7049u);
}
