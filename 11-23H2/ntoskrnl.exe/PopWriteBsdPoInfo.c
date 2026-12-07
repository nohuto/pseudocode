/*
 * XREFs of PopWriteBsdPoInfo
 * Callers:
 *     PopBsdFlush
 * Callees:
 *     __security_check_cookie
 *     KeQueryPerformanceCounter
 *     memmove
 *     memset
 *     PopAcquireRwLockExclusive
 *     PopDiagTraceBsdWriteTime
 *     PopQpcTimeInMs
 *     PopReleaseRwLock
 *     RtlCompareMemory
 *     RtlSetSystemBootStatus
 */

void __fastcall PopWriteBsdPoInfo(RTL_BSD_ITEM_TYPE BootStatusInformationClass)
{
  ULONG v2; // ebx
  __int128 *v3; // rbp
  __int128 *v4; // rsi
  size_t v5; // r14
  NTSTATUS v6; // ebx
  int v7; // eax
  LARGE_INTEGER v8; // [rsp+20h] [rbp-78h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+28h] [rbp-70h] BYREF
  _BYTE DataBuffer[64]; // [rsp+30h] [rbp-68h] BYREF

  v2 = 64;
  memset(DataBuffer, 0, sizeof(DataBuffer));
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( BootStatusInformationClass == RtlBsdPowerTransition )
  {
    v3 = &PopBsdPowerTransition;
    v4 = &PopBsdPowerTransitionOnDisk;
LABEL_3:
    v2 = 32;
    goto LABEL_4;
  }
  if ( BootStatusInformationClass == RtlBsdPowerTransitionExtension )
  {
    v3 = &PopBsdPowerTransitionExtension;
    v4 = &PopBsdPowerTransitionExtensionOnDisk;
    goto LABEL_3;
  }
  if ( BootStatusInformationClass != RtlBsdItemPowerButtonPressInfo )
  {
    v6 = STATUS_INVALID_PARAMETER;
    goto LABEL_7;
  }
  v3 = &PopBsdPhysicalPowerButtonInfo;
  v4 = &PopBsdPhysicalPowerButtonInfoOnDisk;
LABEL_4:
  v5 = v2;
  if ( RtlCompareMemory(v3, v4, v2) == v2 )
  {
    v6 = STATUS_ALREADY_COMMITTED;
  }
  else
  {
    memmove(DataBuffer, v3, v2);
    PopReleaseRwLock(&PopBsdUpdateLock);
    v6 = RtlSetSystemBootStatus(BootStatusInformationClass, DataBuffer, v2);
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
    if ( v6 >= 0 )
    {
      memmove(v4, DataBuffer, v5);
    }
    else if ( BootStatusInformationClass == RtlBsdItemPowerButtonPressInfo && HIWORD(xmmword_140C6AEE0) != 0xFFFF )
    {
      ++HIWORD(xmmword_140C6AEE0);
    }
  }
LABEL_7:
  v8 = KeQueryPerformanceCounter(0LL);
  v7 = PopQpcTimeInMs(&PerformanceCounter, (__int64 *)&v8);
  PopDiagTraceBsdWriteTime((unsigned int)BootStatusInformationClass, v7, v6);
}
