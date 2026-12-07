/*
 * XREFs of rimLoadImage
 * Callers:
 *     RIMInitialize
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     __security_check_cookie
 *     _strnicmp
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     wcsrchr
 */

__int64 __fastcall rimLoadImage(__int64 a1)
{
  __int64 v1; // rax
  UNICODE_STRING v2; // xmm6
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rax
  NTSTATUS v6; // eax
  __int64 v7; // rcx
  int v8; // r14d
  wchar_t *v9; // rax
  const WCHAR *v10; // rax
  NTSTATUS v11; // eax
  NSInstrumentation::CLeakTrackingAllocator *v12; // rbx
  SIZE_T v13; // rdi
  int v14; // eax
  __int64 Pool2; // rsi
  NTSTATUS v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rdi
  char *v19; // rdi
  PVOID v20; // rbx
  __int64 v21; // rcx
  char *v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  _QWORD *v27; // rax
  POOL_FLAGS v28; // r10
  char v29; // r15
  ULONG ReturnLength; // [rsp+28h] [rbp-E0h] BYREF
  ULONG Tag; // [rsp+30h] [rbp-D8h] BYREF
  ULONG Size[2]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v33; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v34; // [rsp+48h] [rbp-C0h] BYREF
  SIZE_T AnsiString; // [rsp+50h] [rbp-B8h] BYREF
  STRING AnsiString_8; // [rsp+58h] [rbp-B0h] BYREF
  UNICODE_STRING DestinationString_8; // [rsp+68h] [rbp-A0h] BYREF
  UNICODE_STRING SourceString_8; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v39[2]; // [rsp+88h] [rbp-80h] BYREF
  __m128i BackTrace[10]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE SystemInformation[304]; // [rsp+138h] [rbp+30h] BYREF

  DestinationString_8 = 0LL;
  v1 = SGDGetUserSessionState(a1);
  *(_OWORD *)(v1 + 32) = 0LL;
  *(_OWORD *)(v1 + 48) = 0LL;
  *(_OWORD *)(v1 + 64) = 0LL;
  *(_QWORD *)(v1 + 80) = 0LL;
  RtlInitUnicodeString(&DestinationString_8, L"\\SystemRoot\\System32\\Drivers\\hidparse.sys");
  v2 = DestinationString_8;
  *(UNICODE_STRING *)(SGDGetUserSessionState(v3) + 32) = v2;
  v5 = SGDGetUserSessionState(v4);
  v6 = ZwSetSystemInformation(SystemLoadGdiDriverInSystemSpace, (PVOID)(v5 + 32), 0x38uLL);
  v8 = 0;
  if ( v6 >= 0 )
  {
    return SGDGetUserSessionState(v7) + 32;
  }
  if ( v6 != STATUS_IMAGE_ALREADY_LOADED )
  {
    return 0LL;
  }
  memset(SystemInformation, 0, sizeof(SystemInformation));
  ReturnLength = 0;
  AnsiString_8 = 0LL;
  SourceString_8 = 0LL;
  v9 = wcsrchr(L"\\SystemRoot\\System32\\Drivers\\hidparse.sys", 0x5Cu);
  v10 = v9 ? v9 + 1 : L"\\SystemRoot\\System32\\Drivers\\hidparse.sys";
  RtlInitUnicodeString(&SourceString_8, v10);
  if ( RtlUnicodeStringToAnsiString(&AnsiString_8, &SourceString_8, 1u) < 0 )
  {
    return 0LL;
  }
  v11 = ZwQuerySystemInformation(SystemModuleInformation, SystemInformation, 0x130u, &ReturnLength);
  if ( (int)(v11 + 0x80000000) >= 0 && v11 != STATUS_INFO_LENGTH_MISMATCH )
  {
    goto LABEL_19;
  }
  while ( 1 )
  {
    v12 = gpLeakTrackingAllocator;
    v13 = ReturnLength;
    Tag = 1684825170;
    v34 = 260LL;
    v14 = *(_DWORD *)gpLeakTrackingAllocator;
    AnsiString = ReturnLength;
    if ( !v14 )
    {
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, ReturnLength, 'dldR');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v12 + 14);
      }
