/*
 * XREFs of PopBatteryApplyCompositeState
 * Callers:
 *     PopBatteryWorker
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     DbgPrintEx
 *     PopAccountCbEnergyChange
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopBatteryCheckCompositeCapacity
 *     PopBatteryCheckTrigger
 *     PopBatteryCheckTriggerAllBatteries
 *     PopBatteryTracePercentageRemaining
 *     PopBatteryTraceSystemBatteryStatus
 *     PopBatteryUpdateAlarms
 *     PopBsdHandleRequest
 *     PopCheckForWork
 *     PopDiagTraceBatteryAlarmStatus
 *     PopDiagTraceBatteryCountChange
 *     PopDiagTraceBatteryTriggerFlags
 *     PopDiagTraceBatteryTriggerMet
 *     PopEsQueueStateEvaluation
 *     PopExecutePowerAction
 *     PopGetPolicyWorker
 *     PopInitilizeAcDcSettings
 *     PopInitSIdle
 *     PopRecalculateCBTriggerLevels
 *     PopRecordAcDcState
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopSetNotificationWork
 *     PopSetPowerSettingValueAcDc
 *     PopSqmAddToStream
 *     PopSqmCreateDwordStreamEntry
 *     PopTracePowerReconfig
 *     PopUpdateAcDcState
 *     PpmProfileAcDcUpdate
 *     ZwUpdateWnfStateData
 */

