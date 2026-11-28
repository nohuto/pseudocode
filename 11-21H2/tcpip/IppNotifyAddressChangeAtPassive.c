/*
 * XREFs of IppNotifyAddressChangeAtPassive @ 0x1C0095CA0
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     IppGetScopeId @ 0x1C0067678 (IppGetScopeId.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceNlClient @ 0x1C006F7A0 (IppDereferenceNlClient.c)
 *     IppScheduleWolWorkItem @ 0x1C0093140 (IppScheduleWolWorkItem.c)
 *     IppDereferenceNsiClientContext @ 0x1C00963CC (IppDereferenceNsiClientContext.c)
 *     IppUpdateFlAddressList @ 0x1C0097D58 (IppUpdateFlAddressList.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

void __fastcall IppNotifyAddressChangeAtPassive(char *a1)
{
  __int16 v1; // di
  char *v2; // rsi
  __int64 v3; // rbx
  __int64 v4; // r13
  char v5; // r12
  char v6; // r15
  __int64 v7; // r14
  int ScopeId; // eax
  int v9; // edx
  __int16 v10; // r12
  __int16 v11; // cx
  __int64 v12; // r8
  int v13; // eax
  int v14; // edx
  _DWORD *v15; // rsi
  int v16; // ecx
  bool v17; // zf
  _QWORD *v18; // r13
  _QWORD *v19; // r15
  void (__fastcall *v20)(__int128 *); // rax
  void (__fastcall *v21)(__int128 *); // rax
  void (__fastcall *v22)(__int128 *); // rax
  KIRQL NewIrql[4]; // [rsp+28h] [rbp-99h] BYREF
  unsigned __int16 v24; // [rsp+2Ch] [rbp-95h]
  unsigned int v25; // [rsp+30h] [rbp-91h] BYREF
  __int128 v26; // [rsp+38h] [rbp-89h] BYREF
  __int64 v27; // [rsp+48h] [rbp-79h]
  PVOID P; // [rsp+50h] [rbp-71h]
  __int64 v29; // [rsp+58h] [rbp-69h]
  __int64 v30; // [rsp+60h] [rbp-61h]
  _QWORD v31[8]; // [rsp+68h] [rbp-59h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE v33; // [rsp+C0h] [rbp-1h] BYREF
  __int128 v34; // [rsp+D8h] [rbp+17h] BYREF
  __int64 v35; // [rsp+E8h] [rbp+27h]

  P = a1;
  v2 = a1;
  memset(v31, 0, sizeof(v31));
  v3 = *((_QWORD *)v2 + 2);
  v35 = 0LL;
  NewIrql[0] = 0;
  v34 = 0LL;
  v4 = *(_QWORD *)(v3 + 8);
  LOBYTE(v1) = 0;
  *(_WORD *)&NewIrql[2] = v1;
  v5 = 0;
  v6 = 0;
  v30 = *(_QWORD *)v4;
  v7 = *(_QWORD *)(v30 + 40);
  v24 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 6LL);
  v29 = *(_QWORD *)(v7 + 19528);
  v27 = 0LL;
  v26 = 0LL;
  memset(&v33, 0, sizeof(v33));
  if ( IppWolDebugEnabled && *((_DWORD *)v2 + 6) == 2 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 392), &LockHandle);
    while ( *(_DWORD *)(v4 + 400) )
      ;
    *(_BYTE *)(v3 + 208) |= 8u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v2 = (char *)P;
  }
  ScopeId = IppGetScopeId(v4, **(_QWORD **)(v3 + 16));
  v9 = *(_DWORD *)(v3 + 104);
  if ( v9 == 4 && !*(_DWORD *)(*(_QWORD *)(v3 + 8) + 40LL) )
    v9 = 3;
  v25 = v9;
  if ( *(_DWORD *)(v3 + 104) == 4 && *(_DWORD *)(v4 + 40) )
  {
    v10 = *(_WORD *)(v3 + 56);
    v11 = v10 | 2;
    v5 = (v10 & 2) == 0;
  }
  else
  {
    v1 = *(_WORD *)(v3 + 56);
    v11 = v1 & 0xFFFD;
    LOBYTE(v1) = (v1 & 2) != 0;
    *(_WORD *)&NewIrql[2] = v1;
  }
  v12 = *(_QWORD *)(v3 + 16);
  *(_WORD *)(v3 + 56) = v11;
  v13 = ScopeId & 0xFFFFFFF;
  v14 = *(_DWORD *)(v12 + 8);
  if ( v13 == (v14 & 0xFFFFFFF) )
  {
    if ( (_BYTE)v1 != v5 )
    {
      IppUpdateFlAddressList(*(_QWORD *)(v3 + 8));
      *(_WORD *)&NewIrql[2] = v1;
    }
  }
  else
  {
    NewIrql[2] = 1;
    v5 = 1;
    *(_DWORD *)(v12 + 8) = v13 | v14 & 0xF0000000;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 392), &v33);
  while ( *(_DWORD *)(v4 + 400) )
    ;
  if ( (*(_BYTE *)(v4 + 428) & 4) != 0 && *((_DWORD *)v2 + 6) <= 1u && *(int *)(v3 + 104) >= 3 )
  {
    v6 = 40;
    if ( *(_DWORD *)(v3 + 104) != 3 )
      v6 = 8;
    IppScheduleWolWorkItem(0LL, v3, v6);
  }
  v15 = v2 + 24;
  if ( (*(_BYTE *)(v3 + 56) & 0x20) != 0 && *v15 == 2 || !*v15 && *(_DWORD *)(v3 + 104) == 2 )
    IppScheduleWolWorkItem(0LL, v3, v6 | 0x10);
  KeReleaseInStackQueuedSpinLock(&v33);
  if ( RoReferenceEx((volatile signed __int32 *)(v7 + 19536)) )
  {
    if ( *(_BYTE *)(v29 + 45) )
    {
      HIDWORD(v31[3]) = 0;
      HIDWORD(v31[4]) = 0;
      HIDWORD(v31[7]) = 0;
      v31[0] = *(_QWORD *)v29;
      LODWORD(v31[1]) = 10;
      HIDWORD(v31[1]) = *v15;
      v31[2] = &v34;
      *(_QWORD *)&v34 = *(_QWORD *)(v4 + 16);
      memmove((char *)&v34 + 8, **(const void ***)(v3 + 16), v24);
      v16 = 24;
      v17 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 4LL) == 2;
      LODWORD(v31[4]) = 1;
      if ( v17 )
        v16 = 16;
      v31[5] = &v25;
      v31[6] = 0x400000004LL;
      LODWORD(v31[3]) = v16;
      LODWORD(v31[7]) = *(_DWORD *)v30;
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v29 + 8) + 8LL))(v31);
    }
    IppDereferenceNsiClientContext(v7);
  }
  v18 = (_QWORD *)(v7 + 480);
  RtlAcquireReadLock((volatile signed __int32 *)(v7 + 464), NewIrql);
  v19 = *(_QWORD **)(v7 + 480);
  if ( (_QWORD *)*v18 != v18 )
  {
    do
    {
      if ( RoReferenceEx((volatile signed __int32 *)(*(v19 - 2) + 72LL * *(unsigned __int16 *)(v19[3] + 4LL) + 556)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v7 + 472));
        KeLowerIrql(NewIrql[0]);
        *(_QWORD *)&v26 = v19[2];
        v27 = v25 | 0xFF00000000LL;
        *((_QWORD *)&v26 + 1) = v3;
        if ( NewIrql[2] )
        {
          v20 = *(void (__fastcall **)(__int128 *))(v19[3] + 80LL);
          if ( v20 )
            v20(&v26);
        }
        if ( v5 )
        {
          v21 = *(void (__fastcall **)(__int128 *))(v19[3] + 72LL);
          if ( v21 )
            v21(&v26);
        }
        HIDWORD(v27) = *v15;
        v22 = *(void (__fastcall **)(__int128 *))(v19[3] + 88LL);
        if ( v22 )
          v22(&v26);
        NewIrql[0] = KfRaiseIrql(2u);
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v7 + 464));
        IppDereferenceNlClient(v19 - 2);
      }
      v19 = (_QWORD *)*v19;
    }
    while ( v19 != v18 );
  }
  _InterlockedDecrement((volatile signed __int32 *)(v7 + 472));
  KeLowerIrql(NewIrql[0]);
  IppDereferenceLocalAddress(v3);
  ExFreePoolWithTag(P, 0x676E7049u);
}
