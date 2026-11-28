/*
 * XREFs of SetIoRingCompletionEvent @ 0x180133620
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180103150 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 *     ?HRESULT_FROM_NTSTATUS@ioring_impl@@YAJJV?$span@$$CBJ$0?0@utl@@@Z @ 0x18010F848 (-HRESULT_FROM_NTSTATUS@ioring_impl@@YAJJV-$span@$$CBJ$0-0@utl@@@Z.c)
 */

__int64 __fastcall SetIoRingCompletionEvent(void **a1, __int64 a2)
{
  __int64 result; // rax
  void *v5; // rcx
  NTSTATUS v6; // eax
  signed int v7; // eax
  unsigned int v8; // ebx
  int v9[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 IoRingInformation; // [rsp+50h] [rbp+18h] BYREF

  result = anonymous_namespace_::VerifyValidIoRingHandle((__int64)a1);
  if ( (int)result >= 0 )
  {
    if ( a2 == -1 )
    {
      return 2147942487LL;
    }
    else
    {
      v5 = *a1;
      IoRingInformation = a2;
      v6 = NtSetInformationIoRing(v5, 1u, 8u, &IoRingInformation);
      *(_QWORD *)&v9[2] = 4LL;
      *(_QWORD *)v9 = &unk_1802DDC38;
      v7 = ioring_impl::HRESULT_FROM_NTSTATUS(v6, (__int64)v9);
      v8 = v7;
      if ( v7 >= 0 )
        return 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17B,
          (int)"mincore\\ioringlib\\src\\um_ioring.cpp",
          (const char *)(unsigned int)v7);
      return v8;
    }
  }
  return result;
}
