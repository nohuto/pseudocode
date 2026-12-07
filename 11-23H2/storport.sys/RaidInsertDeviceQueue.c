/*
 * XREFs of RaidInsertDeviceQueue
 * Callers:
 *     RaidStartIoPacket
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pquuqqd_EtwWriteTransfer
 *     RiEnqueueDeviceQueue
 *     RiFastInsertDeviceQueue
 *     RiGetEnqueueReason
 */

__int64 __fastcall RaidInsertDeviceQueue(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        char a5,
        LARGE_INTEGER *a6,
        _DWORD *a7,
        _DWORD *a8)
{
  __int64 v8; // rsi
  LARGE_INTEGER v10; // rbx
  char v12; // cl
  char v14; // r8
  char v15; // dl
  char v16; // r8
  char v17; // r9
  char v18; // al
  char v19; // al
  int v20; // r15d
  KIRQL v21; // di
  unsigned __int8 v22; // bl
  bool v24; // zf
  LARGE_INTEGER PerformanceCounter; // rax
  signed __int64 v26; // r13
  char v27; // cl
  signed __int64 v28; // rbx
  _DWORD *v29; // rcx
  int v30; // edx
  char v31; // al
  __int64 v32; // rcx
  __int128 v33; // rax
  signed __int64 v34; // rax
  signed __int64 v35; // rax
  __int64 v36; // [rsp+20h] [rbp-79h]
  __int64 v37; // [rsp+28h] [rbp-71h]
  __int64 v38; // [rsp+30h] [rbp-69h]
  _BYTE v39[4]; // [rsp+50h] [rbp-49h] BYREF
  int EnqueueReason; // [rsp+54h] [rbp-45h] BYREF
  int v41; // [rsp+58h] [rbp-41h] BYREF
  LARGE_INTEGER v42[2]; // [rsp+60h] [rbp-39h] BYREF
  _DWORD *v43; // [rsp+70h] [rbp-29h]
  _DWORD *v44; // [rsp+78h] [rbp-21h]
  GUID Guid; // [rsp+80h] [rbp-19h] BYREF

  v8 = a2 + 120;
  v43 = a7;
  v10.QuadPart = 0LL;
  v12 = *(_BYTE *)(a2 + 142);
  v44 = a8;
  EnqueueReason = 0;
  v39[0] = 0;
  v42[0].QuadPart = 0LL;
  v24 = (a3 & 2) == 0;
  v14 = v12 | 2;
  Guid = 0LL;
  if ( v24 )
  {
    v14 = v12 & 0xFD;
  }
  v41 = 0;
  v15 = v14 | 4;
  if ( (a3 & 4) == 0 )
  {
    v15 = v14 & 0xFB;
  }
  v16 = v15 | 1;
  if ( (a3 & 1) == 0 )
  {
    v16 = v15 & 0xFE;
  }
  v17 = v16 | 8;
  if ( (a3 & 8) == 0 )
  {
    v17 = v16 & 0xF7;
  }
  v18 = v17 | 0x20;
  if ( (a3 & 0x10) == 0 )
  {
    v18 = v17 & 0xDF;
  }
  if ( (a3 & 0x20) != 0 )
  {
    v19 = v18 | 0x40;
  }
  else
  {
    v19 = v18 & 0xBF;
  }
  *(_BYTE *)(v8 + 22) = v19 ^ (v19 ^ (16 * a5)) & 0x10;
  v20 = 0;
  v21 = KfRaiseIrql(2u);
  if ( byte_1C0093A02 < 0 )
  {
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    LOBYTE(v20) = (*(_BYTE *)(v8 + 22) & 6) != 0;
    ++v20;
  }
  if ( !RiFastInsertDeviceQueue(a1, v8, 0, v39, v42, &EnqueueReason, &v41) )
  {
    if ( StorEtwLoggingEnabled )
    {
      v24 = UseQPCTime == 0;
    }
    else
    {
      if ( !g_StorpTraceLoggingPerformanceEnabled )
      {
        goto LABEL_23;
      }
      if ( !UseQPCTime )
      {
        goto LABEL_51;
      }
      v24 = g_StorpTraceLoggingPerformanceHighResolutionTimer == 0;
    }
    if ( !v24 )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
LABEL_22:
      v10 = PerformanceCounter;
LABEL_23:
      v42[0] = v10;
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 72));
      if ( !RiFastInsertDeviceQueue(a1, v8, 1, v39, v42, &EnqueueReason, &v41) )
      {
        v26 = *(_QWORD *)(a1 + 88);
        if ( (v26 & 1) == 0 )
        {
          ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a1 + 80));
          ExRundownCompleted((PEX_RUNDOWN_REF)(a1 + 80));
          do
          {
            v35 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 88), v26 | 1, v26);
            v24 = v26 == v35;
            v26 = v35;
          }
          while ( !v24 && (v35 & 1) == 0 );
        }
        EnqueueReason = RiGetEnqueueReason(a1, v8);
        if ( EnqueueReason )
        {
          RiEnqueueDeviceQueue(a1, v8);
          v27 = 1;
          v33 = *(__int64 *)(a1 + 88);
          v39[0] = 1;
          v41 = (DWORD2(v33) + (unsigned __int64)v33) >> 32;
        }
        else
        {
          v39[0] = 0;
          _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 88), 2uLL);
          v27 = 0;
          if ( (*(_BYTE *)(v8 + 22) & 1) != 0 )
          {
            *(_BYTE *)(a1 + 38) = 1;
          }
        }
        *(_BYTE *)(v8 + 20) = v27 | *(_BYTE *)(v8 + 20) & 0xFE;
        v28 = *(_QWORD *)(a1 + 88);
        if ( (v28 & 1) != 0
          && !*(_DWORD *)(a1 + 28)
          && !*(_DWORD *)(a1 + 16)
          && !*(_DWORD *)(a1 + 32)
          && !*(_BYTE *)(a1 + 37)
          && !*(_BYTE *)(a1 + 39)
          && !*(_BYTE *)(a1 + 36)
          && *(int *)(a1 + 24) <= 0
          && !*(_BYTE *)(a1 + 38) )
        {
          ExReInitializeRundownProtection((PEX_RUNDOWN_REF)(a1 + 80));
          do
          {
            v34 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 88), v28 ^ 1, v28);
            v24 = v28 == v34;
            v28 = v34;
          }
          while ( !v24 && (v34 & 1) != 0 );
        }
      }
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 72));
      goto LABEL_16;
    }
LABEL_51:
    PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
    goto LABEL_22;
  }
LABEL_16:
  v22 = v39[0];
  if ( v39[0] )
  {
    v29 = v43;
    v30 = v41;
    *a6 = v42[0];
    v31 = EnqueueReason;
    *v29 = EnqueueReason;
    v32 = (__int64)v44;
    *v44 = v30;
    if ( byte_1C0093A02 < 0 )
    {
      LOBYTE(v38) = v31;
      LOBYTE(v37) = 3;
      LODWORD(v36) = v20;
      McTemplateK0pquuqqd_EtwWriteTransfer(
        v32,
        (unsigned int)(*(_DWORD *)(a1 + 16) + v30),
        &Guid,
        a1,
        v36,
        v37,
        v38,
        *(_DWORD *)(a1 + 16) + v30,
        ((__int64)*(unsigned int *)(a1 + 88) >> 1) & 0x7FFFFFFF);
    }
  }
  KeLowerIrql(v21);
  return v22;
}
