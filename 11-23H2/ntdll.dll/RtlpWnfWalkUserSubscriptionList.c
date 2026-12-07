/*
 * XREFs of RtlpWnfWalkUserSubscriptionList
 * Callers:
 *     RtlpWnfProcessCurrentDescriptor
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     RtlAcquireSRWLockExclusive
 *     RtlGetCurrentServiceSessionId
 *     RtlpDecRefWnfUserSubscription
 *     RtlpWnfETWEventCallback
 *     RtlpWnfMarkFailure
 *     RtlReleaseSRWLockExclusive
 *     RtlSetThreadSubProcessTag
 */

__int64 __fastcall RtlpWnfWalkUserSubscriptionList(_DWORD *a1, _RTL_SRWLOCK *a2, int a3)
{
  int v3; // r12d
  _RTL_SRWLOCK *v6; // rbx
  _RTL_SRWLOCK *v7; // rcx
  volatile signed __int32 *Value; // r9
  __int64 v9; // rdi
  unsigned int v10; // esi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // r13
  void *v17; // r12
  int v18; // edx
  __int64 v19; // rax
  __int64 v20; // r12
  void (__fastcall *v21)(_QWORD, _QWORD, _QWORD); // r14
  _BYTE *v22; // rcx
  int v23; // eax
  int v24; // [rsp+40h] [rbp-98h]
  int v25; // [rsp+44h] [rbp-94h]
  int v26; // [rsp+48h] [rbp-90h]
  _RTL_SRWLOCK *SRWLock; // [rsp+50h] [rbp-88h]
  volatile signed __int32 *v28; // [rsp+58h] [rbp-80h]
  PVOID SubProcessTag; // [rsp+60h] [rbp-78h]
  PVOID SubProcessTaga; // [rsp+60h] [rbp-78h]
  void (__fastcall *v31)(_QWORD, _QWORD, _QWORD); // [rsp+68h] [rbp-70h]
  __int64 v32; // [rsp+70h] [rbp-68h]
  void (__fastcall *v33)(__int64, __int64, __int64, volatile signed __int32 *); // [rsp+78h] [rbp-60h] BYREF
  __int64 v34; // [rsp+80h] [rbp-58h] BYREF
  _RTL_SRWLOCK *v35; // [rsp+88h] [rbp-50h]
  char *v36; // [rsp+90h] [rbp-48h]
  BOOL v37; // [rsp+E0h] [rbp+8h]
  int v40; // [rsp+F8h] [rbp+20h]

  v3 = a3;
  v33 = 0LL;
  v34 = 0LL;
  v25 = 0;
  v36 = (char *)a1 + (unsigned int)a1[11];
  v6 = a2 + 8;
  SRWLock = a2 + 8;
  RtlAcquireSRWLockExclusive(a2 + 8);
  v7 = a2 + 9;
  v35 = a2 + 9;
  Value = (volatile signed __int32 *)a2[9].Value;
  v28 = Value;
  while ( Value != (volatile signed __int32 *)v7 )
  {
    v9 = (__int64)(Value - 2);
    SubProcessTag = (PVOID)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart
                          - SharedUserData.InterruptTimeBias
                          - RtlpFreezeTimeBias
                          + 500000);
    _InterlockedIncrement(Value + 18);
    v10 = a1[6] & Value[14];
    if ( !*((_DWORD *)Value + 22)
      && v10
      && ((v10 & 1) != 0 && (!*(_DWORD *)(v9 + 56) || a1[4] - *(_DWORD *)(v9 + 56) > 0)
       || (v10 & 0xFFFFFFFE) != 0 && !*(_DWORD *)(v9 + 160)
       || (v10 & 0x10) != 0)
      && (!*(_DWORD *)(v9 + 120)
       || (unsigned __int64)SubProcessTag >= *(_QWORD *)(v9 + 128)
       || *(_DWORD *)(v9 + 148) < a1[4])
      && (!v3 || *(_DWORD *)(v9 + 144)) )
    {
      v24 = 0;
      v26 = 0;
      v31 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v9 + 32);
      v14 = *(_QWORD *)(v9 + 24);
      v15 = *(_QWORD *)(v14 + 16);
      v32 = *(_QWORD *)(v14 + 56);
      v16 = *(_QWORD *)(v9 + 40);
      v17 = *(void **)(v9 + 48);
      *(_QWORD *)(v9 + 152) = NtCurrentTeb()->ClientId.UniqueThread;
      RtlReleaseSRWLockExclusive(SRWLock);
      v18 = 0;
      v40 = 0;
      v37 = 0;
      v19 = *(_QWORD *)(v9 + 72);
      if ( v19 )
      {
        v37 = !_interlockedbittestandset64((volatile signed __int32 *)(v19 + 24), 0LL);
        if ( !v37 )
        {
          if ( a3 != 1 )
          {
            v23 = 1;
            goto LABEL_47;
          }
          RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(*(_QWORD *)(v9 + 72) + 24LL));
          v37 = 1;
        }
      }
      if ( !*(_DWORD *)(v9 + 96) )
      {
        v26 = 1;
        SubProcessTaga = RtlSetThreadSubProcessTag(v17);
        if ( (v10 & 1) != 0 )
        {
          v20 = v32;
          v21 = v31;
          v24 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, char *, _DWORD))v31)(
                  v15,
                  (unsigned int)a1[4],
                  v32,
                  v16,
                  v36,
                  a1[5]);
        }
        else
        {
          v21 = v31;
          v20 = v32;
        }
        if ( (v10 & 0x10) != 0 && !*(_DWORD *)(v9 + 96) && (v24 >= 0 || (*(_BYTE *)(v9 + 60) & 4) == 0) )
        {
          ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD, _DWORD))v21)(v15, 0LL, v20, v16, 0LL, 0);
          v24 = 0;
        }
        if ( (v10 & 0xFFFFFFEE) != 0 )
        {
          v24 = 0;
          v21(v15, v16, v10);
        }
        if ( RtlGetCurrentServiceSessionId() )
        {
          v22 = (char *)NtCurrentPeb()->SharedData + 564;
        }
        else
        {
          v22 = (_BYTE *)(&SharedUserData + 910);
        }
        if ( *v22 )
        {
          RtlpWnfETWEventCallback(v15, a1[4], v9, (__int64)a2, (__int64)v21, v10, v24);
        }
        RtlSetThreadSubProcessTag(SubProcessTaga);
      }
      if ( v37 )
      {
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(*(_QWORD *)(v9 + 72) + 24LL));
      }
      if ( v26 )
      {
        RtlAcquireSRWLockExclusive(SRWLock);
        v18 = 1;
        v40 = 1;
        if ( v24 != -1073741267 && v24 != -1073741801 )
        {
          if ( !*(_DWORD *)(v9 + 56) || a1[4] - *(_DWORD *)(v9 + 56) > 0 )
          {
            *(_DWORD *)(v9 + 56) = a1[4];
          }
          if ( (*(_BYTE *)(v9 + 60) & 4) != 0 && *(_DWORD *)(v9 + 136) )
          {
            *(_DWORD *)(v9 + 120) = 0;
            *(_QWORD *)(v9 + 136) = 0LL;
            *(_QWORD *)(v9 + 128) = 0LL;
            *(_DWORD *)(v9 + 148) = 0;
          }
          goto LABEL_46;
        }
        if ( (*(_BYTE *)(v9 + 60) & 4) != 0 )
        {
          v25 = 1;
          RtlpWnfMarkFailure(v9, v24, a1[4]);
          goto LABEL_57;
        }
      }
      else
      {
LABEL_57:
        v18 = v40;
      }
LABEL_46:
      v23 = 0;
LABEL_47:
      *(_DWORD *)(v9 + 144) = v23;
      v6 = SRWLock;
      if ( !v18 )
      {
        RtlAcquireSRWLockExclusive(SRWLock);
      }
      *(_QWORD *)(v9 + 152) = 0LL;
      Value = v28;
      v3 = a3;
    }
    v28 = *(volatile signed __int32 **)Value;
    RtlpDecRefWnfUserSubscription((volatile signed __int32 *)v9, &v33, &v34);
    Value = v28;
    v7 = v35;
    if ( v33 )
    {
      v33(v34, v11, v12, v28);
      Value = v28;
      v7 = v35;
    }
  }
  RtlReleaseSRWLockExclusive(v6);
  return v25 != 0 ? 0xC000022D : 0;
}
