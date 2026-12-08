/*
 * XREFs of VfMapTransferEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     INCREASE_MAPPED_TRANSFER_BYTE_COUNT
 *     VERIFY_BUFFER_LOCKED
 *     VF_ASSERT_MAX_IRQL
 *     VfReportIssueWithOptions
 *     ViCheckAdapterBuffers
 *     ViCheckMdlLength
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 *     ViHalPreprocessOptions
 */

__int64 __fastcall VfMapTransferEx(
        ULONG_PTR a1,
        __int64 *a2,
        __int64 a3,
        unsigned __int64 a4,
        int a5,
        unsigned int *a6,
        char a7,
        __int64 a8,
        int a9,
        __int64 a10,
        __int64 a11)
{
  __int64 RealDmaAdapter; // r15
  struct _LIST_ENTRY *AdapterInformationInternal; // rdi
  unsigned int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // ebx

  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  if ( AdapterInformationInternal )
  {
    VF_ASSERT_MAX_IRQL();
    VERIFY_BUFFER_LOCKED((ULONG_PTR)a2);
    ViCheckAdapterBuffers((__int64)AdapterInformationInternal);
    v17 = ViCheckMdlLength((PMDL)a2, a4, *a6);
    if ( v17 )
    {
      v18 = v17;
      ViHalPreprocessOptions(
        byte_140C0DDBC,
        (__int64 *)"The provided MDL is not sufficient to satisfy the requested length",
        36LL,
        v17,
        0LL,
        0LL);
      VfReportIssueWithOptions(0xE6u, 0x24uLL, v18, 0LL, 0LL, byte_140C0DDBC);
    }
  }
  v19 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, unsigned __int64, int, unsigned int *, char, __int64, int, __int64, __int64))(*(_QWORD *)(RealDmaAdapter + 8) + 184LL))(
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
          a11);
  v20 = v19;
  if ( AdapterInformationInternal && v19 >= 0 )
  {
    INCREASE_MAPPED_TRANSFER_BYTE_COUNT((__int64)AdapterInformationInternal, *a6, 1);
  }
  return v20;
}
