/*
 * XREFs of AlepCreateRedirectRecord @ 0x1C0156CEC
 * Callers:
 *     AleInspectConnectRequest @ 0x1C0048710 (AleInspectConnectRequest.c)
 *     AleInspectConnectRequestComplete @ 0x1C01551E0 (AleInspectConnectRequestComplete.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0086290 (WfpAleIncrementWaitRefEx.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     WfpRestructureHashtable @ 0x1C008B8F0 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C008B940 (WfpHashtableInsert.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     INETADDR_ISEQUAL @ 0x1C013481C (INETADDR_ISEQUAL.c)
 *     AleRedirectRecordFree @ 0x1C0155E10 (AleRedirectRecordFree.c)
 *     AlepComputeRedirectRecordSignature @ 0x1C0156B3C (AlepComputeRedirectRecordSignature.c)
 *     AlepInitializeProxyMapping @ 0x1C01575D0 (AlepInitializeProxyMapping.c)
 *     WPP_SF__IPV4__IPV4_ @ 0x1C0157AEC (WPP_SF__IPV4__IPV4_.c)
 *     WPP_SF__IPV6__IPV6_ @ 0x1C0157BB4 (WPP_SF__IPV6__IPV6_.c)
 */

__int64 __fastcall AlepCreateRedirectRecord(
        _DWORD *SpinLock,
        void *a2,
        _WORD *a3,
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
  __int16 *v12; // r14
  PKSPIN_LOCK v14; // rbx
  bool v16; // zf
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rsi
  __int64 v21; // rax
  _WORD *v22; // rax
  size_t v23; // r12
  size_t v24; // r8
  size_t v25; // r8
  const void *v26; // rdx
  size_t v27; // r8
  _BYTE *v28; // rax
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

  Src = a2;
  v12 = a5;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  v14 = 0LL;
  SpinLocka = 0LL;
  v16 = SpinLock[10] == 6;
  *a11 = 0;
  LockHandle.LockQueue = 0LL;
  if ( (!v16 || (SpinLock[12] & 0x10) != 0) && !*((_QWORD *)SpinLock + 86) )
  {
    v18 = AlepInitializeProxyMapping(SpinLock);
    if ( v18 )
    {
      v20 = WfpReportSysErrorAsNtStatus(v19, (int)"AlepInitializeProxyMapping", v18);
LABEL_46:
      if ( !v20 )
        return (unsigned int)v20;
      goto LABEL_47;
    }
  }
  v21 = WfpPoolAllocNonPaged(552LL, 0x6C637241u, (__int64 *)&SpinLocka);
  v14 = SpinLocka;
  LODWORD(v20) = v21;
  if ( !v21 )
  {
    KeInitializeSpinLock(SpinLocka);
    v22 = Src;
    v20 = 0LL;
    *((_DWORD *)v14 + 2) = 0;
    v14[7] = 0LL;
    v14[8] = 0LL;
    v14[6] = 0LL;
    v23 = 28LL;
    v24 = 28LL;
    if ( *v22 != 23 )
      v24 = 16LL;
    memmove(v14 + 9, v22, v24);
    v25 = 28LL;
    if ( *a3 != 23 )
      v25 = 16LL;
    memmove(v14 + 25, a3, v25);
    if ( (SpinLock[10] == 6 && (SpinLock[12] & 0x10) == 0 || gAleLocalAddrRedirectEnabled && (SpinLock[14] & 4) != 0)
      && !INETADDR_ISEQUAL((__int64)a4, v12)
      && *a4 == *v12 )
    {
      v28 = a11;
      *((_DWORD *)v14 + 82) = 1;
      if ( *v12 != 23 )
        v23 = v27;
      *v28 = 1;
      memmove(v14 + 42, v26, v23);
      v29 = (unsigned __int16)*v12;
      if ( (_WORD)v29 == 2 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v30 = 8;
          if ( *a4 != 23 )
            v30 = 4;
          WPP_SF__IPV4__IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), v29, 4, (_DWORD)a4 + v30, (__int64)(v12 + 2));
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
          (unsigned int)&WPP_c8fe8a7f37e937975b58bb8deae6dbb2_Traceguids,
          (_DWORD)a4 + v31,
          (__int64)&v12[v32]);
      }
    }
    *((_DWORD *)v14 + 116) = a6;
    v14[59] = a7;
    v14[60] = a8;
    v14[61] = a9;
    v33 = a10;
    v14[63] = 0LL;
    v14[64] = 0LL;
    v14[65] = 0LL;
    v14[66] = 0LL;
    v14[67] = 0LL;
    v14[68] = v33;
    v14[63] = *((_QWORD *)SpinLock + 12);
    *((_DWORD *)v14 + 124) = 1;
    v34 = *((_QWORD *)SpinLock + 56);
    if ( v34 )
    {
      v14[6] = v34;
    }
    else
    {
      v14[7] = *((_QWORD *)SpinLock + 60) + 8LL;
      v35 = *((_QWORD *)SpinLock + 60);
      v14[8] = v35;
      a11 = (_BYTE *)(v35 + 72);
      WfpAleIncrementWaitRefEx(v35 + 72, 1);
      v14 = SpinLocka;
    }
    if ( SpinLock[10] == 6 && (SpinLock[12] & 0x10) == 0 )
    {
      *((_WORD *)v14 + 20) = 256;
      *((_QWORD *)SpinLock + 56) = v14;
      v14 = 0LL;
      SpinLocka = 0LL;
LABEL_43:
      v37 = a12;
      if ( !a12 || !v14 )
        return (unsigned int)v20;
      _InterlockedAdd((volatile signed __int32 *)v14 + 124, 1u);
      v14 = 0LL;
      *v37 = SpinLocka;
      SpinLocka = 0LL;
      goto LABEL_46;
    }
    v36 = (unsigned __int8 *)Src;
    *((_BYTE *)v14 + 41) = 0;
    v14[4] = AlepComputeRedirectRecordSignature(v36);
    AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"AlepCreateRedirectRecord");
    v20 = WfpHashtableInsert(*((_RTL_DYNAMIC_HASH_TABLE **)SpinLock + 86), (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v14 + 2));
    if ( !v20 )
    {
      *((_BYTE *)v14 + 40) = 1;
      WfpRestructureHashtable(*((PRTL_DYNAMIC_HASH_TABLE *)SpinLock + 86));
    }
    AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
    if ( !v20 )
      goto LABEL_43;
  }
LABEL_47:
  if ( v14 )
  {
    if ( *((_BYTE *)v14 + 40) )
      RtlRemoveEntryHashTable(
        *((PRTL_DYNAMIC_HASH_TABLE *)SpinLock + 86),
        (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v14 + 2),
        0LL);
    AleRedirectRecordFree((void **)&SpinLocka);
  }
  return (unsigned int)v20;
}
