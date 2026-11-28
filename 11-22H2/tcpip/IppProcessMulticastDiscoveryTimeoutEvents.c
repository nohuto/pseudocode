/*
 * XREFs of IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C00A9B5C
 * Callers:
 *     IppMulticastDiscoveryTimeout @ 0x1C00A9A2C (IppMulticastDiscoveryTimeout.c)
 *     IppMulticastWorkerRoutine @ 0x1C00A9A70 (IppMulticastWorkerRoutine.c)
 * Callees:
 *     TtFireTimerEx @ 0x1C00159DC (TtFireTimerEx.c)
 *     IppSendDatagramsCommon @ 0x1C003CF50 (IppSendDatagramsCommon.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C004CBE8 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x1C00A9F94 (IppQueueMulticastDiscoveryRecord.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C00AA090 (IppSendMulticastDiscoveryRecords.c)
 *     IppMillisecondsToTicks @ 0x1C00AA264 (IppMillisecondsToTicks.c)
 *     IppResetMulticastTimer @ 0x1C00AA2A4 (IppResetMulticastTimer.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryTimeoutEvents(KSPIN_LOCK *a1, __int64 a2, unsigned int a3, char a4)
{
  KSPIN_LOCK v4; // rax
  __int64 *v5; // rbx
  __int64 v6; // r12
  unsigned int v10; // r14d
  int v11; // ebx
  __int64 v12; // rsi
  unsigned __int16 v13; // ax
  _QWORD *v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rcx
  __int128 **v17; // rdi
  __int128 *v18; // rax
  __int64 v20; // rax
  _BYTE *Pool2; // r13
  __int128 *v22; // rax
  __int128 **v23; // rbx
  __int64 v24; // r8
  int v25; // edx
  int v26; // ecx
  unsigned __int32 v27; // ecx
  int v28; // ett
  int v29; // eax
  char v30; // di
  int v31; // r14d
  unsigned int *v32; // r12
  unsigned int v33; // eax
  __int64 v34; // rbx
  __int64 v35; // r14
  __int64 v36; // rax
  __int64 v37; // rcx
  unsigned int v38; // eax
  unsigned __int32 v39; // ecx
  int v40; // ett
  int v41; // esi
  __int64 v42; // rbx
  __int64 v43; // rax
  _QWORD *v44; // rdi
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rax
  int v48; // eax
  bool v49; // zf
  __int128 *v50; // rax
  __int128 *v51; // rax
  const void **v52; // rdx
  _BYTE *v53; // rcx
  __int128 v54; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v55; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v56; // [rsp+44h] [rbp-BCh]
  int v57; // [rsp+48h] [rbp-B8h]
  int v58; // [rsp+4Ch] [rbp-B4h]
  _DWORD v59[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v60; // [rsp+58h] [rbp-A8h]
  __int64 v61; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v62; // [rsp+68h] [rbp-98h]
  _BYTE *v63; // [rsp+70h] [rbp-90h]
  _QWORD v64[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v65; // [rsp+88h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  __int64 v67; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v68; // [rsp+B0h] [rbp-50h]
  int v69; // [rsp+B4h] [rbp-4Ch]
  __int128 v70; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE P[800]; // [rsp+D0h] [rbp-30h] BYREF

  v4 = *a1;
  v5 = (__int64 *)(a1 + 49);
  v65 = a2;
  v57 = 0;
  v54 = 0LL;
  v6 = a2;
  v60 = *(_QWORD *)(v4 + 40);
  v10 = 0;
  v56 = *(_WORD *)(*(_QWORD *)(v60 + 16) + 6LL);
  v64[1] = v64;
  v62 = &v61;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v64[0] = 0LL;
  v61 = 0LL;
  KeAcquireInStackQueuedSpinLock(a1 + 49, &LockHandle);
  while ( *((_DWORD *)v5 + 2) )
    ;
  if ( (a1[51] & 1) != 0 )
    goto LABEL_10;
  v11 = *((_DWORD *)a1 + 192);
  v58 = v11;
  if ( a4 )
  {
    LODWORD(v12) = 1;
    v13 = *(_WORD *)(v6 + 24) + 1;
    v55 = 0;
    v14 = (_QWORD *)(v6 + 8 * (v13 + 2LL * v13 + 7));
    *((_QWORD *)&v54 + 1) = &v54;
    *(_QWORD *)&v54 = &v54;
    v15 = *v14;
    if ( *(_QWORD **)(*v14 + 8LL) != v14
      || (*(_QWORD *)&v54 = *v14,
          *((_QWORD *)&v54 + 1) = v14,
          *(_QWORD *)(v15 + 8) = &v54,
          *v14 = &v54,
          v16 = (_QWORD *)v14[1],
          *((_QWORD **)&v54 + 1) != v14)
      || (_QWORD *)*v16 != v14 )
    {
LABEL_85:
      __fastfail(3u);
    }
    *v16 = &v54;
    *((_QWORD *)&v54 + 1) = v16;
    v14[1] = v14;
    *v14 = v14;
    v17 = (__int128 **)v54;
    v18 = (__int128 *)v54;
    if ( (__int128 *)v54 != &v54 )
    {
      do
      {
        v18 = *(__int128 **)v18;
        ++v10;
      }
      while ( v18 != &v54 );
      v55 = v10;
    }
  }
  else
  {
    v38 = TtFireTimerEx(v6, a3, &v54);
    v17 = (__int128 **)v54;
    v10 = v38;
    v55 = v38;
    LODWORD(v12) = 1;
  }
  if ( !v10 )
    goto LABEL_10;
  if ( v11 == 3 )
  {
    v20 = 1LL;
LABEL_14:
    Pool2 = P;
    memset(P, 0, 200 * v20);
    goto LABEL_15;
  }
  v20 = v10;
  if ( v10 <= 4 )
    goto LABEL_14;
  if ( v10 > 0x147AE14 )
  {
LABEL_10:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v10;
  }
  Pool2 = (_BYTE *)ExAllocatePool2(64LL, 200LL * v10, 1735290953LL);
  if ( !Pool2 )
  {
    while ( (__int128 *)v54 != &v54 )
    {
      do
      {
        v39 = 1664525 * IppRandomValue + 1013904223;
        v40 = IppRandomValue;
      }
      while ( v40 != _InterlockedCompareExchange(&IppRandomValue, v39, IppRandomValue) );
      v41 = IppMillisecondsToTicks((1000 * (unsigned __int64)v39) >> 32);
      v42 = v54;
      if ( v6 == a1[93] )
      {
        if ( *(__int128 **)(v54 + 8) != &v54 )
          goto LABEL_85;
        v43 = *(_QWORD *)v54;
        if ( *(_QWORD *)(*(_QWORD *)v54 + 8LL) != (_QWORD)v54 )
          goto LABEL_85;
        *(_QWORD *)&v54 = *(_QWORD *)v54;
        *(_QWORD *)(v43 + 8) = &v54;
        v44 = (_QWORD *)(v42 - 160);
        *(_OWORD *)v42 = 0LL;
        *(_QWORD *)(v42 + 16) = 0LL;
        RtlInitializeTimerWheelEntry(0LL, v42, 0LL, 0LL);
        v45 = *(_QWORD *)(*(_QWORD *)(v42 - 160 + 8) + 744LL);
      }
      else if ( v6 == a1[94] )
      {
        if ( *(__int128 **)(v54 + 8) != &v54 )
          goto LABEL_85;
        v46 = *(_QWORD *)v54;
        if ( *(_QWORD *)(*(_QWORD *)v54 + 8LL) != (_QWORD)v54 )
          goto LABEL_85;
        *(_QWORD *)&v54 = *(_QWORD *)v54;
        *(_QWORD *)(v46 + 8) = &v54;
        v44 = (_QWORD *)(v42 - 184);
        *(_OWORD *)v42 = 0LL;
        *(_QWORD *)(v42 + 16) = 0LL;
        RtlInitializeTimerWheelEntry(0LL, v42, 0LL, 0LL);
        v45 = *(_QWORD *)(*(_QWORD *)(v42 - 184 + 8) + 752LL);
      }
      else
      {
        if ( *(__int128 **)(v54 + 8) != &v54 )
          goto LABEL_85;
        v47 = *(_QWORD *)v54;
        if ( *(_QWORD *)(*(_QWORD *)v54 + 8LL) != (_QWORD)v54 )
          goto LABEL_85;
        *(_QWORD *)&v54 = *(_QWORD *)v54;
        *(_QWORD *)(v47 + 8) = &v54;
        v44 = (_QWORD *)(v42 - 136);
        *(_OWORD *)v42 = 0LL;
        *(_QWORD *)(v42 + 16) = 0LL;
        RtlInitializeTimerWheelEntry(0LL, v42, 0LL, 0LL);
        v45 = *(_QWORD *)(*(_QWORD *)(v42 - 136 + 8) + 736LL);
      }
      IppResetMulticastTimer(v45, v42, (_DWORD)v44, v41, v41, (char)Pool2);
      IppDereferenceLocalMulticastAddressUnderLock(v44);
    }
    goto LABEL_10;
  }
  v17 = (__int128 **)v54;
LABEL_15:
  while ( v17 != (__int128 **)&v54 )
  {
    if ( v6 == a1[92] )
    {
      if ( v17[1] != &v54 )
        goto LABEL_85;
      v22 = *v17;
      if ( *((__int128 ***)*v17 + 1) != v17 )
        goto LABEL_85;
      *(_QWORD *)&v54 = *v17;
      *((_QWORD *)v22 + 1) = &v54;
      v23 = v17 - 17;
      *(_OWORD *)v17 = 0LL;
      v17[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v17, 0LL, 0LL);
      if ( *(_DWORD *)(v60 + 19696) == 2 )
      {
        if ( v58 == 3 )
        {
          v25 = *((_DWORD *)v23 + 31);
          v24 = (unsigned int)(*((_DWORD *)v23 + 32) - 1);
          *((_DWORD *)v23 + 32) = v24;
          if ( v25 )
          {
            v26 = -(*((_DWORD *)v23 + 30) != 0);
            *((_DWORD *)v23 + 31) = v25 - 1;
            v59[0] = 3 - v26;
          }
          else
          {
            v59[0] = 5;
            LODWORD(v12) = 2;
            v59[1] = 6;
          }
          if ( (_DWORD)v24 )
            goto LABEL_24;
        }
        else
        {
          if ( *((_DWORD *)v23 + 30) || (v48 = 8, v23[13] != (__int128 *)(v23 + 13)) )
            v48 = 7;
          v49 = *((_BYTE *)v23 + 124) == 0;
          v59[0] = v48;
          if ( v49 )
            --*((_DWORD *)v23 + 32);
          else
            *((_BYTE *)v23 + 124) = 0;
          v49 = *((_DWORD *)v23 + 32) == 0;
          *((_DWORD *)v23 + 33) = 1;
          if ( !v49 )
          {
            do
            {
LABEL_24:
              v27 = 1664525 * IppRandomValue + 1013904223;
              v28 = IppRandomValue;
            }
            while ( v28 != _InterlockedCompareExchange(&IppRandomValue, v27, IppRandomValue) );
            v29 = IppMillisecondsToTicks((1000 * (unsigned __int64)v27) >> 32);
            IppResetMulticastTimer(*((_QWORD *)v23[1] + 92), (_DWORD)v17, (_DWORD)v17 - 136, v29, v29, 0);
          }
        }
        v30 = 1;
        goto LABEL_27;
      }
    }
    else if ( v6 == a1[93] )
    {
      if ( v17[1] != &v54 )
        goto LABEL_85;
      v50 = *v17;
      if ( *((__int128 ***)*v17 + 1) != v17 )
        goto LABEL_85;
      *(_QWORD *)&v54 = *v17;
      *((_QWORD *)v50 + 1) = &v54;
      v23 = v17 - 20;
      *(_OWORD *)v17 = 0LL;
      v17[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v17, 0LL, 0LL);
      if ( *(_DWORD *)(v60 + 19696) == 2 )
        goto LABEL_77;
    }
    else
    {
      if ( v17[1] != &v54 )
        goto LABEL_85;
      v51 = *v17;
      if ( *((__int128 ***)*v17 + 1) != v17 )
        goto LABEL_85;
      *(_QWORD *)&v54 = *v17;
      *((_QWORD *)v51 + 1) = &v54;
      v23 = v17 - 23;
      *(_OWORD *)v17 = 0LL;
      v17[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v17, 0LL, 0LL);
      if ( *(_DWORD *)(v60 + 19696) == 2 )
      {
        if ( *((_DWORD *)v23 + 33) )
        {
          v30 = 0;
          v59[0] = 1;
        }
        else
        {
LABEL_77:
          v30 = 1;
          v59[0] = (*((_DWORD *)v23 + 30) != 0) + 1;
        }
LABEL_27:
        v31 = v58;
        v32 = v59;
        v12 = (unsigned int)v12;
        do
        {
          v33 = *v32;
          if ( v31 == 3 )
          {
            LOBYTE(v24) = v30;
            IppQueueMulticastDiscoveryRecord(v23, v33, v24, v64);
          }
          else
          {
            v67 = 0LL;
            v69 = 0;
            v52 = (const void **)v23[2];
            v70 = 0LL;
            v68 = v33;
            memmove(&v70, *v52, v56);
            v63 = &Pool2[200 * v57];
            if ( (*(int (__fastcall **)(KSPIN_LOCK *, _QWORD, __int64 *, _BYTE *))(v60 + 272))(
                   a1,
                   *(unsigned __int16 *)(v60 + 58),
                   &v67,
                   v63) >= 0 )
            {
              v53 = v63;
              ++v57;
              *v62 = (__int64)v63;
              v62 = (__int64 *)(v53 + 192);
            }
          }
          ++v32;
          --v12;
        }
        while ( v12 );
        v10 = v55;
        v6 = v65;
      }
    }
    IppDereferenceLocalMulticastAddressUnderLock(v23);
    v17 = (__int128 **)v54;
    LODWORD(v12) = 1;
  }
  if ( v58 == 3 )
    IppSendMulticastDiscoveryRecords(a1, v64, Pool2, &v61);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v34 = v61;
  if ( v61 )
  {
    v35 = v60;
    do
    {
      v61 = *(_QWORD *)(v34 + 192);
      v36 = *(unsigned __int16 *)(v34 + 56);
      *(_QWORD *)(v34 + 192) = 0LL;
      IppSendDatagramsCommon(0LL, 0, v35, *(_QWORD *)(v35 + 72 * v36 + 568), v34);
      v37 = *(_QWORD *)(v34 + 112);
      if ( v37 )
      {
        IppDereferenceLocalAddress(v37);
        *(_QWORD *)(v34 + 112) = 0LL;
      }
      v34 = v61;
    }
    while ( v61 );
    v10 = v55;
  }
  if ( Pool2 != P )
    ExFreePoolWithTag(Pool2, 0);
  return v10;
}
