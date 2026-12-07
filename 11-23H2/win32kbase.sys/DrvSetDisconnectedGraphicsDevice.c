/*
 * XREFs of ?DrvSetDisconnectedGraphicsDevice@@YAHH@Z
 * Callers:
 *     DrvUpdateGraphicsDeviceList
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?DrvAddAdapterLuid@@YAJU_LUID@@@Z
 *     ?DrvGetDeviceConfigurationInformation@@YAXPEAUtagGRAPHICS_DEVICE@@PEAXH@Z
 *     ?DrvGetRegistryHandleFromDeviceMap@@YAPEAXPEAUtagGRAPHICS_DEVICE@@W4_DISP_DRIVER_REGISTRY_TYPE@@PEBKPEAGKPEAJ@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     __security_check_cookie
 *     DrvCleanupOneGraphicsDevice
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

__int64 __fastcall DrvSetDisconnectedGraphicsDevice(__int64 a1)
{
  int v1; // r15d
  unsigned int v2; // r14d
  _QWORD *v3; // rsi
  NSInstrumentation::CLeakTrackingAllocator *v5; // rdi
  int v6; // eax
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rbx
  WCHAR v8; // ax
  WCHAR *RegistryHandleFromDeviceMap; // rax
  WCHAR *v10; // rdi
  unsigned __int16 *v11; // rax
  HANDLE v12; // rax
  _QWORD *Pool2; // rax
  POOL_FLAGS v14; // r10
  NTSTATUS v15; // [rsp+38h] [rbp-D0h] BYREF
  ULONG Tag[2]; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v17[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 DestinationString; // [rsp+58h] [rbp-B0h] BYREF
  UNICODE_STRING DestinationString_8; // [rsp+60h] [rbp-A8h] BYREF
  __m128i BackTrace[10]; // [rsp+78h] [rbp-90h] BYREF
  WCHAR ValueName[16]; // [rsp+118h] [rbp+10h] BYREF

  v1 = a1;
  v2 = 0;
  v15 = 0;
  wcscpy(ValueName, L"\\Device\\Disc");
  v3 = *(_QWORD **)(SGDGetSessionState(a1) + 24);
  if ( v1 )
  {
    if ( v3[174] )
    {
      return 1LL;
    }
  }
  else if ( v3[172] )
  {
    return 1LL;
  }
  v5 = gpLeakTrackingAllocator;
  DestinationString = 260LL;
  Tag[0] = 1986291527;
  v6 = *(_DWORD *)gpLeakTrackingAllocator;
  *(_QWORD *)&DestinationString_8.Length = 304LL;
  if ( v6 )
  {
    if ( v6 != 1 )
    {
      if ( v6 != 2 )
      {
        return v2;
      }
      v17[0] = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1986291527, v17) )
      {
        v17[0] = (unsigned __int64)&DestinationString;
        v17[1] = (unsigned __int64)Tag;
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                                                                                    (__int64)v5,
                                                                                                    (__int64)v17,
                                                                                                    (SIZE_T *)&DestinationString_8.Length);
        goto LABEL_8;
      }
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                  v14,
                                                                                                  0x140uLL,
                                                                                                  'vdgG');
      if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        return v2;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v5 + 16);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
      if ( (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
         + 16 >= 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
               (__int64)v5,
               UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
               v17[0],
               BackTrace) )
        {
          goto LABEL_9;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                  (__int64)v5,
                  (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                  v17[0],
                  BackTrace) )
      {
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
        goto LABEL_8;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v5 + 17);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
      return v2;
    }
    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x76646747u) )
    {
      return v2;
    }
    Pool2 = ExAllocatePool2((POOL_FLAGS)(DestinationString & 0xFFFFFFFFFFFFFFFDuLL), 0x140uLL, Tag[0]);
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)Pool2;
    if ( !Pool2
      || (_InterlockedIncrement64((volatile signed __int64 *)v5 + 14),
          *Pool2 = 1986291527LL,
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(Pool2 + 2),
          Pool2 == (_QWORD *)-16LL) )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *((NSInstrumentation::CPointerHashTable **)v5 + 1),
        0x76646747uLL);
    }
  }
  else
  {
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                                0x130uLL,
                                                                                                'vdgG');
    if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v5 + 14);
    }
  }
LABEL_8:
  if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
    return v2;
  }
LABEL_9:
  DestinationString_8 = 0LL;
  RtlInitUnicodeString(
    &DestinationString_8,
    L"\\REGISTRY\\Machine\\System\\CurrentControlSet\\Services\\TSDDD\\Device0");
  RtlWriteRegistryValue(4u, L"VIDEO", ValueName, 1u, DestinationString_8.Buffer, DestinationString_8.Length + 2);
  *(_OWORD *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = *(_OWORD *)ValueName;
  *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 16) = *(_QWORD *)&ValueName[8];
  v8 = ValueName[12];
  *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 160) |= 0x2000000u;
  *(_WORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 24) = v8;
  *(_WORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 216) = -1;
  RegistryHandleFromDeviceMap = (WCHAR *)DrvGetRegistryHandleFromDeviceMap(
                                           (unsigned __int16 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                                           0,
                                           0LL,
                                           0LL,
                                           0,
                                           &v15);
  v10 = RegistryHandleFromDeviceMap;
  if ( v15 >= 0 )
  {
    if ( RegistryHandleFromDeviceMap )
    {
      DrvGetDeviceConfigurationInformation(
        (char **)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
        RegistryHandleFromDeviceMap,
        0);
      ZwClose(v10);
      v2 = 1;
    }
    if ( v15 >= 0 )
    {
      if ( !*(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 208) )
      {
        v11 = (unsigned __int16 *)NSInstrumentation::CLeakTrackingAllocator::Allocate(
                                    gpLeakTrackingAllocator,
                                    260LL,
                                    0x20uLL,
                                    0x73726447u);
        *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 208) = v11;
        if ( v11 )
        {
          v12 = DrvGetRegistryHandleFromDeviceMap(
                  (unsigned __int16 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                  0,
                  0LL,
                  v11,
                  0x10u,
                  &v15);
          if ( v12 )
          {
            ZwClose(v12);
          }
        }
        else
        {
          v15 = STATUS_INSUFFICIENT_RESOURCES;
        }
      }
      if ( v15 >= 0 )
      {
        swprintf_s(
          (wchar_t *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 64),
          0x20uLL,
          L"WinDisc");
        *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 136) = 0LL;
        if ( v3[158] )
        {
          *(_QWORD *)(v3[159] + 128LL) = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
        }
        else
        {
          v3[158] = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
        }
        v3[159] = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
        if ( v1 )
        {
          v3[174] = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
        }
        else
        {
          v3[172] = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
        }
        if ( (*(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 160) & 0x800000) != 0 )
        {
          DrvAddAdapterLuid(*(struct _LUID *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64
                                            + 240));
        }
        return v2;
      }
    }
  }
  DrvCleanupOneGraphicsDevice(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
  return 0LL;
}
