/*
 * XREFs of SetIoRingCompletionEvent @ 0x180135AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCompletionEventHandle@um_io_ring@ioring_impl@@QEAAJPEAX@Z @ 0x180134894 (-SetCompletionEventHandle@um_io_ring@ioring_impl@@QEAAJPEAX@Z.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180134F10 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 */

__int64 __fastcall SetIoRingCompletionEvent(void **this, void *a2)
{
  int valid; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  valid = anonymous_namespace_::VerifyValidIoRingHandle((__int64)this);
  v5 = valid;
  if ( valid >= 0 )
  {
    if ( a2 == (void *)-1LL )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCB,
        (int)"mincore\\ioringlib\\src\\ioring.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    else
    {
      return ioring_impl::um_io_ring::SetCompletionEventHandle(this, a2);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCA,
      (int)"mincore\\ioringlib\\src\\ioring.cpp",
      (const char *)(unsigned int)valid);
    return v5;
  }
}
