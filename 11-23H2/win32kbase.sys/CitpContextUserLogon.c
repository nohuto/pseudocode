/*
 * XREFs of ?CitpContextUserLogon@@YAJPEAU_CIT_IMPACT_CONTEXT@@PEBU_LUID@@@Z
 * Callers:
 *     CitProcessCallout
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?CitpCleanupGlobalImpactContext@@YAXPEAPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpLogFailureWorker@@YAXJPEBDI@Z
 *     ?CitpParametersCompute@@YAXPEAU_CIT_PARAMETERS@@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     __security_check_cookie
 *     memmove
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

__int64 __fastcall CitpContextUserLogon(struct _CIT_IMPACT_CONTEXT *a1, const struct _LUID *a2, __int64 a3)
{
  _KPROCESS *CurrentProcess; // rax
  PACCESS_TOKEN v5; // rax
  const char *v6; // rdx
  void *v7; // r14
  NTSTATUS InformationToken; // eax
  unsigned int v9; // ebx
  PSID v10; // r13
  ULONG v11; // eax
  NSInstrumentation::CLeakTrackingAllocator *v12; // rdi
  SIZE_T v13; // r10
  size_t v14; // rsi
  int v15; // eax
  __int64 Pool2; // rbx
  struct _CIT_IMPACT_CONTEXT *v17; // rcx
  struct _LUID v18; // rax
  __int64 v20; // rcx
  _QWORD *v21; // rax
  ULONG v22; // edx
  SIZE_T v23; // r10
  POOL_FLAGS v24; // r11
  char v25; // r15
  ULONG Tag; // [rsp+38h] [rbp-D0h] BYREF
  ULONG ReturnLength[2]; // [rsp+40h] [rbp-C8h] BYREF
  _LUID AuthenticationId; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE TokenHandle; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v30[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+68h] [rbp-A0h] BYREF
  SIZE_T v32; // [rsp+70h] [rbp-98h] BYREF
  struct _CIT_IMPACT_CONTEXT *v33; // [rsp+78h] [rbp-90h] BYREF
  __m128i BackTrace[10]; // [rsp+88h] [rbp-80h] BYREF
  PSID TokenInformation[12]; // [rsp+128h] [rbp+20h] BYREF

  TokenHandle = 0LL;
  AuthenticationId = 0LL;
  v33 = a1;
  CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(a1, a2, a3);
  v5 = PsReferencePrimaryToken(CurrentProcess);
  v7 = v5;
  if ( !v5 )
  {
    v9 = -1073741700;
LABEL_21:
    v20 = v9;
LABEL_23:
    CitpLogFailureWorker(v20, v6);
    goto LABEL_13;
  }
  InformationToken = SeQueryAuthenticationIdToken(v5, &AuthenticationId);
  v9 = InformationToken;
  if ( InformationToken < 0 )
  {
    goto LABEL_22;
  }
  if ( AuthenticationId.LowPart == a2->LowPart && AuthenticationId.HighPart == a2->HighPart )
  {
    CitpParametersCompute((struct _CIT_PARAMETERS *)&xmmword_1C028BD04);
    if ( *((_BYTE *)&qword_1C028BD14 + 4) )
    {
      InformationToken = ZwOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, 0x200u, &TokenHandle);
      v9 = InformationToken;
      if ( InformationToken >= 0 )
      {
        ReturnLength[0] = 0;
        InformationToken = ZwQueryInformationToken(TokenHandle, TokenUser, TokenInformation, 0x58u, ReturnLength);
        v9 = InformationToken;
        if ( InformationToken >= 0 )
        {
          v10 = TokenInformation[0];
          v11 = RtlLengthSid(TokenInformation[0]);
          v12 = gpLeakTrackingAllocator;
          v13 = v11;
          v14 = v11;
          Tag = 1231254357;
          v15 = *(_DWORD *)gpLeakTrackingAllocator;
          v31 = 260LL;
          v32 = v13;
          switch ( v15 )
          {
            case 0:
              Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned int)v13, 'IcsU');
              if ( Pool2 )
              {
                _InterlockedIncrement64((volatile signed __int64 *)v12 + 14);
              }
              goto LABEL_11;
            case 1:
              if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
                     gpLeakTrackingAllocator,
                     0x49637355u)
                && v14 + 16 >= v14 )
              {
                v21 = ExAllocatePool2((POOL_FLAGS)(v31 & 0xFFFFFFFFFFFFFFFDuLL), v14 + 16, Tag);
                Pool2 = (__int64)v21;
                if ( !v21
                  || (_InterlockedIncrement64((volatile signed __int64 *)v12 + 14),
                      *v21 = 1231254357LL,
                      Pool2 = (__int64)(v21 + 2),
                      v21 == (_QWORD *)-16LL) )
                {
                  NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                    *((NSInstrumentation::CPointerHashTable **)v12 + 1),
                    0x49637355uLL);
                }
LABEL_11:
                if ( Pool2 )
                {
LABEL_12:
                  memmove((void *)Pool2, v10, v14);
                  v17 = v33;
                  v18 = *a2;
                  *((_QWORD *)v33 + 12) = Pool2;
                  v9 = 0;
                  *((struct _LUID *)v17 + 13) = v18;
                  goto LABEL_13;
                }
              }
              break;
            case 2:
              v30[0] = 0LL;
              if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1231254357, v30) )
              {
                v30[0] = (unsigned __int64)&v31;
                v30[1] = (unsigned __int64)&Tag;
                Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                   (__int64)v12,
                                   (__int64)v30,
                                   &v32);
                goto LABEL_11;
              }
              v25 = 0;
              if ( v14 < 0x1000 || (v14 & 0xFFF) != 0 )
              {
                v23 += 16LL;
                v25 = 1;
                v32 = v23;
              }
              Pool2 = (__int64)ExAllocatePool2(v24, v23, v22);
              if ( Pool2 )
              {
                _InterlockedIncrement64((volatile signed __int64 *)v12 + 16);
                NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
                if ( v25 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
                {
                  if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                         (__int64)v12,
                         (unsigned __int64 *)Pool2,
                         v30[0],
                         BackTrace) )
                  {
                    Pool2 += 16LL;
                    goto LABEL_11;
                  }
                }
                else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                            (__int64)v12,
                            Pool2,
                            v30[0],
                            BackTrace) )
                {
                  goto LABEL_12;
                }
                _InterlockedIncrement64((volatile signed __int64 *)v12 + 17);
                _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
              }
              break;
          }
          v9 = -1073741670;
          goto LABEL_21;
        }
      }
LABEL_22:
      v20 = (unsigned int)InformationToken;
      goto LABEL_23;
    }
    CitpCleanupGlobalImpactContext(&v33);
    v9 = -1073741637;
  }
  else
  {
    v9 = -1073741587;
  }
LABEL_13:
  if ( TokenHandle )
  {
    ZwClose(TokenHandle);
  }
  if ( v7 )
  {
    PsDereferencePrimaryToken(v7);
  }
  return v9;
}
