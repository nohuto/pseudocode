/*
 * XREFs of ?CreateRtwqAsyncCallback@@YAJPEAPEAVCRtwqAsyncCallback@@@Z
 * Callers:
 *     ?RegisterWorkQueueWithMmcss@CLocalMmcssWorkQueue@@AEAAJXZ
 *     ?UnRegisterWorkQueueWithMmcss@CLocalMmcssWorkQueue@@AEAAJXZ
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CreateRtwqAsyncCallback(struct CRtwqAsyncCallback **a1)
{
  struct CRtwqAsyncCallback *v2; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (struct CRtwqAsyncCallback *)operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    *((_QWORD *)v2 + 2) = 1LL;
    *(_QWORD *)v2 = &CRtwqAsyncCallback::`vftable';
    *((_QWORD *)v2 + 1) = 0LL;
    *a1 = v2;
    return 0LL;
  }
  else
  {
    *a1 = 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      228LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
