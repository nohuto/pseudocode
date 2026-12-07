/*
 * XREFs of AllocateWindowManagerSid
 * Callers:
 *     CheckDwmProcessSecurityIdentifier
 *     UserAllocDefaultCompositionSecurityDescriptor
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
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64_&_
 */

__int64 __fastcall AllocateWindowManagerSid(__int64 *a1)
{
  ULONG v2; // eax
  NSInstrumentation::CLeakTrackingAllocator *v3; // rbx
  SIZE_T v4; // rdi
  int v5; // eax
  __int64 Pool2; // rdi
  NTSTATUS v7; // esi
  __int64 v8; // rcx
  ULONG v9; // ebx
  _QWORD *v11; // rax
  char v12; // si
  ULONG Tag[2]; // [rsp+28h] [rbp-99h] BYREF
  __int64 v14; // [rsp+30h] [rbp-91h] BYREF
  SIZE_T v15[2]; // [rsp+38h] [rbp-89h] BYREF
  __m128i BackTrace[10]; // [rsp+48h] [rbp-79h] BYREF
  unsigned __int64 IdentifierAuthority[2]; // [rsp+E8h] [rbp+27h] BYREF

  *a1 = 0LL;
  v2 = RtlLengthRequiredSid(3u);
  v3 = gpLeakTrackingAllocator;
  v4 = v2;
  Tag[0] = 1702064981;
  v14 = 260LL;
  v5 = *(_DWORD *)gpLeakTrackingAllocator;
  v15[0] = v4;
  if ( !v5 )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned int)v4, 'essU');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v3 + 14);
    }
LABEL_4:
    if ( Pool2 )
    {
      goto LABEL_5;
    }
    return (unsigned int)-1073741801;
  }
  if ( v5 == 1 )
  {
    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x65737355u)
      || v4 + 16 < v4 )
    {
      return (unsigned int)-1073741801;
    }
    v11 = ExAllocatePool2((POOL_FLAGS)(v14 & 0xFFFFFFFFFFFFFFFCuLL | 1), v4 + 16, Tag[0]);
    Pool2 = (__int64)v11;
    if ( !v11
      || (_InterlockedIncrement64((volatile signed __int64 *)v3 + 14),
          *v11 = 1702064981LL,
          Pool2 = (__int64)(v11 + 2),
          v11 == (_QWORD *)-16LL) )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *((NSInstrumentation::CPointerHashTable **)v3 + 1),
        0x65737355uLL);
    }
    goto LABEL_4;
  }
  if ( v5 != 2 )
  {
    return (unsigned int)-1073741801;
  }
  IdentifierAuthority[0] = 0LL;
  if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
          gpLeakTrackingAllocator,
          1702064981,
          IdentifierAuthority) )
  {
    IdentifierAuthority[0] = (unsigned __int64)&v14;
    IdentifierAuthority[1] = (unsigned __int64)Tag;
    Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64___(
                       (__int64)v3,
                       (__int64)IdentifierAuthority,
                       v15);
    goto LABEL_4;
  }
  v12 = 0;
  if ( v4 < 0x1000 || (v4 & 0xFFF) != 0 )
  {
    v4 += 16LL;
    v12 = 1;
    v15[0] = v4;
  }
  Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_SESSION|POOL_FLAG_PAGED, v4, 'essU');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  _InterlockedIncrement64((volatile signed __int64 *)v3 + 16);
  NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
  if ( v12 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
  {
    if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
           (__int64)v3,
           (unsigned __int64 *)Pool2,
           IdentifierAuthority[0],
           BackTrace) )
    {
      Pool2 += 16LL;
      goto LABEL_4;
    }
LABEL_26:
    _InterlockedIncrement64((volatile signed __int64 *)v3 + 17);
    _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
    return (unsigned int)-1073741801;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
          (__int64)v3,
          Pool2,
          IdentifierAuthority[0],
          BackTrace) )
  {
    goto LABEL_26;
  }
LABEL_5:
  LODWORD(IdentifierAuthority[0]) = 0;
  WORD2(IdentifierAuthority[0]) = 1280;
  v7 = RtlInitializeSid((PSID)Pool2, (PSID_IDENTIFIER_AUTHORITY)IdentifierAuthority, 3u);
  if ( v7 < 0 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
  }
  else
  {
    *RtlSubAuthoritySid((PSID)Pool2, 0) = 90;
    *RtlSubAuthoritySid((PSID)Pool2, 1u) = 0;
    v9 = *(_DWORD *)SGDGetUserSessionState(v8);
    *RtlSubAuthoritySid((PSID)Pool2, 2u) = v9;
    *a1 = Pool2;
  }
  return (unsigned int)v7;
}
