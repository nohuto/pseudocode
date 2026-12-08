/*
 * XREFs of VfBuildScatterGatherListEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DECREMENT_SCATTER_GATHER_LISTS
 *     VERIFY_BUFFER_LOCKED
 *     VF_ASSERT_IRQL
 *     VfReportIssueWithOptions
 *     ViCheckMdlLength
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 *     ViHalPreprocessOptions
 */

__int64 __fastcall VfBuildScatterGatherListEx(
        ULONG_PTR a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        unsigned __int64 a5,
        unsigned int a6,
        int a7,
        __int64 a8,
        __int64 a9,
        char a10,
        __int64 a11,
        int a12,
        __int64 a13,
        __int64 a14,
        __int64 a15)
{
  __int64 RealDmaAdapter; // r15
  struct _LIST_ENTRY *AdapterInformationInternal; // rdi
  unsigned int v22; // eax
  unsigned int v23; // ebx
  int v24; // eax
  unsigned int v25; // ebx

  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  if ( AdapterInformationInternal )
  {
    VF_ASSERT_IRQL(2u);
    if ( !a4 )
    {
      return 3221225485LL;
    }
    _InterlockedIncrement((volatile signed __int32 *)&AdapterInformationInternal[12].Flink + 1);
    _InterlockedIncrement((volatile signed __int32 *)&AdapterInformationInternal[12].Blink);
    VERIFY_BUFFER_LOCKED((ULONG_PTR)a4);
    v22 = ViCheckMdlLength((PMDL)a4, a5, a6);
    if ( v22 )
    {
      v23 = v22;
      ViHalPreprocessOptions(
        byte_140C0DDC8,
        (__int64 *)"The provided MDL is not sufficient to satisfy the requested length",
        36LL,
        v22,
        0LL,
        0LL);
      VfReportIssueWithOptions(0xE6u, 0x24uLL, v23, 0LL, 0LL, byte_140C0DDC8);
    }
  }
  v24 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *, unsigned __int64, unsigned int, int, __int64, __int64, char, __int64, int, __int64, __int64, __int64))(*(_QWORD *)(RealDmaAdapter + 8) + 200LL))(
          RealDmaAdapter,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          a10,
          a11,
          a12,
          a13,
          a14,
          a15);
  v25 = v24;
  if ( AdapterInformationInternal )
  {
    if ( v24 < 0 )
    {
      DECREMENT_SCATTER_GATHER_LISTS((__int64)AdapterInformationInternal);
    }
  }
  return v25;
}