LABEL_10:
      if ( !Pool2 )
      {
        goto LABEL_19;
      }
      goto LABEL_11;
    }
    if ( v14 == 1 )
    {
      if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x646C6452u)
        || v13 + 16 < v13 )
      {
        goto LABEL_19;
      }
      v27 = ExAllocatePool2((POOL_FLAGS)(v34 & 0xFFFFFFFFFFFFFFFDuLL), v13 + 16, Tag);
      Pool2 = (__int64)v27;
      if ( !v27
        || (_InterlockedIncrement64((volatile signed __int64 *)v12 + 14),
            *v27 = 1684825170LL,
            Pool2 = (__int64)(v27 + 2),
            v27 == (_QWORD *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)v12 + 1),
          0x646C6452uLL);
      }
      goto LABEL_10;
    }
    if ( v14 != 2 )
    {
      goto LABEL_19;
    }
    v33 = 0LL;
    if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1684825170, &v33) )
    {
      v39[0] = &v34;
      v39[1] = &Tag;
      Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                         (__int64)v12,
                         (__int64)v39,
                         &AnsiString);
      goto LABEL_10;
    }
    v29 = 0;
    if ( v13 < 0x1000 || (v13 & 0xFFF) != 0 )
    {
      v13 += 16LL;
      v29 = 1;
      AnsiString = v13;
    }
    Pool2 = (__int64)ExAllocatePool2(v28, v13, 'dldR');
    if ( !Pool2 )
    {
      goto LABEL_19;
    }
    _InterlockedIncrement64((volatile signed __int64 *)v12 + 16);
    NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
    if ( v29 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
    {
      if ( !NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
              (__int64)v12,
              (unsigned __int64 *)Pool2,
              v33,
              BackTrace) )
      {
        goto LABEL_43;
      }
      Pool2 += 16LL;
      goto LABEL_10;
    }
    if ( !NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
            (__int64)v12,
            Pool2,
            v33,
            BackTrace) )
    {
LABEL_43:
      _InterlockedIncrement64((volatile signed __int64 *)v12 + 17);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      goto LABEL_19;
    }
LABEL_11:
    v16 = ZwQuerySystemInformation(SystemModuleInformation, (PVOID)Pool2, ReturnLength, &ReturnLength);
    if ( v16 != STATUS_INFO_LENGTH_MISMATCH )
    {
      break;
    }
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
  }
  if ( v16 >= 0 )
  {
    v17 = 0;
    if ( *(_DWORD *)Pool2 )
    {
      while ( 1 )
      {
        v18 = 296LL * v17;
        if ( !strnicmp(
                (const char *)(Pool2 + v18 + *(unsigned __int16 *)(v18 + Pool2 + 46) + 48LL),
                AnsiString_8.Buffer,
                AnsiString_8.Length) )
        {
          break;
        }
        if ( ++v17 >= *(_DWORD *)Pool2 )
        {
          goto LABEL_18;
        }
      }
      v19 = *(char **)(v18 + Pool2 + 24);
      Size[0] = 0;
      v20 = RtlImageDirectoryEntryToData(v19, 1u, 0, Size);
      *(_QWORD *)(SGDGetUserSessionState(v21) + 72) = v20;
      v22 = &v19[RtlImageNtHeader(v19)->OptionalHeader.AddressOfEntryPoint];
      *(_QWORD *)(SGDGetUserSessionState(v23) + 48) = v19;
      *(_QWORD *)(SGDGetUserSessionState(v24) + 56) = 0LL;
      v8 = 1;
      *(_QWORD *)(SGDGetUserSessionState(v25) + 64) = v22;
    }
  }
LABEL_18:
  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
LABEL_19:
  RtlFreeAnsiString(&AnsiString_8);
  if ( v8 == 1 )
  {
    return SGDGetUserSessionState(v7) + 32;
  }
  return 0LL;
}
