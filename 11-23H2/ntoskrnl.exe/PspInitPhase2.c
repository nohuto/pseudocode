/*
 * XREFs of PspInitPhase2
 * Callers:
 *     PsInitSystem
 * Callees:
 *     KiQueryUnbiasedInterruptTime
 *     PspInitializeProtectedProcessParameters
 *     PspInitializeSystemDlls
 *     RtlGetSystemTimePrecise
 *     RtlRandom
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

bool PspInitPhase2()
{
  PEPROCESS v0; // rbx
  PEPROCESS v1; // rcx
  unsigned __int64 UnbiasedInterruptTime; // rax
  _QWORD *v3; // rdx
  __int64 v4; // rcx
  char v5; // al
  char v7; // al
  ULONG Seed; // [rsp+38h] [rbp+10h] BYREF

  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_140C03048, 0LL, 0LL);
  v0 = PsInitialSystemProcess;
  v0[1].ThreadListHead.Flink = (struct _LIST_ENTRY *)RtlGetSystemTimePrecise();
  v1 = PsInitialSystemProcess;
  PsInitialSystemProcess[2].Affinity.StaticBitmap[7] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  LOBYTE(v1) = 1;
  UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime((__int64)v1);
  v3 = PsIdleProcess;
  PsInitialSystemProcess[2].Affinity.StaticBitmap[8] = UnbiasedInterruptTime;
  v3[141] = PsInitialSystemProcess[1].ThreadListHead.Flink;
  v3[288] = PsInitialSystemProcess[2].Affinity.StaticBitmap[7];
  v3[289] = PsInitialSystemProcess[2].Affinity.StaticBitmap[8];
  RtlGetSystemTimePrecise();
  PspWorkOnBehalfEncodingKey = (unsigned __int64)RtlRandom(&Seed) << 32;
  PspWorkOnBehalfEncodingKey = RtlRandom(&Seed) | (unsigned __int64)PspWorkOnBehalfEncodingKey;
  if ( PspSehValidationPolicy )
  {
    v4 = MmWriteableSharedUserData;
    if ( PspSehValidationPolicy == 2 )
    {
      v5 = *(_BYTE *)(MmWriteableSharedUserData + 725) & 0xF3 | 8;
    }
    else
    {
      v5 = *(_BYTE *)(MmWriteableSharedUserData + 725) & 0xF3 | 4;
    }
    *(_BYTE *)(MmWriteableSharedUserData + 725) = v5;
  }
  else
  {
    v4 = MmWriteableSharedUserData;
    *(_BYTE *)(MmWriteableSharedUserData + 725) &= 0xF3u;
  }
  switch ( PspCurDirDevicesSkippedForDlls )
  {
    case 1:
      v7 = *(_BYTE *)(v4 + 725) & 0xCF | 0x10;
      goto LABEL_15;
    case 2:
      v7 = *(_BYTE *)(v4 + 725) & 0xCF | 0x20;
LABEL_15:
      *(_BYTE *)(v4 + 725) = v7;
      break;
    case -1:
      *(_BYTE *)(v4 + 725) |= 0x30u;
      break;
    default:
      *(_BYTE *)(v4 + 725) &= 0xCFu;
      break;
  }
  PspInitializeSystemDlls();
  return (int)PspInitializeProtectedProcessParameters((__int64)&PspHostSiloGlobals) >= 0;
}
