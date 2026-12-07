/*
 * XREFs of ?SetBufferProperty@CExpressionMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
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
 *     ?SetBufferProperty@CBaseExpressionMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64_&_
 */

__int64 __fastcall DirectComposition::CExpressionMarshaler::SetBufferProperty(
        DirectComposition::CExpressionMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        int a3,
        _DWORD *a4,
        SIZE_T NumberOfBytes,
        bool *a6)
{
  bool *v6; // rax
  unsigned int v7; // ebx
  size_t v9; // r14
  SIZE_T v10; // r12
  NSInstrumentation::CLeakTrackingAllocator *v11; // rsi
  int v12; // eax
  __int64 UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64; // rdi
  unsigned int v14; // edx
  bool *v15; // rax
  _QWORD *Pool2; // rax
  ULONG v18; // edx
  SIZE_T v19; // r10
  char v20; // r13
  unsigned __int64 v21[2]; // [rsp+30h] [rbp-A9h] BYREF
  __int64 v22; // [rsp+40h] [rbp-99h] BYREF
  SIZE_T v23; // [rsp+48h] [rbp-91h] BYREF
  __m128i BackTrace[13]; // [rsp+50h] [rbp-89h] BYREF
  ULONG Tag; // [rsp+140h] [rbp+67h] BYREF
  void *Src; // [rsp+148h] [rbp+6Fh]

  Src = a4;
  v6 = a6;
  v7 = 0;
  *a6 = 0;
  if ( a3 != 21 )
  {
    return (unsigned int)DirectComposition::CBaseExpressionMarshaler::SetBufferProperty(
                           this,
                           a2,
                           a3,
                           a4,
                           NumberOfBytes,
                           v6);
  }
  if ( *((_QWORD *)this + 26) )
  {
    return (unsigned int)-1073741790;
  }
  v9 = NumberOfBytes;
  v10 = NumberOfBytes / 0x18;
  if ( NumberOfBytes != 24 * (NumberOfBytes / 0x18) )
  {
    return (unsigned int)-1073741811;
  }
  v11 = gpLeakTrackingAllocator;
  v22 = 260LL;
  Tag = 2019902276;
  v23 = NumberOfBytes;
  v12 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( *(_DWORD *)gpLeakTrackingAllocator )
  {
    if ( v12 != 1 )
    {
      if ( v12 != 2 )
      {
        return (unsigned int)-1073741801;
      }
      v21[0] = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 2019902276, v21) )
      {
        v21[0] = (unsigned __int64)&v22;
        v21[1] = (unsigned __int64)&Tag;
        UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64___(
                                                                                                    (__int64)v11,
                                                                                                    (__int64)v21,
                                                                                                    &v23);
        goto LABEL_7;
      }
      v20 = 0;
      if ( v9 < 0x1000 || (v9 & 0xFFF) != 0 )
      {
        v19 = v9 + 16;
        v20 = 1;
        v23 = v9 + 16;
      }
      UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                  POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                                  v19,
                                                                                                  v18);
      if ( !UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64 )
      {
        return (unsigned int)-1073741801;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v11 + 16);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
      if ( v20
        && (unsigned __int64)(UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64 & 0xFFF)
         + 16 < 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
               (__int64)v11,
               (unsigned __int64 *)UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64,
               v21[0],
               BackTrace) )
        {
          UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64 += 16LL;
          goto LABEL_7;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                  (__int64)v11,
                  UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64,
                  v21[0],
                  BackTrace) )
      {
        goto LABEL_8;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v11 + 17);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64);
      return (unsigned int)-1073741801;
    }
    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x78654344u)
      || v9 + 16 < v9 )
    {
      return (unsigned int)-1073741801;
    }
    Pool2 = ExAllocatePool2((POOL_FLAGS)(v22 | 3), v9 + 16, Tag);
    UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64 = (__int64)Pool2;
    if ( !Pool2
      || (_InterlockedIncrement64((volatile signed __int64 *)v11 + 14),
          *Pool2 = 2019902276LL,
          UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64 = (__int64)(Pool2 + 2),
          Pool2 == (_QWORD *)-16LL) )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *((NSInstrumentation::CPointerHashTable **)v11 + 1),
        0x78654344uLL);
    }
  }
  else
  {
    UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                                NumberOfBytes,
                                                                                                'xeCD');
    if ( UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v11 + 14);
    }
  }
LABEL_7:
  if ( !UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64 )
  {
    return (unsigned int)-1073741801;
  }
LABEL_8:
  memmove((void *)UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64, Src, v9);
  v14 = 0;
  if ( (_DWORD)v10 )
  {
    while ( *(_DWORD *)(UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64 + 24LL * v14 + 20) < *((_DWORD *)this + 50) )
    {
      if ( ++v14 >= (unsigned int)v10 )
      {
        goto LABEL_11;
      }
    }
    LODWORD(a6) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 197);
    NSInstrumentation::CLeakTrackingAllocator::Free(
      gpLeakTrackingAllocator,
      (char *)UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64);
    return (unsigned int)-1073741811;
  }
LABEL_11:
  v15 = a6;
  *((_QWORD *)this + 26) = UntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64;
  *((_DWORD *)this + 54) = v10;
  *v15 = 1;
  *((_DWORD *)this + 4) &= ~0x800u;
  return v7;
}
