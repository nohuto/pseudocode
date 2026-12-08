/*
 * XREFs of DrvInitConsole
 * Callers:
 *     InitVideo
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     _guard_dispatch_icall_nop
 *     DrvUpdateGraphicsDeviceList
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

__int64 __fastcall DrvInitConsole(__int64 a1)
{
  int v1; // edi
  __int64 v2; // r14
  char *v3; // rax
  char *v4; // rbx
  char *v5; // rsi
  unsigned int v6; // eax
  unsigned __int64 i; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 DxgkWin32kInterface; // rax
  int v11; // eax
  unsigned int v12; // eax
  NSInstrumentation::CLeakTrackingAllocator *v13; // rdi
  SIZE_T v14; // rbx
  int v15; // eax
  __int64 Pool2; // rbx
  SIZE_T v17; // rax
  NSInstrumentation::CLeakTrackingAllocator *v18; // rdi
  SIZE_T v19; // rbx
  int v20; // eax
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rbx
  _QWORD *v23; // rax
  char v24; // si
  _QWORD *v25; // rax
  POOL_FLAGS v26; // r10
  char v27; // si
  unsigned __int64 v28; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v29; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v30; // [rsp+40h] [rbp-C0h] BYREF
  SIZE_T v31; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+50h] [rbp-B0h] BYREF
  SIZE_T v33; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v35; // [rsp+70h] [rbp-90h] BYREF
  ULONG *p_Tag; // [rsp+78h] [rbp-88h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  __m128i BackTrace[10]; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v39[13]; // [rsp+150h] [rbp+50h] BYREF
  ULONG ResultLength; // [rsp+230h] [rbp+130h] BYREF
  ULONG Tag; // [rsp+238h] [rbp+138h] BYREF
  ULONG v42; // [rsp+240h] [rbp+140h] BYREF
  HANDLE KeyHandle; // [rsp+248h] [rbp+148h] BYREF

  DestinationString = 0LL;
  KeyHandle = 0LL;
  v1 = 0;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v2 = *(_QWORD *)(SGDGetSessionState() + 24);
  if ( !gProtocolType )
  {
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
    {
      ResultLength = 0;
      RtlInitUnicodeString(&DestinationString, L"SystemStartOptions");
      if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, 0LL, 0, &ResultLength) == STATUS_BUFFER_TOO_SMALL
        && ResultLength >= 0x11 )
      {
        v3 = (char *)NSInstrumentation::CLeakTrackingAllocator::Allocate(
                       gpLeakTrackingAllocator,
                       260LL,
                       ResultLength,
                       0x706D7447u);
        v4 = v3;
        if ( v3 )
        {
          v5 = v3;
          if ( ZwQueryValueKey(
                 KeyHandle,
                 &DestinationString,
                 KeyValuePartialInformation,
                 v3,
                 ResultLength,
                 &ResultLength) >= 0 )
          {
            v6 = *((_DWORD *)v4 + 2);
            if ( v6 >= 0x12 )
            {
              for ( i = (unsigned __int64)(v4 + 12); i <= (unsigned __int64)&v4[v6 - 6]; i += 2LL )
              {
                v8 = *(_QWORD *)i - 0x45005300410042LL;
                if ( *(_QWORD *)i == 0x45005300410042LL )
                {
                  v8 = *(_QWORD *)(i + 8) - 0x45004400490056LL;
                  if ( *(_QWORD *)(i + 8) == 0x45004400490056LL )
                  {
                    v8 = *(unsigned __int16 *)(i + 16) - 79LL;
                  }
                }
                if ( !v8 )
                {
                  v1 = 1;
                  break;
                }
              }
            }
          }
          NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v5);
        }
      }
      ZwClose(KeyHandle);
    }
  }
  WdLogSingleEntry0(5LL);
  v9 = *(_QWORD *)(SGDGetSessionState() + 24);
  *(_DWORD *)(v9 + 1232) = v1;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v9);
  v11 = (*(__int64 (**)(void))(DxgkWin32kInterface + 80))();
  *(_DWORD *)(v2 + 1300) = v11;
  v12 = 8 * v11;
  if ( !v12 )
  {
    goto LABEL_50;
  }
  v13 = gpLeakTrackingAllocator;
  v14 = v12;
  Tag = 1634492743;
  v30 = 260LL;
  v15 = *(_DWORD *)gpLeakTrackingAllocator;
  v31 = v14;
  if ( !v15 )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned int)v14, 'alaG');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v13 + 14);
    }
    goto LABEL_21;
  }
  if ( v15 == 1 )
  {
    if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x616C6147u)
      && v14 + 16 >= v14 )
    {
      v23 = ExAllocatePool2((POOL_FLAGS)(v30 & 0xFFFFFFFFFFFFFFFDuLL), v14 + 16, Tag);
      Pool2 = (__int64)v23;
      if ( !v23
        || (_InterlockedIncrement64((volatile signed __int64 *)v13 + 14),
            *v23 = 1634492743LL,
            Pool2 = (__int64)(v23 + 2),
            v23 == (_QWORD *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)v13 + 1),
          0x616C6147uLL);
      }
      goto LABEL_21;
    }
    goto LABEL_50;
  }
  if ( v15 != 2 )
  {
    goto LABEL_50;
  }
  v28 = 0LL;
  if ( NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1634492743, &v28) )
  {
    v24 = 0;
    if ( v14 < 0x1000 || (v14 & 0xFFF) != 0 )
    {
      v14 += 16LL;
      v24 = 1;
      v31 = v14;
    }
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, v14, 'alaG');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v13 + 16);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
      if ( v24 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
               (__int64)v13,
               (unsigned __int64 *)Pool2,
               v28,
               BackTrace) )
        {
          Pool2 += 16LL;
          goto LABEL_21;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                  (__int64)v13,
                  Pool2,
                  v28,
                  BackTrace) )
      {
        goto LABEL_21;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v13 + 17);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
    }
LABEL_50:
    Pool2 = 0LL;
    goto LABEL_21;
  }
  v35 = &v30;
  p_Tag = &Tag;
  Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                     (__int64)v13,
                     (__int64)&v35,
                     &v31);
LABEL_21:
  v17 = *(unsigned int *)(v2 + 1300);
  *(_QWORD *)(v2 + 1304) = Pool2;
  if ( !(_DWORD)v17 )
  {
    goto LABEL_28;
  }
  v18 = gpLeakTrackingAllocator;
  v19 = (unsigned int)v17;
  v33 = v17;
  v42 = 1634492743;
  v32 = 260LL;
  v20 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( !*(_DWORD *)gpLeakTrackingAllocator )
  {
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                                (unsigned int)v19,
                                                                                                'alaG');
    if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v18 + 14);
    }
    goto LABEL_25;
  }
  if ( v20 != 1 )
  {
    if ( v20 == 2 )
    {
      v29 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1634492743, &v29) )
      {
        v35 = &v32;
        p_Tag = &v42;
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                                                                                    (__int64)v18,
                                                                                                    (__int64)&v35,
                                                                                                    &v33);
        goto LABEL_25;
      }
      v27 = 0;
      if ( v19 < 0x1000 || (v19 & 0xFFF) != 0 )
      {
        v19 += 16LL;
        v27 = 1;
        v33 = v19;
      }
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                  v26,
                                                                                                  v19,
                                                                                                  'alaG');
      if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v18 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v39);
        if ( v27
          && (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
           + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v18,
                 (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                 v29,
                 v39) )
          {
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
            goto LABEL_25;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v18,
                    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                    v29,
                    v39) )
        {
          goto LABEL_25;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v18 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
      }
    }
    goto LABEL_28;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x616C6147u)
    || v19 + 16 < v19 )
  {
LABEL_28:
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = 0LL;
    goto LABEL_25;
  }
  v25 = ExAllocatePool2((POOL_FLAGS)(v32 & 0xFFFFFFFFFFFFFFFDuLL), v19 + 16, v42);
  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)v25;
  if ( !v25
    || (_InterlockedIncrement64((volatile signed __int64 *)v18 + 14),
        *v25 = 1634492743LL,
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(v25 + 2),
        v25 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v18 + 1),
      0x616C6147uLL);
  }
LABEL_25:
  *(_QWORD *)(v2 + 1312) = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
  if ( !*(_QWORD *)(v2 + 1304) || !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
    return 3221225495LL;
  }
  DrvUpdateGraphicsDeviceList(1);
  return 0LL;
}
