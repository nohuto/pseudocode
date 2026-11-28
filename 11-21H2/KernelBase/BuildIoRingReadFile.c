/*
 * XREFs of BuildIoRingReadFile @ 0x1801029E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z @ 0x180101F94 (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z.c)
 *     ?AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ @ 0x180101FF8 (-AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ.c)
 *     _anonymous_namespace_::SetEntryFile @ 0x1801027E4 (_anonymous_namespace_--SetEntryFile.c)
 *     _anonymous_namespace_::ValidateFileRef @ 0x180102818 (_anonymous_namespace_--ValidateFileRef.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180102884 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 */

__int64 __fastcall BuildIoRingReadFile(
        ioring_impl::um_io_ring *this,
        _OWORD *a2,
        __m128i *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  int valid; // ebx
  __int64 v12; // rdx
  int v14; // ecx
  __int64 v15; // rdx
  struct _NT_IORING_SQE *v16; // rbx
  __int128 v17; // xmm0
  struct _NT_IORING_SQE *v18; // rcx
  int v19; // ecx
  struct _NT_IORING_SQE *v20[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  valid = anonymous_namespace_::VerifyValidIoRingHandle((__int64)this);
  if ( valid < 0 )
  {
    v12 = 271LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"mincore\\ioringlib\\src\\ioring.cpp",
      (const char *)(unsigned int)valid);
    return (unsigned int)valid;
  }
  *(_OWORD *)v20 = *a2;
  valid = anonymous_namespace_::ValidateFileRef((__int64)v20);
  if ( valid < 0 )
  {
    v12 = 275LL;
    goto LABEL_3;
  }
  v14 = _mm_cvtsi128_si32(*a3);
  *(__m128i *)v20 = *a3;
  if ( v14 )
  {
    if ( v14 != 1 )
    {
      valid = -2147024809;
      v15 = 86LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (int)"mincore\\ioringlib\\src\\ioring.cpp",
        (const char *)(unsigned int)valid);
      v12 = 276LL;
      goto LABEL_3;
    }
  }
  else if ( !v20[1] )
  {
    valid = -2147467261;
    v15 = 78LL;
    goto LABEL_11;
  }
  if ( a7 )
  {
    valid = -2147024809;
    v12 = 277LL;
    goto LABEL_3;
  }
  v20[0] = 0LL;
  valid = ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(this, v20);
  if ( valid < 0 )
  {
    v12 = 281LL;
    goto LABEL_3;
  }
  v16 = v20[0];
  v17 = *a2;
  v18 = v20[0];
  *((_DWORD *)v20[0] + 1) = 0;
  *(_DWORD *)v18 = 1;
  *(_OWORD *)v20 = v17;
  anonymous_namespace_::SetEntryFile((__int64)v18, v20);
  v19 = _mm_cvtsi128_si32(*a3);
  *(__m128i *)v20 = *a3;
  if ( v19 )
  {
    if ( v19 == 1 )
    {
      *((struct _NT_IORING_SQE **)v16 + 3) = v20[1];
      *((_DWORD *)v16 + 1) |= 2u;
    }
    else
    {
      di::TelemetryAssert::AssertTriggeredNoArgs();
    }
  }
  else
  {
    *((struct _NT_IORING_SQE **)v16 + 3) = v20[1];
    *((_DWORD *)v16 + 1) &= ~2u;
  }
  *((_DWORD *)v16 + 8) = a4;
  *((_QWORD *)v16 + 2) = a5;
  *((_QWORD *)v16 + 6) = a6;
  return 0LL;
}
