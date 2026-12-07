/*
 * XREFs of InitScancodeMap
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
 *     FastGetProfileValue
 *     memmove
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     OpenCacheKeyEx
 *     RtlLoadStringOrError
 */

void __fastcall InitScancodeMap(__int64 a1)
{
  __int64 v1; // rcx
  const WCHAR *v2; // rdi
  HANDLE i; // rax
  __int64 v4; // rcx
  void *v5; // rbx
  NTSTATUS v6; // eax
  ULONG v7; // esi
  __int64 v8; // rcx
  const WCHAR *v9; // rdi
  HANDLE v10; // rbx
  NTSTATUS v11; // eax
  ULONG v12; // esi
  char *v13; // rdx
  __int64 v14; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v15; // rdi
  SIZE_T v16; // rbx
  int v17; // eax
  __int64 Pool2; // rbx
  _QWORD *v19; // rax
  char v20; // r14
  __int64 v21; // rcx
  char *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v25; // rdi
  SIZE_T v26; // rbx
  int v27; // eax
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rbx
  _QWORD *v29; // rax
  POOL_FLAGS v30; // r10
  char v31; // r14
  __int64 v32; // rcx
  __int64 v33; // rcx
  ULONG Length; // [rsp+48h] [rbp-C0h] BYREF
  ULONG ResultLength; // [rsp+4Ch] [rbp-BCh] BYREF
  int v36; // [rsp+50h] [rbp-B8h] BYREF
  int v37; // [rsp+54h] [rbp-B4h] BYREF
  ULONG Tag; // [rsp+58h] [rbp-B0h] BYREF
  ULONG v39[2]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v40; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v41; // [rsp+70h] [rbp-98h] BYREF
  __int64 v42; // [rsp+78h] [rbp-90h] BYREF
  SIZE_T v43; // [rsp+80h] [rbp-88h] BYREF
  __int64 v44; // [rsp+88h] [rbp-80h] BYREF
  SIZE_T v45; // [rsp+90h] [rbp-78h] BYREF
  __int64 *v46; // [rsp+98h] [rbp-70h] BYREF
  ULONG *p_Tag; // [rsp+A0h] [rbp-68h]
  UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-60h] BYREF
  UNICODE_STRING ValueName; // [rsp+B8h] [rbp-50h] BYREF
  __m128i BackTrace[10]; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v51[10]; // [rsp+168h] [rbp+60h] BYREF
  __int128 KeyValueInformation; // [rsp+208h] [rbp+100h] BYREF
  size_t Size[2]; // [rsp+218h] [rbp+110h] BYREF
  _WORD v54[40]; // [rsp+228h] [rbp+120h] BYREF
  _WORD v55[40]; // [rsp+278h] [rbp+170h] BYREF

  if ( *(_QWORD *)(SGDGetUserSessionState(a1) + 12640) )
  {
    v13 = *(char **)(SGDGetUserSessionState(v1) + 12640);
    if ( v13 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v13);
    }
    *(_QWORD *)(SGDGetUserSessionState(v14) + 12640) = 0LL;
  }
  v36 = gdwPolicyFlags;
  v2 = L"Scancode Map";
  DestinationString = 0LL;
  KeyValueInformation = 0LL;
  if ( ((unsigned __int64)L"Scancode Map" & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    v54[0] = 0;
    RtlLoadStringOrError((unsigned __int16)L"Scancode Map", v54, 40, 0);
    v2 = v54;
  }
  for ( i = OpenCacheKeyEx(0LL, 8LL, 131097LL, &v36); ; i = OpenCacheKeyEx(0LL, 8LL, 131097LL, &v36) )
  {
    v5 = i;
    if ( !i )
    {
      goto LABEL_13;
    }
    Length = 16;
    RtlInitUnicodeString(&DestinationString, v2);
    v6 = ZwQueryValueKey(v5, &DestinationString, KeyValuePartialInformation, &KeyValueInformation, Length, &Length);
    if ( v6 >= 0 )
    {
      Length = DWORD2(KeyValueInformation);
      memmove(0LL, (char *)&KeyValueInformation + 12, DWORD2(KeyValueInformation));
      ZwClose(v5);
      v7 = Length;
      goto LABEL_12;
    }
    if ( v6 == STATUS_BUFFER_OVERFLOW )
    {
      break;
    }
    if ( !v36 )
    {
      if ( v5 )
      {
        ZwClose(v5);
      }
      goto LABEL_13;
    }
    ZwClose(v5);
  }
  ZwClose(v5);
  v7 = DWORD2(KeyValueInformation);
LABEL_12:
  if ( v7 - 13 > 0xFFF1 )
  {
    goto LABEL_13;
  }
  v15 = gpLeakTrackingAllocator;
  v16 = v7 + 8LL;
  Tag = 1835234133;
  v42 = 260LL;
  v17 = *(_DWORD *)gpLeakTrackingAllocator;
  v43 = v16;
  switch ( v17 )
  {
    case 0:
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, v7 + 8LL, 'mcsU');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v15 + 14);
      }
      goto LABEL_49;
    case 1:
      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x6D637355u)
        && (unsigned __int64)v7 + 24 >= (unsigned __int64)v7 + 8 )
      {
        v19 = ExAllocatePool2((POOL_FLAGS)(v42 & 0xFFFFFFFFFFFFFFFDuLL), v7 + 24LL, Tag);
        Pool2 = (__int64)v19;
        if ( !v19
          || (_InterlockedIncrement64((volatile signed __int64 *)v15 + 14),
              *v19 = 1835234133LL,
              Pool2 = (__int64)(v19 + 2),
              v19 == (_QWORD *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *((NSInstrumentation::CPointerHashTable **)v15 + 1),
            0x6D637355uLL);
        }
LABEL_49:
        if ( !Pool2 )
        {
          break;
        }
        goto LABEL_52;
      }
      break;
    case 2:
      v40 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1835234133, &v40) )
      {
        v46 = &v42;
        p_Tag = &Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v15,
                           (__int64)&v46,
                           &v43);
        goto LABEL_49;
      }
      v20 = 0;
      if ( v16 < 0x1000 || (v16 & 0xFFF) != 0 )
      {
        v16 = v7 + 24LL;
        v20 = 1;
        v43 = v16;
      }
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, v16, 'mcsU');
      if ( !Pool2 )
      {
        break;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v15 + 16);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
      if ( v20 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
               (__int64)v15,
               (unsigned __int64 *)Pool2,
               v40,
               BackTrace) )
        {
          Pool2 += 16LL;
          goto LABEL_49;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                  (__int64)v15,
                  Pool2,
                  v40,
                  BackTrace) )
      {
LABEL_52:
        FastGetProfileValue(0LL, 8u, L"Scancode Map", 0LL, (void *)Pool2, v7, 0);
        *(_QWORD *)(SGDGetUserSessionState(v21) + 12640) = Pool2;
        break;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v15 + 17);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      break;
    default:
      break;
  }
