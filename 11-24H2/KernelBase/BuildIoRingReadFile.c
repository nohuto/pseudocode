/*
 * XREFs of BuildIoRingReadFile @ 0x180102EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z @ 0x1801030EC (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180103150 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 *     ?AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ @ 0x180103298 (-AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ.c)
 *     ?IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z @ 0x180125148 (-IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z.c)
 *     ?ValidateSqeFlags@um_io_ring@ioring_impl@@QEAAJW4IORING_SQE_FLAGS@@0@Z @ 0x1801260E8 (-ValidateSqeFlags@um_io_ring@ioring_impl@@QEAAJW4IORING_SQE_FLAGS@@0@Z.c)
 */

__int64 __fastcall BuildIoRingReadFile(
        ioring_impl::um_io_ring *this,
        __m128i *a2,
        __m128i *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7)
{
  __int64 result; // rax
  __int64 v12; // rcx
  __m128i v13; // xmm0
  int v14; // ecx
  bool v15; // zf
  __m128i v16; // xmm0
  int v17; // ecx
  __int64 v18; // rdx
  struct _NT_IORING_SQE *v19; // rbx
  __m128i v20; // xmm0
  int v21; // ecx
  int v22; // ecx
  unsigned int v23; // ebx
  __int64 v24; // rdx
  struct _NT_IORING_SQE *v25[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  result = anonymous_namespace_::VerifyValidIoRingHandle();
  if ( (int)result < 0 )
    return result;
  if ( (*((_BYTE *)this + 16) & 1) != 0 )
    goto LABEL_13;
  if ( !(unsigned __int8)ioring_impl::um_io_ring::IsOpcodeSupported(this, 1LL) )
    return 2147500065LL;
  result = ioring_impl::um_io_ring::ValidateSqeFlags(v12, a7);
  if ( (int)result >= 0 )
  {
    v13 = *a2;
    if ( *((_BYTE *)this + 56) )
    {
      v14 = _mm_cvtsi128_si32(v13);
      if ( v14 )
      {
        if ( v14 != 1 )
        {
          v24 = 54LL;
          goto LABEL_30;
        }
        if ( _mm_srli_si128(v13, 8).m128i_u32[0] >= *((_DWORD *)this + 22) )
          return (unsigned int)-2147024422;
      }
      else if ( _mm_srli_si128(v13, 8).m128i_u64[0] == -1LL )
      {
        return (unsigned int)-2147024890;
      }
    }
    v15 = *((_BYTE *)this + 56) == 0;
    v16 = *a3;
    *(__m128i *)v25 = *a3;
    if ( v15 )
      goto LABEL_13;
    v17 = _mm_cvtsi128_si32(v16);
    if ( !v17 )
    {
      if ( v25[1] )
        goto LABEL_13;
      return (unsigned int)-2147467261;
    }
    if ( v17 == 1 )
    {
      v18 = *((_QWORD *)this + 8);
      if ( LODWORD(v25[1]) < (unsigned __int64)((*((_QWORD *)this + 9) - v18) >> 2)
        && (unsigned int)(a4 + HIDWORD(v25[1])) <= *(_DWORD *)(v18 + 4LL * LODWORD(v25[1])) )
      {
LABEL_13:
        v25[0] = 0LL;
        result = ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(this, v25);
        if ( (int)result >= 0 )
        {
          v19 = v25[0];
          v20 = *a2;
          *((_DWORD *)v25[0] + 1) = a7;
          v21 = _mm_cvtsi128_si32(v20);
          *(_DWORD *)v19 = 1;
          *((_QWORD *)v19 + 1) = a6;
          if ( v21 )
          {
            if ( v21 == 1 )
            {
              *((_DWORD *)v19 + 6) = _mm_cvtsi128_si32(_mm_srli_si128(v20, 8));
              *((_DWORD *)v19 + 4) |= 1u;
            }
            else
            {
              di::TelemetryAssert::AssertTriggeredNoArgs();
            }
          }
          else
          {
            *((_QWORD *)v19 + 3) = _mm_srli_si128(v20, 8).m128i_u64[0];
            *((_DWORD *)v19 + 4) &= ~1u;
          }
          v22 = _mm_cvtsi128_si32(*a3);
          *(__m128i *)v25 = *a3;
          if ( v22 )
          {
            if ( v22 == 1 )
            {
              *((struct _NT_IORING_SQE **)v19 + 4) = v25[1];
              *((_DWORD *)v19 + 4) |= 2u;
            }
            else
            {
              di::TelemetryAssert::AssertTriggeredNoArgs();
            }
          }
          else
          {
            *((struct _NT_IORING_SQE **)v19 + 4) = v25[1];
            *((_DWORD *)v19 + 4) &= ~2u;
          }
          *((_QWORD *)v19 + 5) = a5;
          result = 0LL;
          *((_DWORD *)v19 + 12) = a4;
        }
        return result;
      }
      return (unsigned int)-2147024422;
    }
    v24 = 80LL;
LABEL_30:
    v23 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (int)"mincore\\ioringlib\\src\\um_ioring.cpp",
      (const char *)0x80070057LL);
    return v23;
  }
  return result;
}
