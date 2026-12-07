/*
 * XREFs of InitCreateUserSubsystem
 * Callers:
 *     Win32UserInitialize
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64_&_
 *     OpenCacheKeyEx
 *     wcschr
 *     wcsstr
 *     WPP_RECORDER_AND_TRACE_SF_
 */

unsigned __int16 *__fastcall InitCreateUserSubsystem(__int64 a1, unsigned __int64 a2)
{
  NSInstrumentation::CLeakTrackingAllocator *v2; // rcx
  unsigned int v3; // esi
  unsigned __int16 *result; // rax
  unsigned __int16 *v5; // r14
  HANDLE v6; // r15
  NSInstrumentation::CLeakTrackingAllocator *v7; // rdi
  int v8; // eax
  __int64 Pool2; // rbx
  NTSTATUS v10; // eax
  __int64 v11; // rdi
  int v12; // edi
  wchar_t *v13; // rax
  wchar_t *v14; // rax
  wchar_t *v15; // rbx
  ULONG v16; // eax
  wchar_t *v17; // rax
  _QWORD *v18; // rax
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING String; // [rsp+48h] [rbp-B8h] BYREF
  SIZE_T v21; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v22[2]; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  __m128i BackTrace[14]; // [rsp+80h] [rbp-80h] BYREF
  ULONG Length; // [rsp+170h] [rbp+70h] BYREF
  int v26; // [rsp+178h] [rbp+78h] BYREF
  ULONG Tag; // [rsp+180h] [rbp+80h] BYREF
  unsigned __int64 v28; // [rsp+188h] [rbp+88h] BYREF

  String = 0LL;
  v2 = (NSInstrumentation::CLeakTrackingAllocator *)WPP_GLOBAL_Control;
  v3 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    LOBYTE(a2) = 0;
  }
  if ( (_BYTE)a2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      a2,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      0xEu,
      0x14u,
      (GUID *)&WPP_169ed334ae81372bb981068a10849f93_Traceguids);
  }
  result = (unsigned __int16 *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                 v2,
                                 a2,
                                 0x500uLL,
                                 0x78747355u);
  v5 = result;
  if ( !result )
  {
    return result;
  }
  Length = 0;
  v26 = gdwPolicyFlags;
  DestinationString = 0LL;
  v6 = OpenCacheKeyEx(0LL, 10LL, 131097LL, &v26);
  if ( !v6 )
  {
LABEL_19:
    if ( RtlStringCchCopyW(v5, 0x25FuLL, (size_t *)L"SharedSection=,3072") >= 0 )
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( v5[v11] );
      v12 = v11 + 1;
      goto LABEL_23;
    }
    goto LABEL_57;
  }
  v21 = 1226LL;
  while ( 1 )
  {
    v7 = gpLeakTrackingAllocator;
    Length = 1226;
    Tag = 1919972181;
    v19 = 260LL;
    v8 = *(_DWORD *)gpLeakTrackingAllocator;
    if ( !*(_DWORD *)gpLeakTrackingAllocator )
    {
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x4CAuLL, 'rpsU');
      if ( Pool2 )
      {
        _InterlockedAdd64((volatile signed __int64 *)v7 + 14, 1uLL);
      }
LABEL_13:
      if ( !Pool2 )
      {
        goto LABEL_18;
      }
      goto LABEL_14;
    }
    if ( v8 == 1 )
    {
      if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x72707355u) )
      {
        goto LABEL_18;
      }
      v18 = ExAllocatePool2((POOL_FLAGS)(v19 & 0xFFFFFFFFFFFFFFFCuLL | 1), 0x4DAuLL, Tag);
      Pool2 = (__int64)v18;
      if ( !v18
        || (_InterlockedAdd64((volatile signed __int64 *)v7 + 14, 1uLL),
            *v18 = 1919972181LL,
            Pool2 = (__int64)(v18 + 2),
            v18 == (_QWORD *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)v7 + 1),
          0x72707355uLL);
      }
      goto LABEL_13;
    }
    if ( v8 != 2 )
    {
      goto LABEL_18;
    }
    v28 = 0LL;
    if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1919972181, &v28) )
    {
      v22[0] = &v19;
      v22[1] = &Tag;
      Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64___(
                         (__int64)v7,
                         (__int64)v22,
                         &v21);
      goto LABEL_13;
    }
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x4DAuLL, 'rpsU');
    if ( !Pool2 )
    {
      goto LABEL_18;
    }
    _InterlockedAdd64((volatile signed __int64 *)v7 + 16, 1uLL);
    NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
    if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
    {
      if ( !NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
              (__int64)v7,
              (unsigned __int64 *)Pool2,
              v28,
              BackTrace) )
      {
LABEL_52:
        _InterlockedAdd64((volatile signed __int64 *)v7 + 17, 1uLL);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
        goto LABEL_18;
      }
      Pool2 += 16LL;
      goto LABEL_13;
    }
    if ( !NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
            (__int64)v7,
            Pool2,
            v28,
            BackTrace) )
    {
      goto LABEL_52;
    }
LABEL_14:
    RtlInitUnicodeString(&DestinationString, L"Windows");
    v10 = ZwQueryValueKey(v6, &DestinationString, KeyValuePartialInformation, (PVOID)Pool2, Length, &Length);
    if ( v10 == STATUS_BUFFER_OVERFLOW || v10 >= 0 )
    {
      break;
    }
    if ( !v26 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
LABEL_18:
      ZwClose(v6);
      goto LABEL_19;
    }
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
    ZwClose(v6);
    v6 = OpenCacheKeyEx(0LL, 10LL, 131097LL, &v26);
    if ( !v6 )
    {
      goto LABEL_19;
    }
  }
  v12 = 607;
  if ( *(_DWORD *)(Pool2 + 8) >> 1 < 0x25Fu )
  {
    v12 = *(_DWORD *)(Pool2 + 8) >> 1;
  }
  if ( *(_DWORD *)(Pool2 + 8) < 2u )
  {
    *v5 = 0;
  }
  else
  {
    *(_WORD *)(Pool2 + 2LL * (unsigned int)(v12 - 1) + 12) = 0;
    RtlStringCchCopyW(v5, 0x25FuLL, (size_t *)(Pool2 + 12));
  }
  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
  ZwClose(v6);
LABEL_23:
  if ( !v12 )
  {
LABEL_57:
    v3 = 0;
    goto LABEL_31;
  }
  gdwDesktopSectionSize = 512;
  gdwNOIOSectionSize = 128;
  v13 = wcsstr(v5, L"SharedSection");
  if ( v13 )
  {
    v13[32] = 0;
    v14 = wcschr(v13, 0x2Cu);
    v15 = v14;
    if ( v14 )
    {
      RtlInitUnicodeString(&String, v14 + 1);
      RtlUnicodeStringToInteger(&String, 0, &gdwDesktopSectionSize);
      v16 = gdwDesktopSectionSize;
      if ( gdwDesktopSectionSize < 0x200 )
      {
        v16 = 512;
        gdwDesktopSectionSize = 512;
      }
      gdwNOIOSectionSize = v16;
      v17 = wcschr(v15 + 1, 0x2Cu);
      if ( v17 )
      {
        RtlInitUnicodeString(&String, v17 + 1);
        RtlUnicodeStringToInteger(&String, 0, &gdwNOIOSectionSize);
        if ( gdwNOIOSectionSize < 0x80 )
        {
          gdwNOIOSectionSize = 128;
        }
      }
    }
  }
LABEL_31:
  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v5);
  return (unsigned __int16 *)v3;
}
