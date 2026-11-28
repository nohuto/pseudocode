/*
 * XREFs of SubmitIoRing @ 0x1801030B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Submit@um_io_ring@ioring_impl@@QEAAJW4_NT_IORING_SUBMIT_FLAGS@@IIPEAI@Z @ 0x1801025D0 (-Submit@um_io_ring@ioring_impl@@QEAAJW4_NT_IORING_SUBMIT_FLAGS@@IIPEAI@Z.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180102884 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 */

__int64 __fastcall SubmitIoRing(__int64 a1, ULONG a2, unsigned int a3, _DWORD *a4)
{
  __int64 v8; // rdx
  int valid; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  valid = anonymous_namespace_::VerifyValidIoRingHandle(a1);
  if ( valid < 0 )
  {
    v10 = 202LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"mincore\\ioringlib\\src\\ioring.cpp",
      (const char *)(unsigned int)valid);
    return (unsigned int)valid;
  }
  valid = ioring_impl::um_io_ring::Submit(a1, v8, a2, a3, a4);
  if ( valid < 0 )
  {
    v10 = 204LL;
    goto LABEL_3;
  }
  return 0LL;
}
