/*
 * XREFs of PspSetJobIoRateControl
 * Callers:
 *     NtSetInformationJobObject
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     PspIoRateControlInfoIsAnySet
 *     PspIoRateEntryActivate
 *     PspIoRateEntryDeactivate
 *     PspJobIoRateControlDisable
 *     PspLockJobConditionally
 *     PspLockRootJobExclusive
 *     PspSetJobIoAttribution
 *     PspSetJobIoRateControlForVolume
 *     PspUnlockJob
 *     PspUnlockJobConditionally
 */

__int64 __fastcall PspSetJobIoRateControl(unsigned __int64 a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // r15
  volatile signed __int64 *v3; // r13
  int v4; // edi
  __int64 v7; // r12
  unsigned int v8; // r14d
  __int64 v9; // rdx
  char v10; // al
  int v11; // eax
  const EVENT_DESCRIPTOR *v12; // rbx
  bool v13; // zf
  unsigned __int64 v15; // rax
  const WCHAR *v16; // r8
  char v17; // [rsp+30h] [rbp-D0h] BYREF
  char v18[7]; // [rsp+31h] [rbp-CFh] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+48h] [rbp-B8h] BYREF
  int v22; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v23; // [rsp+58h] [rbp-A8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 *v25; // [rsp+70h] [rbp-90h]
  __int64 v26; // [rsp+78h] [rbp-88h]
  __int64 v27; // [rsp+80h] [rbp-80h]
  __int64 v28; // [rsp+88h] [rbp-78h]
  __int64 v29; // [rsp+90h] [rbp-70h]
  __int64 v30; // [rsp+98h] [rbp-68h]
  __int64 v31; // [rsp+A0h] [rbp-60h]
  __int64 v32; // [rsp+A8h] [rbp-58h]
  __int64 v33; // [rsp+B0h] [rbp-50h]
  __int64 v34; // [rsp+B8h] [rbp-48h]
  __int64 v35; // [rsp+C0h] [rbp-40h]
  __int64 v36; // [rsp+C8h] [rbp-38h]
  __int64 v37; // [rsp+D0h] [rbp-30h]
  __int64 v38; // [rsp+D8h] [rbp-28h]
  __int64 v39; // [rsp+E0h] [rbp-20h]
  __int64 v40; // [rsp+E8h] [rbp-18h]
  __int64 v41; // [rsp+F0h] [rbp-10h]
  __int64 v42; // [rsp+F8h] [rbp-8h]
  __int64 v43; // [rsp+100h] [rbp+0h]
  __int64 v44; // [rsp+108h] [rbp+8h]
  __int64 v45; // [rsp+110h] [rbp+10h]
  __int64 v46; // [rsp+118h] [rbp+18h]
  __int64 v47; // [rsp+120h] [rbp+20h]
  __int64 v48; // [rsp+128h] [rbp+28h]
  __int64 v49; // [rsp+130h] [rbp+30h]
  __int64 v50; // [rsp+138h] [rbp+38h]
  __int64 v51; // [rsp+140h] [rbp+40h]
  __int64 v52; // [rsp+148h] [rbp+48h]
  const WCHAR *v53; // [rsp+150h] [rbp+50h]
  int v54; // [rsp+158h] [rbp+58h]
  int v55; // [rsp+15Ch] [rbp+5Ch]
  int *v56; // [rsp+160h] [rbp+60h]
  __int64 v57; // [rsp+168h] [rbp+68h]

  CurrentThread = KeGetCurrentThread();
  v3 = (volatile signed __int64 *)(a1 + 1728);
  v4 = 0;
  v19 = 0LL;
  v7 = -1LL;
  v20 = 0LL;
  --CurrentThread->KernelApcDisable;
  v17 = 0;
  v18[0] = 0;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 1728), 0);
  v8 = 1;
  if ( (*(_DWORD *)(a2 + 36) & 1) != 0 )
  {
    PspLockRootJobExclusive(a1, (__int64)CurrentThread, &v19);
    PspLockJobConditionally(a1, &v19);
    LOBYTE(v9) = 1;
    v4 = PspSetJobIoAttribution((_QWORD *)a1, v9, 0, 1u);
    if ( v4 < 0 )
    {
LABEL_12:
      PspUnlockJobConditionally(a1, &v19);
      PspUnlockJob(v19, (__int64)CurrentThread);
      goto LABEL_13;
    }
    PspUnlockJobConditionally(a1, &v19);
    PspUnlockJob(v19, (__int64)CurrentThread);
    v4 = 0;
    if ( *(_QWORD *)(a2 + 24) )
    {
      v4 = PspSetJobIoRateControlForVolume(a1, (_QWORD *)a2, &v17, v18, &v20);
      if ( v4 < 0 )
      {
        goto LABEL_11;
      }
    }
    else
    {
      if ( !PspIoRateControlInfoIsAnySet((_QWORD *)a2) )
      {
        if ( !*(_QWORD *)(a1 + 1656) )
        {
          goto LABEL_10;
        }
        v20 = *(_QWORD *)(a1 + 1656);
        PspIoRateEntryDeactivate((_EX_RUNDOWN_REF *)(a1 + 1616));
LABEL_20:
        v8 = 2;
LABEL_8:
        if ( v18[0] )
        {
          --v8;
        }
        goto LABEL_10;
      }
      v4 = PspIoRateEntryActivate((_EX_RUNDOWN_REF *)(a1 + 1616), a1, a2, &v17);
      if ( v4 < 0 )
      {
LABEL_11:
        PspLockRootJobExclusive(a1, (__int64)CurrentThread, &v19);
        PspLockJobConditionally(a1, &v19);
        PspSetJobIoAttribution((_QWORD *)a1, 0LL, 0, v8);
        goto LABEL_12;
      }
      v20 = *(_QWORD *)(a1 + 1656);
      v18[0] = 1;
    }
    v4 = 0;
    if ( !v17 )
    {
      goto LABEL_8;
    }
    goto LABEL_20;
  }
  v15 = v20;
  if ( *(_QWORD *)(a1 + 1656) )
  {
    v15 = *(_QWORD *)(a1 + 1656);
  }
  v20 = v15;
  v8 = PspJobIoRateControlDisable((_EX_RUNDOWN_REF *)a1);
