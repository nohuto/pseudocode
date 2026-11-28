/*
 * XREFs of AlepCreateRedirectRecord @ 0x1C0165914
 * Callers:
 *     AleInspectConnectRequest @ 0x1C006DD88 (AleInspectConnectRequest.c)
 *     AleInspectConnectRequestComplete @ 0x1C0164040 (AleInspectConnectRequestComplete.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C0054E4C (WfpRestructureHashtable.c)
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     AleReleaseEndpointLock @ 0x1C0059EEC (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C0059F38 (AleAcquireEndpointLockEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpHashtableInsert @ 0x1C0068E44 (WfpHashtableInsert.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00873E8 (WfpAleIncrementWaitRefEx.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     INETADDR_ISEQUAL @ 0x1C0146B18 (INETADDR_ISEQUAL.c)
 *     AleRedirectRecordFree @ 0x1C0164A70 (AleRedirectRecordFree.c)
 *     AlepComputeRedirectRecordSignature @ 0x1C0165764 (AlepComputeRedirectRecordSignature.c)
 *     AlepInitializeProxyMapping @ 0x1C0166244 (AlepInitializeProxyMapping.c)
 *     WPP_SF__IPV4__IPV4_ @ 0x1C016660C (WPP_SF__IPV4__IPV4_.c)
 *     WPP_SF__IPV6__IPV6_ @ 0x1C01666D4 (WPP_SF__IPV6__IPV6_.c)
 */

