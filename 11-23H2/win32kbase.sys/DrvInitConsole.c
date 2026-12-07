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
  __int64 v10; // rcx
  __int64 DxgkWin32kInterface; // rax
  int v12; // eax
  unsigned int v13; // eax
  NSInstrumentation::CLeakTrackingAllocator *v14; // rdi
  SIZE_T v15; // rbx
  int v16; // eax
  __int64 Pool2; // rbx
  SIZE_T v18; // rax
  NSInstrumentation::CLeakTrackingAllocator *v19; // rdi
  SIZE_T v20; // rbx
  int v21; // eax
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rbx
  _QWORD *v24; // rax
  char v25; // si
  _QWORD *v26; // rax
  POOL_FLAGS v27; // r10
  char v28; // si
  unsigned __int64 v29; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v30; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v31; // [rsp+40h] [rbp-C0h] BYREF
  SIZE_T v32; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v33; // [rsp+50h] [rbp-B0h] BYREF
  SIZE_T v34; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v36; // [rsp+70h] [rbp-90h] BYREF
  ULONG *p_Tag; // [rsp+78h] [rbp-88h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  __m128i BackTrace[10]; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v40[13]; // [rsp+150h] [rbp+50h] BYREF
  ULONG ResultLength; // [rsp+230h] [rbp+130h] BYREF
  ULONG Tag; // [rsp+238h] [rbp+138h] BYREF
  ULONG v43; // [rsp+240h] [rbp+140h] BYREF
  HANDLE KeyHandle; // [rsp+248h] [rbp+148h] BYREF

  DestinationString = 0LL;
  KeyHandle = 0LL;
  v1 = 0;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v2 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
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
  v10 = *(_QWORD *)(SGDGetSessionState(v9) + 24);
  *(_DWORD *)(v10 + 1232) = v1;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v10);
  v12 = (*(__int64 (**)(void))(DxgkWin32kInterface + 80))();
  *(_DWORD *)(v2 + 1300) = v12;
  v13 = 8 * v12;
  if ( !v13 )
  {
    goto LABEL_50;
  }
  v14 = gpLeakTrackingAllocator;
  v15 = v13;
  Tag = 1634492743;
  v31 = 260LL;
  v16 = *(_DWORD *)gpLeakTrackingAllocator;
  v32 = v15;
  if ( !v16 )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned int)v15, 'alaG');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v14 + 14);
    }
    goto LABEL_21;
  }
  if ( v16 == 1 )
  {
    if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x616C6147u)
      && v15 + 16 >= v15 )
    {
      v24 = ExAllocatePool2((POOL_FLAGS)(v31 & 0xFFFFFFFFFFFFFFFDuLL), v15 + 16, Tag);
      Pool2 = (__int64)v24;
      if ( !v24
        || (_InterlockedIncrement64((volatile signed __int64 *)v14 + 14),
            *v24 = 1634492743LL,
            Pool2 = (__int64)(v24 + 2),
            v24 == (_QWORD *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)v14 + 1),
          0x616C6147uLL);
      }
      goto LABEL_21;
    }
    goto LABEL_50;
  }
  if ( v16 != 2 )
  {
    goto LABEL_50;
  }
  v29 = 0LL;
  if ( NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1634492743, &v29) )
  {
    v25 = 0;
    if ( v15 < 0x1000 || (v15 & 0xFFF) != 0 )
    {
      v15 += 16LL;
      v25 = 1;
      v32 = v15;
    }
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, v15, 'alaG');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v14 + 16);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
      if ( v25 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
               (__int64)v14,
               (unsigned __int64 *)Pool2,
               v29,
               BackTrace) )
        {
          Pool2 += 16LL;
          goto LABEL_21;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                  (__int64)v14,
                  Pool2,
                  v29,
                  BackTrace) )
      {
        goto LABEL_21;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v14 + 17);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
    }
LABEL_50:
    Pool2 = 0LL;
    goto LABEL_21;
  }
  v36 = &v31;
  p_Tag = &Tag;
  Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                     (__int64)v14,
                     (__int64)&v36,
                     &v32);
LABEL_21:
  v18 = *(unsigned int *)(v2 + 1300);
  *(_QWORD *)(v2 + 1304) = Pool2;
  if ( !(_DWORD)v18 )
  {
    goto LABEL_28;
  }
  v19 = gpLeakTrackingAllocator;
  v20 = (unsigned int)v18;
  v34 = v18;
  v43 = 1634492743;
  v33 = 260LL;
  v21 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( !*(_DWORD *)gpLeakTrackingAllocator )
  {
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                                (unsigned int)v20,
                                                                                                'alaG');
    if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v19 + 14);
    }
    goto LABEL_25;
  }
  if ( v21 != 1 )
  {
    if ( v21 == 2 )
    {
      v30 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1634492743, &v30) )
      {
        v36 = &v33;
        p_Tag = &v43;
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                                                                                    (__int64)v19,
                                                                                                    (__int64)&v36,
                                                                                                    &v34);
        goto LABEL_25;
      }
      v28 = 0;
      if ( v20 < 0x1000 || (v20 & 0xFFF) != 0 )
      {
        v20 += 16LL;
        v28 = 1;
        v34 = v20;
      }
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                  v27,
                                                                                                  v20,
                                                                                                  'alaG');
      if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v19 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v40);
        if ( v28
          && (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
           + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v19,
                 (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                 v30,
                 v40) )
          {
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
            goto LABEL_25;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v19,
                    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                    v30,
                    v40) )
        {
          goto LABEL_25;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v19 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
      }
    }
    goto LABEL_28;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x616C6147u)
    || v20 + 16 < v20 )
  {
LABEL_28:
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = 0LL;
    goto LABEL_25;
  }
  v26 = ExAllocatePool2((POOL_FLAGS)(v33 & 0xFFFFFFFFFFFFFFFDuLL), v20 + 16, v43);
  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)v26;
  if ( !v26
    || (_InterlockedIncrement64((volatile signed __int64 *)v19 + 14),
        *v26 = 1634492743LL,
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(v26 + 2),
        v26 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v19 + 1),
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
