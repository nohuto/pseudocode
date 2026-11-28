/*
 * XREFs of GetIoRingInfo @ 0x180102E80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180102884 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 */

__int64 __fastcall GetIoRingInfo(__int64 a1, __int64 a2)
{
  int valid; // eax
  unsigned int v5; // ebx
  int v7; // eax
  __int128 v8; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  valid = anonymous_namespace_::VerifyValidIoRingHandle(a1);
  v5 = valid;
  if ( valid >= 0 )
  {
    LODWORD(v8) = *(_DWORD *)(a1 + 64);
    *(_QWORD *)((char *)&v8 + 4) = *(_QWORD *)(a1 + 20);
    HIDWORD(v8) = *(_DWORD *)(a1 + 28);
    v7 = *(_DWORD *)(a1 + 36);
    *(_OWORD *)a2 = v8;
    *(_DWORD *)(a2 + 16) = v7;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC0,
      (int)"mincore\\ioringlib\\src\\ioring.cpp",
      (const char *)(unsigned int)valid);
    return v5;
  }
}
