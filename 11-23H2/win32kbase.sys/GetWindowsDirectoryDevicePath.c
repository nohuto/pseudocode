/*
 * XREFs of GetWindowsDirectoryDevicePath
 * Callers:
 *     ?ConvertHandleAndVerifyLoc@@YAPEAXPEAX@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?GetSymbolicLink@@YAJPEAU_UNICODE_STRING@@PEBG@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     wcsrchr
 */

__int64 __fastcall GetWindowsDirectoryDevicePath(PUNICODE_STRING DestinationString)
{
  NSInstrumentation::CLeakTrackingAllocator *v1; // rbx
  int v3; // eax
  WCHAR *v4; // r14
  __int64 Pool2; // rsi
  NSInstrumentation::CLeakTrackingAllocator *v6; // rdi
  int v7; // eax
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rbx
  int SymbolicLink; // edi
  WCHAR *v10; // rdi
  wchar_t *v11; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  unsigned __int64 v15; // [rsp+20h] [rbp-E0h] BYREF
  wchar_t *Str[2]; // [rsp+28h] [rbp-D8h] BYREF
  UNICODE_STRING Destination; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v20; // [rsp+60h] [rbp-A0h] BYREF
  ULONG *p_Tag; // [rsp+68h] [rbp-98h]
  SIZE_T v22; // [rsp+70h] [rbp-90h] BYREF
  SIZE_T v23; // [rsp+78h] [rbp-88h] BYREF
  __m128i BackTrace[10]; // [rsp+80h] [rbp-80h] BYREF
  __m128i v25[13]; // [rsp+120h] [rbp+20h] BYREF
  ULONG Tag; // [rsp+208h] [rbp+108h] BYREF
  ULONG v27; // [rsp+210h] [rbp+110h] BYREF
  unsigned __int64 v28; // [rsp+218h] [rbp+118h] BYREF

  v1 = gpLeakTrackingAllocator;
  v22 = 520LL;
  v3 = *(_DWORD *)gpLeakTrackingAllocator;
  Tag = 1651209045;
  v4 = 0LL;
  v18 = 260LL;
  *(_OWORD *)Str = 0LL;
  Destination = 0LL;
  if ( !v3 )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x208uLL, 'bksU');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v1 + 14);
    }
    goto LABEL_4;
  }
  if ( v3 != 1 )
  {
    if ( v3 == 2 )
    {
      v28 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1651209045, &v28) )
      {
        v20 = &v18;
        p_Tag = &Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v1,
                           (__int64)&v20,
                           &v22);
        goto LABEL_4;
      }
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x218uLL, 'bksU');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v1 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v1,
                 (unsigned __int64 *)Pool2,
                 v28,
                 BackTrace) )
          {
            Pool2 += 16LL;
            goto LABEL_4;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v1,
                    Pool2,
                    v28,
                    BackTrace) )
        {
          goto LABEL_4;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v1 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
LABEL_34:
    Pool2 = 0LL;
    goto LABEL_4;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x626B7355u) )
  {
    goto LABEL_34;
  }
  v13 = ExAllocatePool2((POOL_FLAGS)(v18 & 0xFFFFFFFFFFFFFFFDuLL), 0x218uLL, Tag);
  Pool2 = (__int64)v13;
  if ( !v13
    || (_InterlockedIncrement64((volatile signed __int64 *)v1 + 14),
        *v13 = 1651209045LL,
        Pool2 = (__int64)(v13 + 2),
        v13 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v1 + 1),
      0x626B7355uLL);
  }
LABEL_4:
  v19 = 260LL;
  v6 = gpLeakTrackingAllocator;
  v27 = 1651209045;
  v23 = 520LL;
  v7 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( !*(_DWORD *)gpLeakTrackingAllocator )
  {
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                                0x208uLL,
                                                                                                'bksU');
    if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v6 + 14);
    }
    goto LABEL_7;
  }
  if ( v7 != 1 )
  {
    if ( v7 == 2 )
    {
      v15 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1651209045, &v15) )
      {
        v20 = &v19;
        p_Tag = &v27;
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                                                                                    (__int64)v6,
                                                                                                    (__int64)&v20,
                                                                                                    &v23);
        goto LABEL_7;
      }
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                  POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                                  0x218uLL,
                                                                                                  'bksU');
      if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v6 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v25);
        if ( (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
           + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v6,
                 (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                 v15,
                 v25) )
          {
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
            goto LABEL_7;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v6,
                    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                    v15,
                    v25) )
        {
          goto LABEL_7;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v6 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
      }
    }
LABEL_49:
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = 0LL;
    goto LABEL_7;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x626B7355u) )
  {
    goto LABEL_49;
  }
  v14 = ExAllocatePool2((POOL_FLAGS)(v19 & 0xFFFFFFFFFFFFFFFDuLL), 0x218uLL, v27);
  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)v14;
  if ( !v14
    || (_InterlockedIncrement64((volatile signed __int64 *)v6 + 14),
        *v14 = 1651209045LL,
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(v14 + 2),
        v14 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v6 + 1),
      0x626B7355uLL);
  }
LABEL_7:
  if ( Pool2 && UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
    Str[1] = (wchar_t *)Pool2;
    LODWORD(Str[0]) = 34078720;
    SymbolicLink = GetSymbolicLink((PUNICODE_STRING)Str, L"\\SystemRoot");
    if ( SymbolicLink >= 0 )
    {
      Destination.Buffer = (PWCH)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
      *(_DWORD *)&Destination.Length = 34078720;
      while ( 1 )
      {
        v10 = v4;
        v11 = wcsrchr(Str[1], 0x5Cu);
        v4 = v11;
        if ( v10 )
        {
          *v10 = 92;
        }
        if ( !v11 )
        {
          break;
        }
        *v11 = 0;
        SymbolicLink = GetSymbolicLink(&Destination, Str[1]);
        if ( SymbolicLink >= 0 )
        {
          *v4 = 92;
          RtlAppendUnicodeToString(&Destination, v4);
          RtlCopyUnicodeString(DestinationString, &Destination);
          goto LABEL_16;
        }
      }
      RtlCopyUnicodeString(DestinationString, (PCUNICODE_STRING)Str);
      SymbolicLink = 0;
    }
    goto LABEL_16;
  }
  SymbolicLink = -1073741801;
  if ( Pool2 )
  {
LABEL_16:
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
  }
  if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(
      gpLeakTrackingAllocator,
      (char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
  }
  return (unsigned int)SymbolicLink;
}
