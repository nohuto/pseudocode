/*
 * XREFs of ACPIThermalCompletePendingIrps
 * Callers:
 *     ACPIThermalLoopEx
 *     ACPIThermalStopZoneWorker
 * Callees:
 *     __security_check_cookie
 *     ACPIInternalGetDeviceExtension
 *     memmove
 *     WPP_RECORDER_SF_qqssdddd
 */

char __fastcall ACPIThermalCompletePendingIrps(__int64 a1)
{
  __int64 v1; // r15
  char v3; // di
  KIRQL v4; // al
  __int64 *v5; // r12
  __int64 *v6; // rbx
  __int64 *v7; // rsi
  __int64 v8; // r13
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r13
  PVOID Pool2; // rax
  __int64 v13; // rax
  __int64 **v14; // rcx
  __int64 **v15; // rax
  _QWORD *v16; // rbx
  _QWORD *v17; // rcx
  _IRP *v18; // rdi
  _QWORD *v19; // rax
  _QWORD *v20; // rdx
  const char *v21; // r15
  const char *v22; // rsi
  __int64 v23; // rax
  int v25; // [rsp+28h] [rbp-59h]
  KIRQL v26; // [rsp+78h] [rbp-9h]
  _QWORD *v27; // [rsp+80h] [rbp-1h] BYREF
  __int64 *v28; // [rsp+88h] [rbp+7h]
  LARGE_INTEGER Time; // [rsp+90h] [rbp+Fh] BYREF
  TIME_FIELDS TimeFields; // [rsp+98h] [rbp+17h] BYREF

  v1 = *(_QWORD *)(a1 + 200);
  v28 = (__int64 *)&v27;
  v3 = 0;
  v27 = &v27;
  v4 = KeAcquireSpinLockRaiseToDpc(&AcpiThermalLock);
  v5 = (__int64 *)AcpiThermalList;
  v26 = v4;
  if ( (__int64 *)AcpiThermalList == &AcpiThermalList )
  {
    goto LABEL_18;
  }
  do
  {
    v6 = v5;
    v7 = v5;
    v5 = (__int64 *)*v5;
    v8 = v6[2];
    if ( ACPIInternalGetDeviceExtension(*(_QWORD *)(v8 + 40)) != a1 )
    {
      continue;
    }
    v9 = *(_DWORD *)(v8 + 24);
    if ( v9 == 2703488 )
    {
      if ( !_InterlockedExchange64(v6 - 8, 0LL) )
      {
        continue;
      }
      *(_DWORD *)(a1 + 192) |= 0x20000000u;
      v10 = *(v6 - 18);
      *(_OWORD *)v10 = *(_OWORD *)v1;
      *(_OWORD *)(v10 + 16) = *(_OWORD *)(v1 + 16);
      *(_OWORD *)(v10 + 32) = *(_OWORD *)(v1 + 32);
      *(_OWORD *)(v10 + 48) = *(_OWORD *)(v1 + 48);
      *(_OWORD *)(v10 + 64) = *(_OWORD *)(v1 + 64);
      *(_QWORD *)(v10 + 80) = *(_QWORD *)(v1 + 80);
      *(_DWORD *)(v10 + 88) = *(_DWORD *)(v1 + 88);
      *(v6 - 14) = 92LL;
    }
    else if ( v9 == 2703512 )
    {
      v11 = *(v6 - 18);
      *(_OWORD *)v11 = 0LL;
      if ( *(_QWORD *)(v1 + 312) )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned __int16 *)(v1 + 306), 'TpcA');
        *(_QWORD *)(v11 + 8) = Pool2;
        if ( Pool2 )
        {
          *(_WORD *)v11 = *(_WORD *)(v1 + 304);
          *(_WORD *)(v11 + 2) = *(_WORD *)(v1 + 306);
          memmove(Pool2, *(const void **)(v1 + 312), *(unsigned __int16 *)(v1 + 306));
        }
      }
      *(v6 - 14) = 16LL;
    }
    else
    {
      *(v6 - 14) = 0LL;
    }
    *((_DWORD *)v6 - 30) = 0;
    v13 = *v7;
    if ( *(__int64 **)(*v7 + 8) != v7
      || (v14 = (__int64 **)v7[1], *v14 != v7)
      || (*v14 = (__int64 *)v13, *(_QWORD *)(v13 + 8) = v14, v15 = (__int64 **)v28, (_QWORD **)*v28 != &v27) )
    {
LABEL_29:
      __fastfail(3u);
    }
    v7[1] = (__int64)v28;
    *v7 = (__int64)&v27;
    *v15 = v7;
    v28 = v7;
  }
  while ( v5 != &AcpiThermalList );
  v4 = v26;
LABEL_18:
  KeReleaseSpinLock(&AcpiThermalLock, v4);
  v16 = v27;
  while ( v16 != &v27 )
  {
    v17 = (_QWORD *)*v16;
    v18 = (_IRP *)(v16 - 21);
    v19 = v16;
    v16 = v17;
    if ( (_QWORD *)v17[1] != v19 )
    {
      goto LABEL_29;
    }
    v20 = (_QWORD *)v19[1];
    if ( (_QWORD *)*v20 != v19 )
    {
      goto LABEL_29;
    }
    *v20 = v17;
    v21 = (const char *)&qword_1C00622D0;
    v17[1] = v20;
    v22 = (const char *)&qword_1C00622D0;
    TimeFields = 0LL;
    Time = *(LARGE_INTEGER *)&SharedUserData.InterruptTime.LowPart;
    RtlTimeToTimeFields(&Time, &TimeFields);
    v23 = *(_QWORD *)(a1 + 8);
    if ( (v23 & 0x200000000000LL) != 0 )
    {
      v21 = *(const char **)(a1 + 608);
      if ( (v23 & 0x400000000000LL) != 0 )
      {
        v22 = *(const char **)(a1 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqssdddd(
        WPP_GLOBAL_Control->AutoLogContext,
        (unsigned int)TimeFields.Second,
        (unsigned int)TimeFields.Minute,
        0xBu,
        v25,
        (char)v18,
        a1,
        v21,
        v22);
    }
    IofCompleteRequest(v18, 0);
    v3 = 1;
  }
  return v3;
}