LABEL_10:
  if ( v8 )
  {
    goto LABEL_11;
  }
LABEL_13:
  v10 = _InterlockedExchangeAdd64(v3, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (v10 & 2) != 0 && (v10 & 4) == 0 )
  {
    ExfTryToWakePushLock(v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  v23 = v20;
  v11 = *(_DWORD *)(a1 + 1452);
  v12 = (const EVENT_DESCRIPTOR *)PsIoRateControlStart;
  v21 = v11;
  v13 = (*(_DWORD *)(a2 + 36) & 1) == 0;
  v22 = v4;
  if ( v13 )
  {
    v12 = &PsIoRateControlStop;
  }
  if ( EtwEventEnabled(EtwpPsProvRegHandle, v12) )
  {
    v16 = L"Global";
    if ( *(_QWORD *)(a2 + 24) )
    {
      v16 = *(const WCHAR **)(a2 + 24);
    }
    do
    {
      ++v7;
    }
    while ( v16[v7] );
    v53 = v16;
    UserData.Ptr = (ULONGLONG)&v21;
    v54 = 2 * v7 + 2;
    v25 = &v23;
    v55 = 0;
    v29 = a2 + 8;
    *(_QWORD *)&UserData.Size = 4LL;
    v31 = a2 + 72;
    v33 = a2 + 16;
    v35 = a2 + 56;
    v37 = a2 + 80;
    v39 = a2 + 48;
    v41 = a2 + 64;
    v43 = a2 + 88;
    v45 = a2 + 96;
    v47 = a2 + 104;
    v49 = a2 + 112;
    v56 = &v22;
    v26 = 8LL;
    v27 = a2;
    v28 = 8LL;
    v30 = 8LL;
    v32 = 8LL;
    v34 = 8LL;
    v36 = 8LL;
    v38 = 8LL;
    v40 = 8LL;
    v42 = 8LL;
    v44 = 8LL;
    v46 = 8LL;
    v48 = 8LL;
    v50 = 8LL;
    v51 = a2 + 36;
    v52 = 4LL;
    v57 = 4LL;
    EtwWrite(EtwpPsProvRegHandle, v12, 0LL, 0x11u, &UserData);
  }
  return (unsigned int)v4;
}
