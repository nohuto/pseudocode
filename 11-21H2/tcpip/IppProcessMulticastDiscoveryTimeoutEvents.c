/*
 * XREFs of IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C003EAFC
 * Callers:
 *     IppMulticastDiscoveryTimeout @ 0x1C003E864 (IppMulticastDiscoveryTimeout.c)
 *     IppMulticastWorkerRoutine @ 0x1C003EA10 (IppMulticastWorkerRoutine.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x1C003EF3C (IppQueueMulticastDiscoveryRecord.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C003F03C (IppSendMulticastDiscoveryRecords.c)
 *     IppMillisecondsToTicks @ 0x1C0066580 (IppMillisecondsToTicks.c)
 *     IppResetMulticastTimer @ 0x1C0069384 (IppResetMulticastTimer.c)
 *     TtFireTimerEx @ 0x1C006B9A4 (TtFireTimerEx.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C006D484 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryTimeoutEvents(KSPIN_LOCK *a1, __int64 a2, unsigned int a3, char a4)
{
  KSPIN_LOCK v4; // rax
  __int64 *v5; // rbx
  unsigned int v10; // r14d
  int v11; // edx
  unsigned __int16 v12; // ax
  _QWORD *v13; // rax
  __int64 v14; // rcx
  _QWORD *v15; // rcx
  __int128 **v16; // rbx
  __int128 *v17; // rax
  __int64 v19; // rax
  _BYTE *Pool2; // r12
  __int64 v21; // rdi
  char v22; // r13
  __int128 *v23; // rax
  __int128 **v24; // rsi
  __int64 v25; // r8
  int v26; // edx
  __int64 v27; // rdi
  int v28; // ecx
  bool v29; // zf
  unsigned __int32 v30; // ecx
  int v31; // ett
  int v32; // eax
  int v33; // r14d
  unsigned int *v34; // rbx
  unsigned int v35; // eax
  __int64 v36; // rbx
  __int64 v37; // r14
  __int64 v38; // rax
  __int64 v39; // rcx
  unsigned int v40; // eax
  unsigned __int32 v41; // ecx
  int v42; // ett
  int v43; // esi
  __int64 v44; // rbx
  __int64 v45; // rax
  void *v46; // rdi
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rax
  int v50; // eax
  int v51; // eax
  __int128 *v52; // rax
  __int128 *v53; // rax
  const void **v54; // rdx
  _BYTE *v55; // r13
  __int64 *v56; // rax
  char v57; // [rsp+30h] [rbp-D0h]
  __int128 v58; // [rsp+38h] [rbp-C8h] BYREF
  int v59; // [rsp+48h] [rbp-B8h]
  unsigned int v60; // [rsp+4Ch] [rbp-B4h]
  unsigned __int16 v61; // [rsp+50h] [rbp-B0h]
  int v62; // [rsp+54h] [rbp-ACh]
  _DWORD v63[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v64; // [rsp+60h] [rbp-A0h]
  __int64 v65; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v66; // [rsp+70h] [rbp-90h]
  _QWORD v67[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v68; // [rsp+88h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  __int64 v70; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v71; // [rsp+B0h] [rbp-50h]
  int v72; // [rsp+B4h] [rbp-4Ch]
  __int128 v73; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE P[800]; // [rsp+D0h] [rbp-30h] BYREF

  v4 = *a1;
  v5 = (__int64 *)(a1 + 49);
  v68 = a2;
  v62 = 0;
  v58 = 0LL;
  v64 = *(_QWORD *)(v4 + 40);
  v10 = 0;
  v61 = *(_WORD *)(*(_QWORD *)(v64 + 16) + 6LL);
  v67[1] = v67;
  v66 = &v65;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v67[0] = 0LL;
  v65 = 0LL;
  KeAcquireInStackQueuedSpinLock(a1 + 49, &LockHandle);
  while ( *((_DWORD *)v5 + 2) )
    ;
  if ( (a1[51] & 1) != 0 )
    goto LABEL_10;
  v11 = *((_DWORD *)a1 + 190);
  v59 = v11;
  if ( a4 )
  {
    v12 = *(_WORD *)(a2 + 24) + 1;
    v60 = 0;
    v13 = (_QWORD *)(a2 + 8 * (v12 + 2LL * v12 + 7));
    *((_QWORD *)&v58 + 1) = &v58;
    *(_QWORD *)&v58 = &v58;
    v14 = *v13;
    if ( *(_QWORD **)(*v13 + 8LL) != v13
      || (*(_QWORD *)&v58 = *v13,
          *((_QWORD *)&v58 + 1) = v13,
          *(_QWORD *)(v14 + 8) = &v58,
          *v13 = &v58,
          v15 = (_QWORD *)v13[1],
          *((_QWORD **)&v58 + 1) != v13)
      || (_QWORD *)*v15 != v13 )
    {
LABEL_88:
      __fastfail(3u);
    }
    *v15 = &v58;
    *((_QWORD *)&v58 + 1) = v15;
    v13[1] = v13;
    *v13 = v13;
    v16 = (__int128 **)v58;
    v17 = (__int128 *)v58;
    if ( (__int128 *)v58 != &v58 )
    {
      do
      {
        v17 = *(__int128 **)v17;
        ++v10;
      }
      while ( v17 != &v58 );
      v60 = v10;
    }
  }
  else
  {
    v40 = TtFireTimerEx(a2, a3, &v58);
    v11 = v59;
    v10 = v40;
    v16 = (__int128 **)v58;
    v60 = v40;
  }
  if ( !v10 )
  {
LABEL_10:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v10;
  }
  if ( v11 == 3 )
  {
    v19 = 1LL;
  }
  else
  {
    v19 = v10;
    if ( v10 > 4 )
    {
      if ( v10 > 0x147AE14 )
        goto LABEL_10;
      Pool2 = (_BYTE *)ExAllocatePool2(64LL, 200LL * v10, 1735290953LL);
      if ( !Pool2 )
      {
        while ( (__int128 *)v58 != &v58 )
        {
          do
          {
            v41 = 1664525 * IppRandomValue + 1013904223;
            v42 = IppRandomValue;
          }
          while ( v42 != _InterlockedCompareExchange(&IppRandomValue, v41, IppRandomValue) );
          v43 = IppMillisecondsToTicks((1000 * (unsigned __int64)v41) >> 32);
          v44 = v58;
          if ( a2 == a1[92] )
          {
            if ( *(__int128 **)(v58 + 8) != &v58 )
              goto LABEL_88;
            v45 = *(_QWORD *)v58;
            if ( *(_QWORD *)(*(_QWORD *)v58 + 8LL) != (_QWORD)v58 )
              goto LABEL_88;
            *(_QWORD *)&v58 = *(_QWORD *)v58;
            *(_QWORD *)(v45 + 8) = &v58;
            v46 = (void *)(v44 - 160);
            *(_OWORD *)v44 = 0LL;
            *(_QWORD *)(v44 + 16) = 0LL;
            RtlInitializeTimerWheelEntry(0LL, v44, 0LL, 0LL);
            v47 = *(_QWORD *)(*(_QWORD *)(v44 - 160 + 8) + 736LL);
          }
          else if ( a2 == a1[93] )
          {
            if ( *(__int128 **)(v58 + 8) != &v58 )
              goto LABEL_88;
            v48 = *(_QWORD *)v58;
            if ( *(_QWORD *)(*(_QWORD *)v58 + 8LL) != (_QWORD)v58 )
              goto LABEL_88;
            *(_QWORD *)&v58 = *(_QWORD *)v58;
            *(_QWORD *)(v48 + 8) = &v58;
            v46 = (void *)(v44 - 184);
            *(_OWORD *)v44 = 0LL;
            *(_QWORD *)(v44 + 16) = 0LL;
            RtlInitializeTimerWheelEntry(0LL, v44, 0LL, 0LL);
            v47 = *(_QWORD *)(*(_QWORD *)(v44 - 184 + 8) + 744LL);
          }
          else
          {
            if ( *(__int128 **)(v58 + 8) != &v58 )
              goto LABEL_88;
            v49 = *(_QWORD *)v58;
            if ( *(_QWORD *)(*(_QWORD *)v58 + 8LL) != (_QWORD)v58 )
              goto LABEL_88;
            *(_QWORD *)&v58 = *(_QWORD *)v58;
            *(_QWORD *)(v49 + 8) = &v58;
            v46 = (void *)(v44 - 136);
            *(_OWORD *)v44 = 0LL;
            *(_QWORD *)(v44 + 16) = 0LL;
            RtlInitializeTimerWheelEntry(0LL, v44, 0LL, 0LL);
            v47 = *(_QWORD *)(*(_QWORD *)(v44 - 136 + 8) + 728LL);
          }
          IppResetMulticastTimer(v47, v44, (_DWORD)v46, v43, v43, 0);
          IppDereferenceLocalMulticastAddressUnderLock(v46);
        }
        goto LABEL_10;
      }
      v16 = (__int128 **)v58;
      goto LABEL_15;
    }
  }
  Pool2 = P;
  memset(P, 0, 200 * v19);
LABEL_15:
  v21 = v64;
  while ( v16 != (__int128 **)&v58 )
  {
    v22 = 1;
    v57 = 1;
    if ( v68 == a1[91] )
    {
      if ( v16[1] != &v58 )
        goto LABEL_88;
      v23 = *v16;
      if ( *((__int128 ***)*v16 + 1) != v16 )
        goto LABEL_88;
      *(_QWORD *)&v58 = *v16;
      *((_QWORD *)v23 + 1) = &v58;
      v24 = v16 - 17;
      *(_OWORD *)v16 = 0LL;
      v16[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v16, 0LL, 0LL);
      if ( *(_DWORD *)(v21 + 19696) == 2 )
      {
        if ( v59 == 3 )
        {
          v25 = *((unsigned int *)v16 - 3);
          v26 = *((_DWORD *)v16 - 2) - 1;
          *((_DWORD *)v16 - 2) = v26;
          if ( (_DWORD)v25 )
          {
            v27 = 1LL;
            v28 = -(*((_DWORD *)v16 - 4) != 0);
            *((_DWORD *)v16 - 3) = v25 - 1;
            v63[0] = 3 - v28;
          }
          else
          {
            v63[0] = 5;
            v63[1] = 6;
            v27 = 2LL;
          }
          v29 = v26 == 0;
        }
        else
        {
          if ( *((_DWORD *)v16 - 4) || (v50 = 8, *(v16 - 4) != (__int128 *)(v16 - 4)) )
            v50 = 7;
          v29 = *((_BYTE *)v16 - 12) == 0;
          v63[0] = v50;
          v51 = *((_DWORD *)v16 - 2);
          if ( v29 )
            *((_DWORD *)v16 - 2) = --v51;
          else
            *((_BYTE *)v16 - 12) = 0;
          v29 = v51 == 0;
          *((_DWORD *)v16 - 1) = 1;
          v27 = 1LL;
        }
        if ( !v29 )
        {
          do
          {
            v30 = 1664525 * IppRandomValue + 1013904223;
            v31 = IppRandomValue;
          }
          while ( v31 != _InterlockedCompareExchange(&IppRandomValue, v30, IppRandomValue) );
          v32 = IppMillisecondsToTicks((1000 * (unsigned __int64)v30) >> 32);
          IppResetMulticastTimer(*((_QWORD *)*(v16 - 16) + 91), (_DWORD)v16, (_DWORD)v16 - 136, v32, v32, 0);
        }
        goto LABEL_28;
      }
    }
    else if ( v68 == a1[92] )
    {
      if ( v16[1] != &v58 )
        goto LABEL_88;
      v52 = *v16;
      if ( *((__int128 ***)*v16 + 1) != v16 )
        goto LABEL_88;
      *(_QWORD *)&v58 = *v16;
      *((_QWORD *)v52 + 1) = &v58;
      v24 = v16 - 20;
      *(_OWORD *)v16 = 0LL;
      v16[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v16, 0LL, 0LL);
      if ( *(_DWORD *)(v21 + 19696) == 2 )
      {
        v57 = 1;
        v27 = 1LL;
        v63[0] = (*((_DWORD *)v24 + 30) != 0) + 1;
        goto LABEL_28;
      }
    }
    else
    {
      if ( v16[1] != &v58 )
        goto LABEL_88;
      v53 = *v16;
      if ( *((__int128 ***)*v16 + 1) != v16 )
        goto LABEL_88;
      *(_QWORD *)&v58 = *v16;
      *((_QWORD *)v53 + 1) = &v58;
      v24 = v16 - 23;
      *(_OWORD *)v16 = 0LL;
      v16[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v16, 0LL, 0LL);
      if ( *(_DWORD *)(v21 + 19696) == 2 )
      {
        v27 = 1LL;
        if ( *((_DWORD *)v24 + 33) )
        {
          v22 = 0;
          v63[0] = 1;
        }
        else
        {
          v63[0] = (*((_DWORD *)v24 + 30) != 0) + 1;
        }
        v57 = v22;
LABEL_28:
        v33 = v59;
        v34 = v63;
        do
        {
          v35 = *v34;
          if ( v33 == 3 )
          {
            LOBYTE(v25) = v22;
            IppQueueMulticastDiscoveryRecord(v24, v35, v25, v67);
          }
          else
          {
            v70 = 0LL;
            v72 = 0;
            v54 = (const void **)v24[2];
            v73 = 0LL;
            v71 = v35;
            memmove(&v73, *v54, v61);
            v55 = &Pool2[200 * v62];
            if ( (*(int (__fastcall **)(KSPIN_LOCK *, _QWORD, __int64 *, _BYTE *))(v64 + 272))(
                   a1,
                   *(unsigned __int16 *)(v64 + 58),
                   &v70,
                   v55) < 0 )
            {
              v22 = v57;
            }
            else
            {
              ++v62;
              *v66 = (__int64)v55;
              v56 = (__int64 *)(v55 + 192);
              v22 = v57;
              v66 = v56;
            }
          }
          ++v34;
          --v27;
        }
        while ( v27 );
        v10 = v60;
        v21 = v64;
      }
    }
    IppDereferenceLocalMulticastAddressUnderLock(v24);
    v16 = (__int128 **)v58;
  }
  if ( v59 == 3 )
    IppSendMulticastDiscoveryRecords(a1, v67, Pool2, &v65);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v36 = v65;
  if ( v65 )
  {
    v37 = v64;
    do
    {
      v65 = *(_QWORD *)(v36 + 192);
      v38 = *(unsigned __int16 *)(v36 + 56);
      *(_QWORD *)(v36 + 192) = 0LL;
      IppSendDatagramsCommon(0LL, 0, v37, *(_QWORD *)(v37 + 72 * v38 + 568), v36);
      v39 = *(_QWORD *)(v36 + 112);
      if ( v39 )
      {
        IppDereferenceLocalAddress(v39);
        *(_QWORD *)(v36 + 112) = 0LL;
      }
      v36 = v65;
    }
    while ( v65 );
    v10 = v60;
  }
  if ( Pool2 != P )
    ExFreePoolWithTag(Pool2, 0);
  return v10;
}
