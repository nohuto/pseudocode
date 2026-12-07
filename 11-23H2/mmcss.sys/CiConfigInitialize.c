/*
 * XREFs of CiConfigInitialize
 * Callers:
 *     CsInitialize
 * Callees:
 *     CiConfigInitializeFromRegistry
 *     CiConfigReadDWORD
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 CiConfigInitialize()
{
  NTSTATUS v0; // ebx
  unsigned int DWORD; // edx
  int v2; // r9d
  int v3; // eax
  int v4; // r9d
  bool v5; // cl
  int v6; // r9d
  int v7; // r9d
  int v8; // r9d
  int v9; // r9d
  int v10; // r9d
  int v11; // r9d
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp+10h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+18h] BYREF

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  KeyHandle = 0LL;
  Handle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)0x1C0010110LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v0 = ZwOpenKey(&KeyHandle, 0x80000100, &ObjectAttributes);
  if ( v0 < 0 )
  {
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x1Cu, (__int64)&WPP_350503daac883abe7be9cf63f89038d9_Traceguids, v0);
    }
  }
  else
  {
    DWORD = CiConfigReadDWORD(KeyHandle, (UNICODE_STRING *)0x1C0010090LL, 0x64u);
    if ( DWORD - 10 > 0x5A )
    {
      v2 = 20;
    }
    else
    {
      v2 = 10 * (DWORD / 0xA);
    }
    CiSystemResponsiveness = v2;
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_350503daac883abe7be9cf63f89038d9_Traceguids, v2);
    }
    if ( CiSystemResponsiveness == 100 )
    {
      if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x13u, (__int64)&WPP_350503daac883abe7be9cf63f89038d9_Traceguids);
      }
      v0 = STATUS_SERVER_DISABLED;
    }
    else
    {
      v3 = CiConfigReadDWORD(KeyHandle, (UNICODE_STRING *)0x1C00100A0LL, 0xAu);
      CiNetworkThrottlingIndex = v3;
      v4 = v3;
      if ( v3 )
      {
        if ( (unsigned int)(v3 - 71) <= 0xFFFFFFB7 )
        {
          v4 = 70;
          CiNetworkThrottlingIndex = 70;
        }
      }
      else
      {
        v4 = 1;
        CiNetworkThrottlingIndex = 1;
      }
      if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x14u, (__int64)&WPP_350503daac883abe7be9cf63f89038d9_Traceguids, v4);
      }
      v5 = (unsigned __int8)CiConfigReadDWORD(KeyHandle, (UNICODE_STRING *)0x1C0010080LL, 0) != 0;
      CiSchedulerDisallowLazyMode = v5;
      if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x15u, (__int64)&WPP_350503daac883abe7be9cf63f89038d9_Traceguids, v5);
      }
      v6 = CiConfigReadDWORD(KeyHandle, (UNICODE_STRING *)0x1C00100B0LL, 2u);
      CiSchedulerIdleDetectionCycles = v6;
      if ( (unsigned int)(v6 - 1) > 0x1E )
      {
        v6 = 2;
        CiSchedulerIdleDetectionCycles = 2;
      }
      if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x16u, (__int64)&WPP_350503daac883abe7be9cf63f89038d9_Traceguids, v6);
      }
      CiSchedulerIdleCycleBitMask = (1 << CiSchedulerIdleDetectionCycles) - 1;
      CiSchedulerLazyModeTimeout = CiConfigReadDWORD(KeyHandle, (UNICODE_STRING *)0x1C00100C0LL, 0xF4240u);
      v7 = CiSchedulerLazyModeTimeout;
      if ( !CiSchedulerLazyModeTimeout )
      {
        v7 = 1000000;
        CiSchedulerLazyModeTimeout = 1000000;
      }
      if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x17u, (__int64)&WPP_350503daac883abe7be9cf63f89038d9_Traceguids, v7);
      }
      CiSchedulerTimerResolution = CiConfigReadDWORD(KeyHandle, (UNICODE_STRING *)0x1C00100D0LL, 0x2710u);
      v8 = CiSchedulerTimerResolution;
      if ( CiSchedulerTimerResolution > 0x2710u )
      {
        v8 = 10000;
        CiSchedulerTimerResolution = 10000;
      }
      if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x18u, (__int64)&WPP_350503daac883abe7be9cf63f89038d9_Traceguids, v8);
      }
      v9 = CiConfigReadDWORD(KeyHandle, (UNICODE_STRING *)0x1C00100E0LL, 0x186A0u);
      CiSchedulerPeriod = v9;
      if ( (unsigned int)(v9 - 50000) > 0xE7EF0 )
      {
        v9 = 100000;
        CiSchedulerPeriod = 100000;
      }
      if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x19u, (__int64)&WPP_350503daac883abe7be9cf63f89038d9_Traceguids, v9);
      }
      v10 = CiConfigReadDWORD(KeyHandle, (UNICODE_STRING *)0x1C00100F0LL, 0x20u);
      CiMaxThreadsPerProcess = v10;
      if ( (unsigned int)(v10 - 8) > 0x78 )
      {
        v10 = 32;
        CiMaxThreadsPerProcess = 32;
      }
      if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x1Au, (__int64)&WPP_350503daac883abe7be9cf63f89038d9_Traceguids, v10);
      }
      v11 = CiConfigReadDWORD(KeyHandle, (UNICODE_STRING *)0x1C0010100LL, 0x100u);
      CiMaxThreadsTotal = v11;
      if ( (unsigned int)(v11 - 64) > 0xFFBF )
      {
        v11 = 256;
        CiMaxThreadsTotal = 256;
      }
      if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x1Bu, (__int64)&WPP_350503daac883abe7be9cf63f89038d9_Traceguids, v11);
      }
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)0x1C0010120LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v0 = ZwOpenKey(&Handle, 0x80000100, &ObjectAttributes);
      if ( v0 >= 0 )
      {
        v0 = CiConfigInitializeFromRegistry(Handle);
        ZwClose(Handle);
      }
    }
    ZwClose(KeyHandle);
  }
  return (unsigned int)v0;
}
