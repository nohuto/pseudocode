/*
 * XREFs of PopIoRingCompletion @ 0x180102F40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ?PopCompletion@um_io_ring@ioring_impl@@QEAA?AU?$pair@UIORING_CQE@@_N@utl@@XZ @ 0x180102424 (-PopCompletion@um_io_ring@ioring_impl@@QEAA-AU-$pair@UIORING_CQE@@_N@utl@@XZ.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180102884 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 */

__int64 __fastcall PopIoRingCompletion(__int64 a1, __int64 a2)
{
  int valid; // eax
  unsigned int v5; // edi
  __int64 result; // rax
  __int64 v7; // xmm1_8
  __int128 v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+30h] [rbp-28h]
  char v10; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  valid = anonymous_namespace_::VerifyValidIoRingHandle(a1);
  v5 = valid;
  if ( valid >= 0 )
  {
    if ( a2 )
    {
      ioring_impl::um_io_ring::PopCompletion(a1, (__int64)&v8);
      if ( v10 )
      {
        result = 0LL;
        v7 = v9;
        *(_OWORD *)a2 = v8;
        *(_QWORD *)(a2 + 16) = v7;
      }
      else
      {
        return 1LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDD,
        (int)"mincore\\ioringlib\\src\\ioring.cpp",
        (const char *)0x80004003LL);
      return 2147500035LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDB,
      (int)"mincore\\ioringlib\\src\\ioring.cpp",
      (const char *)(unsigned int)valid);
    return v5;
  }
  return result;
}
