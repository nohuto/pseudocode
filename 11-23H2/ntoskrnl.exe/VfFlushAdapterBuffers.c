/*
 * XREFs of VfFlushAdapterBuffers
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     VF_ASSERT_MAX_IRQL
 *     VfReportIssueWithOptions
 *     ViFlushDoubleBuffer
 *     ViGetAdapterInformationInternal
 *     ViGetMapRegisterFile
 *     ViGetRealDmaAdapter
 *     ViHalPreprocessOptions
 *     ViSwap
 */

char __fastcall VfFlushAdapterBuffers(ULONG_PTR a1, __int64 a2, __int64 a3, ULONG_PTR a4, unsigned int a5, char a6)
{
  struct _LIST_ENTRY *AdapterInformationInternal; // rbp
  __int64 RealDmaAdapter; // r13
  char result; // al
  _QWORD *MapRegisterFile; // r12
  char v14; // r13
  ULONG_PTR v17; // [rsp+40h] [rbp-48h] BYREF
  __int64 v18; // [rsp+48h] [rbp-40h] BYREF
  __int64 v19; // [rsp+50h] [rbp-38h] BYREF

  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  if ( !AdapterInformationInternal )
  {
    goto LABEL_4;
  }
  VF_ASSERT_MAX_IRQL();
  if ( a3 == -559026163 )
  {
    a3 = 0LL;
    goto LABEL_4;
  }
  MapRegisterFile = (_QWORD *)ViGetMapRegisterFile(a3);
  if ( !MapRegisterFile )
  {
LABEL_4:
    result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, ULONG_PTR, unsigned int, char))(*(_QWORD *)(RealDmaAdapter + 8)
                                                                                                 + 40LL))(
               RealDmaAdapter,
               a2,
               a3,
               a4,
               a5,
               a6);
    if ( AdapterInformationInternal )
    {
      if ( result )
      {
        _InterlockedExchange((volatile __int32 *)&AdapterInformationInternal[13].Blink + 1, 0);
      }
    }
    return result;
  }
  v19 = a2;
  v17 = a4;
  v18 = a3;
  if ( (unsigned int)ViSwap(&v18, &v19, &v17) )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, ULONG_PTR, unsigned int, char))(*(_QWORD *)(RealDmaAdapter + 8)
                                                                                              + 40LL))(
            RealDmaAdapter,
            v19,
            v18,
            v17,
            a5,
            a6);
    ViFlushDoubleBuffer(MapRegisterFile, a2, a4, a5, a6);
    if ( v14 )
    {
      _InterlockedExchange((volatile __int32 *)&AdapterInformationInternal[13].Blink + 1, 0);
    }
    return v14;
  }
  else
  {
    if ( a5 )
    {
      ViHalPreprocessOptions(
        byte_140C0DE4C,
        (__int64 *)"Cannot flush map register that isn't mapped! (Map register base %p, flushing address %p, MDL %p)",
        32LL,
        a3,
        a4,
        a2);
      VfReportIssueWithOptions(0xE6u, 0x20uLL, a3, a4, a2, byte_140C0DE4C);
    }
    return 0;
  }
}