__int64 __fastcall AlepCreateRedirectRecord(
        _DWORD *SpinLock,
        void *a2,
        void *a3,
        _WORD *a4,
        __int16 *a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        _BYTE *a11,
        PKSPIN_LOCK *a12)
{
  _BYTE *v12; // r13
  __int16 *v13; // r14
  PKSPIN_LOCK v15; // rbx
  bool v17; // zf
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rsi
  __int64 v22; // rax
  _WORD *v23; // rax
  size_t v24; // r12
  size_t v25; // r8
  size_t v26; // r8
  const void *v27; // rdx
  size_t v28; // r8
  int v29; // edx
  int v30; // r9d
  int v31; // r9d
  __int64 v32; // rax
  __int64 v33; // rax
  KSPIN_LOCK v34; // rax
  KSPIN_LOCK v35; // rax
  unsigned __int8 *v36; // rcx
  PKSPIN_LOCK *v37; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  PKSPIN_LOCK SpinLocka; // [rsp+90h] [rbp+40h] BYREF
  void *Src; // [rsp+98h] [rbp+48h]
  void *v41; // [rsp+A0h] [rbp+50h]

  v41 = a3;
  Src = a2;
  v12 = a11;
  v13 = a5;
  v15 = 0LL;
  SpinLocka = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v17 = SpinLock[10] == 6;
  *a11 = 0;
  if ( (!v17 || (SpinLock[12] & 0x10) != 0) && !*((_QWORD *)SpinLock + 86) )
  {
    v18 = AlepInitializeProxyMapping(SpinLock);
    if ( v18 )
    {
      v20 = WfpReportSysErrorAsNtStatus(v19, (int)"AlepInitializeProxyMapping", v18);
      goto LABEL_6;
    }
  }
  v22 = WfpPoolAllocNonPaged(552LL, 0x6C637241u, (__int64 *)&SpinLocka);
  v15 = SpinLocka;
  v20 = v22;
  if ( v22 )
  {
LABEL_6:
    if ( !v20 )
      return (unsigned int)v20;
    goto LABEL_7;
  }
  KeInitializeSpinLock(SpinLocka);
  v23 = Src;
  LODWORD(v20) = 0;
  *((_DWORD *)v15 + 2) = 0;
  v15[7] = 0LL;
  v15[8] = 0LL;
  v15[6] = 0LL;
  v24 = 28LL;
  v25 = 28LL;
  if ( *v23 != 23 )
    v25 = 16LL;
  memmove(v15 + 9, v23, v25);
  v26 = 28LL;
  if ( *(_WORD *)v41 != 23 )
    v26 = 16LL;
  memmove(v15 + 25, v41, v26);
  if ( (SpinLock[10] == 6 && (SpinLock[12] & 0x10) == 0 || gAleLocalAddrRedirectEnabled && (SpinLock[14] & 4) != 0)
    && !INETADDR_ISEQUAL((__int64)a4, v13)
    && *a4 == *v13 )
  {
    *((_DWORD *)v15 + 82) = 1;
    *v12 = 1;
    if ( *v13 != 23 )
      v24 = v28;
    memmove(v15 + 42, v27, v24);
    v29 = (unsigned __int16)*v13;
    if ( (_WORD)v29 == 2 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v30 = 8;
        if ( *a4 != 23 )
          v30 = 4;
        WPP_SF__IPV4__IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), v29, 4, (_DWORD)a4 + v30, (__int64)(v13 + 2));
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      v31 = 8;
      v32 = 4LL;
      if ( (_WORD)v29 != 23 )
        v32 = 2LL;
      if ( *a4 != 23 )
        v31 = 4;
      WPP_SF__IPV6__IPV6_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12,
        (unsigned int)&WPP_94e30495a7153df26b3d38a253129697_Traceguids,
        (_DWORD)a4 + v31,
        (__int64)&v13[v32]);
    }
  }
  *((_DWORD *)v15 + 116) = a6;
  v15[59] = a7;
  v15[60] = a8;
  v15[61] = a9;
  v33 = a10;
  v15[63] = 0LL;
  v15[64] = 0LL;
  v15[65] = 0LL;
  v15[66] = 0LL;
  v15[67] = 0LL;
  v15[68] = v33;
  v15[63] = *((_QWORD *)SpinLock + 12);
  *((_DWORD *)v15 + 124) = 1;
  v34 = *((_QWORD *)SpinLock + 56);
  if ( v34 )
  {
    v15[6] = v34;
  }
  else
  {
    v15[7] = *((_QWORD *)SpinLock + 60) + 8LL;
    v35 = *((_QWORD *)SpinLock + 60);
    v15[8] = v35;
    a11 = (_BYTE *)(v35 + 72);
    WfpAleIncrementWaitRefEx(v35 + 72, 1);
    v15 = SpinLocka;
  }
  if ( SpinLock[10] != 6 || (SpinLock[12] & 0x10) != 0 )
  {
    v36 = (unsigned __int8 *)Src;
    *((_BYTE *)v15 + 41) = 0;
    v15[4] = AlepComputeRedirectRecordSignature(v36);
    AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"AlepCreateRedirectRecord");
    v20 = WfpHashtableInsert(*((_RTL_DYNAMIC_HASH_TABLE **)SpinLock + 86), (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v15 + 2));
    if ( !v20 )
    {
      *((_BYTE *)v15 + 40) = 1;
      WfpRestructureHashtable(*((PRTL_DYNAMIC_HASH_TABLE *)SpinLock + 86));
    }
    AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
    if ( v20 )
    {
LABEL_7:
      if ( v15 )
      {
        if ( *((_BYTE *)v15 + 40) )
          RtlRemoveEntryHashTable(
            *((PRTL_DYNAMIC_HASH_TABLE *)SpinLock + 86),
            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v15 + 2),
            0LL);
        AleRedirectRecordFree((void **)&SpinLocka);
      }
      return (unsigned int)v20;
    }
  }
  else
  {
    *((_WORD *)v15 + 20) = 256;
    *((_QWORD *)SpinLock + 56) = v15;
    v15 = 0LL;
    SpinLocka = 0LL;
  }
  v37 = a12;
  if ( a12 && v15 )
  {
    _InterlockedAdd((volatile signed __int32 *)v15 + 124, 1u);
    *v37 = SpinLocka;
  }
  return (unsigned int)v20;
}
