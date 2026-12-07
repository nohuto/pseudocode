/*
 * XREFs of NtHWCursorUpdatePointer
 * Callers:
 *     <none>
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
 *     _guard_dispatch_icall_nop
 *     memmove
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall NtHWCursorUpdatePointer(ULONG64 a1, ULONG64 a2)
{
  ULONG64 v3; // rbx
  __int64 v4; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // ebx
  bool v9; // sf
  ULONG64 v10; // rcx
  unsigned int v11; // r12d
  unsigned int v12; // eax
  size_t v13; // rsi
  NSInstrumentation::CLeakTrackingAllocator *v14; // rbx
  int v15; // eax
  __int64 Pool2; // rdi
  _QWORD *v17; // rax
  char *v18; // r10
  size_t v19; // r11
  char v20; // r14
  unsigned int v21; // edi
  const void *v22; // rdx
  ULONG64 v23; // r14
  char *v24; // r15
  int i; // esi
  const void *v26; // rdx
  int v27; // eax
  __int64 DxgkWin32kInterface; // rax
  ULONG Tag; // [rsp+30h] [rbp-178h] BYREF
  void *v30; // [rsp+38h] [rbp-170h] BYREF
  __int128 v31; // [rsp+40h] [rbp-168h]
  ULONG64 v32; // [rsp+50h] [rbp-158h]
  int v33; // [rsp+58h] [rbp-150h]
  unsigned __int64 v34[2]; // [rsp+60h] [rbp-148h] BYREF
  __int64 v35; // [rsp+70h] [rbp-138h] BYREF
  int v36; // [rsp+78h] [rbp-130h] BYREF
  __int64 v37; // [rsp+7Ch] [rbp-12Ch]
  unsigned int v38; // [rsp+84h] [rbp-124h]
  int v39; // [rsp+88h] [rbp-120h]
  int v40; // [rsp+8Ch] [rbp-11Ch]
  __int64 v41; // [rsp+90h] [rbp-118h]
  int v42; // [rsp+98h] [rbp-110h]
  int v43; // [rsp+9Ch] [rbp-10Ch]
  ULONG64 v44; // [rsp+A0h] [rbp-108h]
  char *v45; // [rsp+A8h] [rbp-100h]
  __m128i BackTrace[10]; // [rsp+B0h] [rbp-F8h] BYREF
  __int128 v47; // [rsp+150h] [rbp-58h] BYREF
  __int64 v48; // [rsp+160h] [rbp-48h]
  _QWORD v49[2]; // [rsp+168h] [rbp-40h] BYREF

  v3 = a1;
  PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal(a1);
  if ( !v3 )
  {
    UserSessionSwitchLeaveCrit(v4);
    return 3221225485LL;
  }
  v47 = 0LL;
  v48 = 0LL;
  if ( v3 >= MmUserProbeAddress )
  {
    v3 = MmUserProbeAddress;
  }
  v47 = *(_OWORD *)v3;
  v48 = *(_QWORD *)(v3 + 16);
  v49[0] = *((_QWORD *)&v47 + 1);
  v49[1] = v48 & 0x1FFFFFFFFLL;
  if ( a2 )
  {
    v10 = MmUserProbeAddress;
    if ( a2 >= MmUserProbeAddress )
    {
      a2 = MmUserProbeAddress;
    }
    v31 = *(_OWORD *)a2;
    v32 = *(_QWORD *)(a2 + 16);
    if ( (unsigned int)(v31 - 1) > 1
      || !v32
      || HIDWORD(v31) > 0x1000
      || (v10 = DWORD1(v31), DWORD1(v31) > HIDWORD(v31) >> 2)
      || DWORD2(v31) > 0x400 )
    {
      v21 = -1073741811;
      goto LABEL_59;
    }
    v11 = 4 * DWORD1(v31);
    v12 = DWORD2(v31) * 4 * DWORD1(v31);
    v13 = v12;
    if ( v12 )
    {
      Tag = 1886221383;
      v35 = 260LL;
      v14 = gpLeakTrackingAllocator;
      v30 = (void *)v12;
      v15 = *(_DWORD *)gpLeakTrackingAllocator;
      if ( !*(_DWORD *)gpLeakTrackingAllocator )
      {
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned int)v13, 'pmtG');
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v14 + 14);
        }
        goto LABEL_41;
      }
      if ( v15 == 1 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x706D7447u)
          && v13 + 16 >= v13 )
        {
          v17 = ExAllocatePool2((POOL_FLAGS)(v35 & 0xFFFFFFFFFFFFFFFDuLL), v13 + 16, Tag);
          Pool2 = (__int64)v17;
          if ( !v17
            || (_InterlockedIncrement64((volatile signed __int64 *)v14 + 14),
                *v17 = 1886221383LL,
                Pool2 = (__int64)(v17 + 2),
                v17 == (_QWORD *)-16LL) )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *((NSInstrumentation::CPointerHashTable **)v14 + 1),
              0x706D7447uLL);
          }
          goto LABEL_41;
        }
        goto LABEL_40;
      }
      if ( v15 == 2 )
      {
        v34[0] = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1886221383, v34) )
        {
          v34[0] = (unsigned __int64)&v35;
          v34[1] = (unsigned __int64)&Tag;
          Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                             (__int64)v14,
                             (__int64)v34,
                             (SIZE_T *)&v30);
LABEL_41:
          v30 = (void *)Pool2;
          if ( Pool2 )
          {
            if ( v11 == HIDWORD(v31) )
            {
              v22 = (const void *)v32;
              if ( v32 >= MmUserProbeAddress )
              {
                v22 = (const void *)MmUserProbeAddress;
              }
              memmove((void *)Pool2, v22, v13);
            }
            else
            {
              v23 = v32;
              v44 = v32;
              v24 = (char *)Pool2;
              v45 = (char *)Pool2;
              for ( i = DWORD2(v31); ; --i )
              {
                v33 = i;
                if ( !i )
                {
                  break;
                }
                v26 = (const void *)v23;
                if ( v23 >= MmUserProbeAddress )
                {
                  v26 = (const void *)MmUserProbeAddress;
                }
                memmove(v24, v26, v11);
                v23 += HIDWORD(v31);
                v44 = v23;
                v24 += v11;
                v45 = v24;
              }
            }
            v40 = 0;
            if ( (_DWORD)v31 == 1 )
            {
              v36 = 2;
            }
            else
            {
              v27 = 0;
              v10 = 4LL;
              if ( (_DWORD)v31 == 2 )
              {
                v27 = 4;
              }
              v36 = v27;
            }
            v37 = *(_QWORD *)((char *)&v31 + 4);
            v38 = v11;
            v39 = DWORD2(v47);
            v41 = Pool2;
            v42 = 0;
            v43 = 0;
            DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v10);
            v8 = (*(__int64 (__fastcall **)(__int128 *, _QWORD *, int *, _QWORD))(DxgkWin32kInterface + 648))(
                   &v47,
                   v49,
                   &v36,
                   0LL);
            NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
            v9 = v8 < 0;
            goto LABEL_7;
          }
          v21 = -1073741823;
LABEL_59:
          UserSessionSwitchLeaveCrit(v10);
          return v21;
        }
        v20 = 0;
        if ( v13 < v19 || (v13 & 0xFFF) != 0 )
        {
          v20 = 1;
          v18 += 16;
          v30 = v18;
        }
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (SIZE_T)v18, 'pmtG');
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v14 + 16);
          NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
          if ( v20 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                   (__int64)v14,
                   (unsigned __int64 *)Pool2,
                   v34[0],
                   BackTrace) )
            {
              Pool2 += 16LL;
              goto LABEL_41;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                      (__int64)v14,
                      Pool2,
                      v34[0],
                      BackTrace) )
          {
            goto LABEL_41;
          }
          _InterlockedIncrement64((volatile signed __int64 *)v14 + 17);
          _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
        }
      }
    }
LABEL_40:
    Pool2 = 0LL;
    goto LABEL_41;
  }
  v6 = DxDdGetDxgkWin32kInterface(MmUserProbeAddress);
  v8 = (*(__int64 (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v6 + 640))(&v47, v49, 0LL);
  v9 = v8 < 0;
LABEL_7:
  if ( v9 )
  {
    v8 = -1073741823;
  }
  UserSessionSwitchLeaveCrit(v7);
  return (unsigned int)v8;
}
