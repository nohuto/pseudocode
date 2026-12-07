/*
 * XREFs of ?CheckLegacyPadControlledStatus@@YAXPEAUDEVICEINFO@@PEAU_DEVICE_OBJECT@@@Z
 * Callers:
 *     RIMApiSetCheckForLegacyTouchPad
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

void __fastcall CheckLegacyPadControlledStatus(struct DEVICEINFO *a1, struct _DEVICE_OBJECT *a2)
{
  UNICODE_STRING *v3; // r14
  NSInstrumentation::CLeakTrackingAllocator *v4; // rdi
  SIZE_T v5; // rbx
  int v6; // eax
  __int64 Pool2; // rbx
  _QWORD *v8; // rax
  POOL_FLAGS v9; // r10
  char v10; // si
  __int64 v11; // rcx
  char v12; // di
  __int64 v13; // rax
  unsigned __int64 v14[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  SIZE_T v16; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  __m128i BackTrace[12]; // [rsp+90h] [rbp-70h] BYREF
  ULONG ResultLength; // [rsp+168h] [rbp+68h] BYREF
  int v21; // [rsp+16Ch] [rbp+6Ch]
  ULONG Tag; // [rsp+170h] [rbp+70h] BYREF
  HANDLE KeyHandle; // [rsp+178h] [rbp+78h] BYREF

  v21 = HIDWORD(a2);
  KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  ResultLength = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad\\LegacyControlled");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    v3 = (UNICODE_STRING *)((char *)a1 + 888);
    if ( ZwQueryValueKey(
           KeyHandle,
           (PUNICODE_STRING)((char *)a1 + 888),
           KeyValuePartialInformation,
           0LL,
           0,
           &ResultLength) == STATUS_OBJECT_NAME_NOT_FOUND
      || !ResultLength )
    {
      goto LABEL_33;
    }
    v4 = gpLeakTrackingAllocator;
    v5 = ResultLength;
    v16 = ResultLength;
    Tag = 2019914581;
    v15 = 260LL;
    v6 = *(_DWORD *)gpLeakTrackingAllocator;
    if ( !*(_DWORD *)gpLeakTrackingAllocator )
    {
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, ResultLength, 'xesU');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v4 + 14);
      }
LABEL_24:
      if ( Pool2 )
      {
LABEL_27:
        if ( ZwQueryValueKey(KeyHandle, v3, KeyValuePartialInformation, (PVOID)Pool2, ResultLength, &ResultLength) >= 0
          && *(_DWORD *)(Pool2 + 4) == 4 )
        {
          v12 = *(_BYTE *)(Pool2 + 12);
          if ( (v12 & 1) != 0 )
          {
            v13 = SGDGetUserSessionState(v11);
            *(_DWORD *)(v13 + 16804) |= v12 & 7;
          }
        }
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
      }
LABEL_33:
      ZwClose(KeyHandle);
      return;
    }
    if ( v6 == 1 )
    {
      if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x78657355u)
        || v5 + 16 < v5 )
      {
        goto LABEL_33;
      }
      v8 = ExAllocatePool2((POOL_FLAGS)(v15 & 0xFFFFFFFFFFFFFFFDuLL), v5 + 16, Tag);
      Pool2 = (__int64)v8;
      if ( !v8
        || (_InterlockedIncrement64((volatile signed __int64 *)v4 + 14),
            *v8 = 2019914581LL,
            Pool2 = (__int64)(v8 + 2),
            v8 == (_QWORD *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)v4 + 1),
          0x78657355uLL);
      }
      goto LABEL_24;
    }
    if ( v6 != 2 )
    {
      goto LABEL_33;
    }
    v14[0] = 0LL;
    if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 2019914581, v14) )
    {
      v14[0] = (unsigned __int64)&v15;
      v14[1] = (unsigned __int64)&Tag;
      Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                         (__int64)v4,
                         (__int64)v14,
                         &v16);
      goto LABEL_24;
    }
    v10 = 0;
    if ( v5 < 0x1000 || (v5 & 0xFFF) != 0 )
    {
      v5 += 16LL;
      v10 = 1;
      v16 = v5;
    }
    Pool2 = (__int64)ExAllocatePool2(v9, v5, 'xesU');
    if ( !Pool2 )
    {
      goto LABEL_33;
    }
    _InterlockedIncrement64((volatile signed __int64 *)v4 + 16);
    NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
    if ( v10 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
             (__int64)v4,
             (unsigned __int64 *)Pool2,
             v14[0],
             BackTrace) )
      {
        Pool2 += 16LL;
        goto LABEL_24;
      }
    }
    else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                (__int64)v4,
                Pool2,
                v14[0],
                BackTrace) )
    {
      goto LABEL_27;
    }
    _InterlockedIncrement64((volatile signed __int64 *)v4 + 17);
    _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
    goto LABEL_33;
  }
}
