/*
 * XREFs of ReadPointerDeviceCfgDWORDSetting
 * Callers:
 *     GetDWORDSettingValuesEx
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

__int64 __fastcall ReadPointerDeviceCfgDWORDSetting(HANDLE KeyHandle, __int64 a2)
{
  const WCHAR *v3; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v5; // rdi
  SIZE_T v6; // rbx
  int v7; // eax
  __int64 Pool2; // rbx
  NTSTATUS v9; // edi
  _QWORD *v11; // rax
  POOL_FLAGS v12; // r10
  char v13; // si
  __int64 v14; // [rsp+30h] [rbp-A9h] BYREF
  SIZE_T v15; // [rsp+38h] [rbp-A1h] BYREF
  _QWORD v16[2]; // [rsp+40h] [rbp-99h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-89h] BYREF
  __m128i BackTrace[13]; // [rsp+60h] [rbp-79h] BYREF
  SIZE_T NumberOfBytes; // [rsp+148h] [rbp+6Fh] BYREF
  ULONG Tag; // [rsp+150h] [rbp+77h] BYREF
  unsigned __int64 v21; // [rsp+158h] [rbp+7Fh] BYREF

  LODWORD(NumberOfBytes) = 16;
  v3 = *(const WCHAR **)a2;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, v3);
  v5 = gpLeakTrackingAllocator;
  v6 = (unsigned int)NumberOfBytes;
  Tag = 2020635477;
  v14 = 260LL;
  v7 = *(_DWORD *)gpLeakTrackingAllocator;
  v15 = (unsigned int)NumberOfBytes;
  if ( !v7 )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'xpsU');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v5 + 14);
    }
LABEL_4:
    if ( Pool2 )
    {
      goto LABEL_5;
    }
    return (unsigned int)-1073741595;
  }
  if ( v7 == 1 )
  {
    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x78707355u)
      || v6 + 16 < v6 )
    {
      return (unsigned int)-1073741595;
    }
    v11 = ExAllocatePool2((POOL_FLAGS)(v14 & 0xFFFFFFFFFFFFFFFDuLL), v6 + 16, Tag);
    Pool2 = (__int64)v11;
    if ( !v11
      || (_InterlockedIncrement64((volatile signed __int64 *)v5 + 14),
          *v11 = 2020635477LL,
          Pool2 = (__int64)(v11 + 2),
          v11 == (_QWORD *)-16LL) )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *((NSInstrumentation::CPointerHashTable **)v5 + 1),
        0x78707355uLL);
    }
    goto LABEL_4;
  }
  if ( v7 != 2 )
  {
    return (unsigned int)-1073741595;
  }
  v21 = 0LL;
  if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 2020635477, &v21) )
  {
    v16[0] = &v14;
    v16[1] = &Tag;
    Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                       (__int64)v5,
                       (__int64)v16,
                       &v15);
    goto LABEL_4;
  }
  v13 = 0;
  if ( v6 < 0x1000 || (v6 & 0xFFF) != 0 )
  {
    v6 += 16LL;
    v13 = 1;
    v15 = v6;
  }
  Pool2 = (__int64)ExAllocatePool2(v12, v6, 'xpsU');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741595;
  }
  _InterlockedIncrement64((volatile signed __int64 *)v5 + 16);
  NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
  if ( v13 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
  {
    if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
           (__int64)v5,
           (unsigned __int64 *)Pool2,
           v21,
           BackTrace) )
    {
      Pool2 += 16LL;
      goto LABEL_4;
    }
LABEL_29:
    _InterlockedIncrement64((volatile signed __int64 *)v5 + 17);
    _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
    return (unsigned int)-1073741595;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
          (__int64)v5,
          Pool2,
          v21,
          BackTrace) )
  {
    goto LABEL_29;
  }
LABEL_5:
  v9 = ZwQueryValueKey(
         KeyHandle,
         &DestinationString,
         KeyValuePartialInformation,
         (PVOID)Pool2,
         NumberOfBytes,
         (PULONG)&NumberOfBytes);
  if ( v9 >= 0 && *(_DWORD *)(Pool2 + 4) == 4 )
  {
    *(_DWORD *)(a2 + 12) = *(_DWORD *)(Pool2 + 12);
  }
  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
  return (unsigned int)v9;
}