void __fastcall PopBatteryApplyCompositeState(int *a1, int a2)
{
  int v2; // eax
  BOOL v5; // r12d
  __m128i v6; // xmm1
  int v7; // edx
  __int64 v8; // r9
  unsigned int v9; // ecx
  unsigned int v10; // edi
  unsigned int v11; // ecx
  unsigned int v12; // eax
  int v13; // ebx
  __int64 v14; // r14
  __int64 v15; // r15
  int v16; // esi
  __int64 v17; // rdx
  int v18; // r12d
  __int64 v19; // rax
  int v20; // r8d
  int v21; // edx
  int v22; // ecx
  __int64 v23; // rcx
  char *v24; // rdx
  unsigned int v25; // ecx
  const CHAR *v26; // rdx
  int v27; // r8d
  unsigned __int8 v28; // r9
  unsigned __int64 v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  char v33; // [rsp+40h] [rbp-49h]
  unsigned int v34; // [rsp+44h] [rbp-45h] BYREF
  int v35; // [rsp+48h] [rbp-41h] BYREF
  int v36; // [rsp+4Ch] [rbp-3Dh] BYREF
  int Buffer; // [rsp+50h] [rbp-39h] BYREF
  int v38; // [rsp+54h] [rbp-35h]
  __int64 v39; // [rsp+58h] [rbp-31h]
  struct _EVENT_DATA_DESCRIPTOR v40; // [rsp+60h] [rbp-29h] BYREF
  int v41[4]; // [rsp+70h] [rbp-19h] BYREF
  _QWORD v42[2]; // [rsp+80h] [rbp-9h] BYREF
  unsigned int *v43; // [rsp+90h] [rbp+7h] BYREF
  __int64 v44; // [rsp+98h] [rbp+Fh]

  v2 = *a1;
  v36 = 0;
  Buffer = 0;
  v33 = 0;
  v38 = v2 & 1;
  v5 = !(v2 & 1);
  v35 = v5;
  PopAcquirePolicyLock();
  if ( PopUpdateAcDcState(v5) )
  {
    PopBatteryUpdateAlarms(1, 0LL);
    PopSetNotificationWork(4u);
    PopRecordAcDcState(v5);
    PopInitSIdle(2);
    PopInitilizeAcDcSettings();
    PpmProfileAcDcUpdate();
    if ( v5 )
    {
      PopMaxChargeRate = 0LL;
    }
    v33 = 1;
  }
  if ( byte_140C3CEF8 )
  {
    PopSetPowerSettingValueAcDc(&GUID_BATTERY_COUNT, 4u, &dword_140C3CEF4);
    v19 = qword_140C3CF00;
    v20 = 0;
    v21 = 0;
    while ( (__int64 *)v19 != &qword_140C3CF00 )
    {
      v22 = *(_DWORD *)(v19 + 104);
      if ( v22 == 2 )
      {
        ++v21;
      }
      else if ( v22 == 4 )
      {
        ++v20;
      }
      v19 = *(_QWORD *)v19;
    }
    if ( PopCachedValidBatteryCount == -1 || PopCachedValidBatteryCount != dword_140C3CEF4 )
    {
      PopCachedValidBatteryCount = dword_140C3CEF4;
      PopDiagTraceBatteryCountChange(dword_140C3CEF4, v21, v20);
    }
    v33 = 1;
  }
  PopReleasePolicyLock();
  PopBatteryCheckCompositeCapacity(a1, v5, &v36);
  if ( ((unk_140C3CF20 ^ *(_BYTE *)a1) & 0xF) != 0 || byte_140C3CEF8 )
  {
    PopSetNotificationWork(8u);
    byte_140C3CEF8 = 0;
  }
  PopAcquireRwLockExclusive(&xmmword_140C3D0B8);
  v6 = *(__m128i *)a1;
  v7 = 0;
  HIDWORD(qword_140C3CF2C) = a2;
  v8 = (unsigned int)_mm_cvtsi128_si32(v6);
  if ( a2 != -1 )
  {
    v7 = a2;
  }
  unk_140C3CF20 = v6;
  DbgPrintEx(
    0x92u,
    3u,
    "\n"
    "Composite Status\n"
    "|-- PowerState = 0x%08x\n"
    "|-- Capacity   = %u\n"
    "|-- Voltage    = %u\n"
    "|-- Rate       = %d\n"
    "|-- Est Time   = %u\n",
    v8,
    v6.m128i_i32[1],
    _mm_cvtsi128_si32(_mm_srli_si128(v6, 8)),
    _mm_srli_si128(v6, 8).m128i_i32[1],
    v7);
  xmmword_140C3D0C8 = 0LL;
  BYTE7(xmmword_140C3D0C8) = dword_140C3CF58;
  xmmword_140C3D0D8 = 0LL;
  LOBYTE(xmmword_140C3D0C8) = unk_140C3CF20 & 1;
  if ( dword_140C3CEF4 )
  {
    BYTE1(xmmword_140C3D0C8) = 1;
    BYTE2(xmmword_140C3D0C8) = (unk_140C3CF20 & 4) != 0;
    DWORD2(xmmword_140C3D0C8) = HIDWORD(qword_140C3CF40);
    HIDWORD(xmmword_140C3D0C8) = unk_140C3CF24;
    *(_QWORD *)&xmmword_140C3D0D8 = qword_140C3CF2C;
    *((_QWORD *)&xmmword_140C3D0D8 + 1) = qword_140C3CF48;
    BYTE3(xmmword_140C3D0C8) = byte_140C3D088 != 0 || (unk_140C3CF20 & 2) != 0;
  }
  PopAccountCbEnergyChange();
  PopBatteryTraceSystemBatteryStatus(0);
  PopReleaseRwLock(&xmmword_140C3D0B8);
  if ( HIDWORD(qword_140C3CF40) )
  {
    PopRecalculateCBTriggerLevels(v9);
  }
  if ( qword_140C3CF40
    && PopBatteryCheckTriggerAllBatteries((__int64)&unk_140C3D028, 1)
    && (dword_140C3D02C[0] & 2) == 0 )
  {
    PopGetPolicyWorker(64);
    PopCheckForWork();
  }
  PopAcquirePolicyLock();
  v34 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = dword_140C3CEF4 != 0 ? 3 : 0;
  do
  {
    v14 = v12;
    v15 = 6LL * v12;
    v39 = (__int64)&unk_140C3D028 + 24 * v11;
    v16 = dword_140C3D02C[v15];
    if ( PopBatteryCheckTrigger(v39) )
    {
      if ( PopBatteryCachedFlags[v14] != v16 )
      {
        v23 = v39;
        v24 = (char *)PopPolicy + v15 * 4 + 96;
        PopBatteryCachedFlags[v14] = v16;
        PopDiagTraceBatteryAlarmStatus(v23, (__int64)v24, &v34);
        v10 = v34;
        if ( dword_140C3D02C[6 * v34] == 128 )
        {
          PopDiagTraceBatteryTriggerMet(
            (__int64)&unk_140C3D028 + 24 * v34,
            (__int64)PopPolicy + 24 * v34 + 96,
            (int *)&v34);
          v10 = v34;
        }
      }
      if ( !byte_140C3D020 )
      {
        PopExecutePowerAction(
          (__int64)&unk_140C3D028 + 24 * v10,
          8u,
          (int *)PopPolicy + 6 * v10 + 26,
          *((_DWORD *)PopPolicy + 6 * v10 + 29),
          1u);
      }
      if ( v13 == 3 )
      {
        if ( v10 )
        {
          if ( v10 == 1 )
          {
            v13 = 2;
          }
        }
        else
        {
          v13 = 1;
        }
      }
    }
    else
    {
      PopBatteryCachedFlags[v14] = -1;
      v17 = v39;
      dword_140C3D02C[v15] = v16 & 0xFFFFFFFC;
      PopDiagTraceBatteryTriggerFlags(&v34, v17);
      v10 = v34;
    }
    v34 = ++v10;
    v12 = v10;
    v11 = v10;
  }
  while ( v10 < 4 );
  v18 = v35;
  if ( dword_140C3CF5C != v13 )
  {
    Buffer = v13;
    ZwUpdateWnfStateData(&WNF_PO_BATTERY_CHARGE_LEVEL, &Buffer, 4u, 0LL, 0LL, 0, 0);
    v25 = dword_140C03950;
    if ( (unsigned int)dword_140C03950 > 5 )
    {
      if ( v13 )
      {
        if ( v13 == 1 )
        {
          v26 = "PoBatteryLevelCritical";
        }
        else if ( v13 == 2 )
        {
          v26 = "PoBatteryLevelLow";
        }
        else
        {
          v26 = "PoBatteryLevelNormal";
        }
      }
      else
      {
        v26 = "PoBatteryLevelUnknown";
      }
      tlgCreate1Sz_char((__int64)v42, v26);
      v35 = v27;
      v43 = (unsigned int *)&v35;
      v44 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140C03950,
        (unsigned __int8 *)byte_140031538,
        0LL,
        0LL,
        4u,
        &v40);
      v25 = dword_140C03950;
    }
    if ( (unsigned int)(v13 - 1) <= 1 != (unsigned int)(dword_140C3CF5C - 1) <= 1
      && v25 > 5
      && tlgKeywordOn((__int64)&dword_140C03950, 0x400000000000LL) )
    {
      v35 = v28;
      v42[1] = 4LL;
      v42[0] = &v35;
      v34 = v13;
      v43 = &v34;
      v44 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140C03950,
        (unsigned __int8 *)&dword_14003157C,
        0LL,
        0LL,
        4u,
        &v40);
    }
    dword_140C3CF5C = v13;
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
    BYTE10(PopBsdPowerTransition) = BYTE10(PopBsdPowerTransition) & 0x3F | ((_BYTE)v13 << 6);
    PopBsdHandleRequest(1);
    PopReleaseRwLock(&PopBsdUpdateLock);
  }
  if ( v33 )
  {
    PopTracePowerReconfig();
  }
  PopReleasePolicyLock();
  if ( v36 )
  {
    v34 = (dword_140C3D08C + 500) / 0x3E8u;
    PopSetPowerSettingValueAcDc(&GUID_BATTERY_PERCENTAGE_REMAINING, 4u, &v34);
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
    HIBYTE(PopBsdPowerTransition) ^= (HIBYTE(PopBsdPowerTransition) ^ v34) & 0x7F;
    PopBsdHandleRequest(1);
    PopReleaseRwLock(&PopBsdUpdateLock);
    LODWORD(v29) = 0;
    if ( dword_140C3D08C != -1 )
    {
      v29 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140C3D090 + 5000) / 0x2710uLL;
    }
    if ( PopPlatformAoAc )
    {
      PopSqmCreateDwordStreamEntry(&v40, v34);
      PopSqmCreateDwordStreamEntry(v41, v36);
      PopSqmCreateDwordStreamEntry(v42, v38);
      PopSqmCreateDwordStreamEntry(&v43, v29);
      PopSqmAddToStream(v31, v30, v32, (__int64)&v40);
    }
    PopBatteryTracePercentageRemaining(v34, v36, v18, v29);
    qword_140C3D090 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  PopEsQueueStateEvaluation(v33);
}
