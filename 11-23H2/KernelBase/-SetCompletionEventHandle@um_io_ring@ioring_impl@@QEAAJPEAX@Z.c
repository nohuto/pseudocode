/*
 * XREFs of ?SetCompletionEventHandle@um_io_ring@ioring_impl@@QEAAJPEAX@Z @ 0x180134894
 * Callers:
 *     SetIoRingCompletionEvent @ 0x180135AE0 (SetIoRingCompletionEvent.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HRESULT_FROM_NTSTATUS@ioring_impl@@YAJJV?$span@$$CBJ$0?0@utl@@@Z @ 0x1801346DC (-HRESULT_FROM_NTSTATUS@ioring_impl@@YAJJV-$span@$$CBJ$0-0@utl@@@Z.c)
 */

__int64 __fastcall ioring_impl::um_io_ring::SetCompletionEventHandle(void **this, void *a2)
{
  void *v2; // rcx
  NTSTATUS v3; // eax
  signed int v4; // eax
  unsigned int v5; // ebx
  int v7[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *IoRingInformation; // [rsp+40h] [rbp+8h] BYREF

  v2 = *this;
  IoRingInformation = a2;
  v3 = NtSetInformationIoRing(v2, 1u, 8u, &IoRingInformation);
  *(_QWORD *)&v7[2] = 4LL;
  *(_QWORD *)v7 = &unk_180340E60;
  v4 = ioring_impl::HRESULT_FROM_NTSTATUS(v3, (__int64)v7);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x169,
    (int)"mincore\\ioringlib\\src\\um_ioring.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
