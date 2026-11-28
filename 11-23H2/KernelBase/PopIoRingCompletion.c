/*
 * XREFs of PopIoRingCompletion @ 0x180135950
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?PopCompletion@um_io_ring@ioring_impl@@QEAA?AU?$pair@UIORING_CQE@@_N@utl@@XZ @ 0x1801347B0 (-PopCompletion@um_io_ring@ioring_impl@@QEAA-AU-$pair@UIORING_CQE@@_N@utl@@XZ.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180134F10 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 */

__int64 __fastcall PopIoRingCompletion(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int valid; // esi
  __int64 v6; // xmm1_8
  __int128 v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+30h] [rbp-28h]
  char v9; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !a2 )
    return 2147500035LL;
  valid = anonymous_namespace_::VerifyValidIoRingHandle(a1);
  if ( valid >= 0 )
  {
    ioring_impl::um_io_ring::PopCompletion(a1, (__int64)&v7);
    if ( v9 )
    {
      result = 0LL;
      v6 = v8;
      *(_OWORD *)a2 = v7;
      *(_QWORD *)(a2 + 16) = v6;
    }
    else
    {
      return 1LL;
    }
  }
  else
  {
    *(_OWORD *)a2 = 0LL;
    v8 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBB,
      (int)"mincore\\ioringlib\\src\\ioring.cpp",
      (const char *)(unsigned int)valid);
    return (unsigned int)valid;
  }
  return result;
}