LABEL_13:
  if ( *(_QWORD *)(SGDGetUserSessionState(v4) + 12648) )
  {
    v22 = *(char **)(SGDGetUserSessionState(v8) + 12648);
    if ( v22 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v22);
    }
    *(_QWORD *)(SGDGetUserSessionState(v23) + 12648) = 0LL;
    *(_DWORD *)(SGDGetUserSessionState(v24) + 12656) = 0;
  }
  v37 = gdwPolicyFlags;
  v9 = L"Scancode Map Ex";
  ValueName = 0LL;
  *(_OWORD *)Size = 0LL;
  if ( ((unsigned __int64)L"Scancode Map Ex" & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    v55[0] = 0;
    RtlLoadStringOrError((unsigned __int16)L"Scancode Map Ex", v55, 40, 0);
    v9 = v55;
  }
  while ( 1 )
  {
    v10 = OpenCacheKeyEx(0LL, 8LL, 131097LL, &v37);
    if ( !v10 )
    {
      return;
    }
    ResultLength = 16;
    RtlInitUnicodeString(&ValueName, v9);
    v11 = ZwQueryValueKey(v10, &ValueName, KeyValuePartialInformation, Size, ResultLength, &ResultLength);
    if ( v11 >= 0 )
    {
      ResultLength = Size[1];
      memmove(0LL, (char *)&Size[1] + 4, LODWORD(Size[1]));
      ZwClose(v10);
      v12 = ResultLength;
      goto LABEL_22;
    }
    if ( v11 == STATUS_BUFFER_OVERFLOW )
    {
      break;
    }
    if ( !v37 )
    {
      ZwClose(v10);
      return;
    }
    ZwClose(v10);
  }
  ZwClose(v10);
  v12 = Size[1];
LABEL_22:
  if ( v12 >= 0x10 && (v12 & 0xF) == 0 )
  {
    v25 = gpLeakTrackingAllocator;
    v26 = v12;
    v39[0] = 1835234133;
    v44 = 260LL;
    v27 = *(_DWORD *)gpLeakTrackingAllocator;
    v45 = v12;
    switch ( v27 )
    {
      case 0:
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                    POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                                    v12,
                                                                                                    'mcsU');
        if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v25 + 14);
        }
        goto LABEL_80;
      case 1:
        if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x6D637355u)
          && (unsigned __int64)v12 + 16 >= v12 )
        {
          v29 = ExAllocatePool2((POOL_FLAGS)(v44 & 0xFFFFFFFFFFFFFFFDuLL), v12 + 16LL, v39[0]);
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)v29;
          if ( !v29
            || (_InterlockedIncrement64((volatile signed __int64 *)v25 + 14),
                *v29 = 1835234133LL,
                UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(v29 + 2),
                v29 == (_QWORD *)-16LL) )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *((NSInstrumentation::CPointerHashTable **)v25 + 1),
              0x6D637355uLL);
          }
LABEL_80:
          if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
          {
            return;
          }
          goto LABEL_83;
        }
        break;
      case 2:
        v41 = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1835234133, &v41) )
        {
          v46 = &v44;
          p_Tag = v39;
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___((__int64)v25, (__int64)&v46, &v45);
          goto LABEL_80;
        }
        v31 = 0;
        if ( v12 < 0x1000uLL || (v12 & 0xFFF) != 0 )
        {
          v26 = v12 + 16LL;
          v31 = 1;
          v45 = v26;
        }
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                    v30,
                                                                                                    v26,
                                                                                                    'mcsU');
        if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v25 + 16);
          NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v51);
          if ( v31
            && (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
             + 16 < 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                   (__int64)v25,
                   (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                   v41,
                   v51) )
            {
              UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
              goto LABEL_80;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                      (__int64)v25,
                      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                      v41,
                      v51) )
          {
LABEL_83:
            FastGetProfileValue(
              0LL,
              8u,
              L"Scancode Map Ex",
              0LL,
              (void *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
              v12,
              0);
            *(_QWORD *)(SGDGetUserSessionState(v32) + 12648) = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
            *(_DWORD *)(SGDGetUserSessionState(v33) + 12656) = v12 >> 4;
            return;
          }
          _InterlockedIncrement64((volatile signed __int64 *)v25 + 17);
          _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
        }
        break;
      default:
        return;
    }
  }
}
