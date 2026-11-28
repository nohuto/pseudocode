/*
 * XREFs of ?SetCompletionEventHandle@um_io_ring@ioring_impl@@QEAAJPEAX@Z @ 0x1800BE4B4
 * Callers:
 *     SetIoRingCompletionEvent @ 0x1800BE530 (SetIoRingCompletionEvent.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::HRESULT_FROM_NTSTATUS @ 0x18010237C (_anonymous_namespace_--HRESULT_FROM_NTSTATUS.c)
 */

__int64 __fastcall ioring_impl::um_io_ring::SetCompletionEventHandle(ioring_impl::um_io_ring *this, void *a2)
{
  void *v2; // rcx
  unsigned int v3; // eax
  int v4; // eax
  unsigned int v5; // ebx
  int v7[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *IoRingInformation; // [rsp+40h] [rbp+8h] BYREF

  v2 = (void *)*((_QWORD *)this + 1);
  IoRingInformation = a2;
  v3 = NtSetInformationIoRing(v2, 1u, 8u, &IoRingInformation);
  *(_OWORD *)v7 = *(_OWORD *)off_180246A80;
  v4 = anonymous_namespace_::HRESULT_FROM_NTSTATUS(v3, v7);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x131,
    (int)"mincore\\ioringlib\\src\\um_ioring.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
